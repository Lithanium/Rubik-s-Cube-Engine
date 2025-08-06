#include <bits/stdc++.h>
using namespace std;

/*
0 = White
1 = Blue
2 = Red
3 = Green
4 = Orange
5 = Yellow

0 = Bottom
1 = Front
2 = Right
3 = Back
4 = Left
5 = Top
*/

int c[3][3][6];
char prevMove = 'Q';
long moveCount = 0;

void F(bool x = true);
void f(bool x = true);
void U(bool x = true);
void u(bool x = true);
void R(bool x = true);
void r(bool x = true);
void L(bool x = true);
void l(bool x = true);
void B(bool x = true);
void b(bool x = true);
void D(bool x = true);
void d(bool x = true);
void xRot(bool x = true);
void yRot(bool x = true);

void resetCube();
void checkCube(int side);
void alg(string str);
void daisy();
void wcross();
void face();
void f2l();
void ycross();
void oll();
void pll();

int main() {
  resetCube();
  cout << "Scramble:\n";
  //alg("Scramble");
  cout << "\n\nCheck blue face is equal:\n";
  checkCube(1);
  daisy();
  wcross();
  face();
  f2l();
  ycross();
  oll();
  pll();
  cout << "\nSolved in " << moveCount << " moves!";
}

void alg(string str) {
  for (int i = 0; i < str.length(); i ++) {
    switch (str[i]) {
      case 'F': F(); break;
      case 'f': f(); break;
      case 'U': U(); break;
      case 'u': u(); break;
      case 'R': R(); break;
      case 'r': r(); break;
      case 'L': L(); break;
      case 'l': l(); break;
      case 'D': D(); break;
      case 'd': d(); break;
      case 'B': B(); break;
      case 'b': b(); break;
      case 'x': xRot(); break;
      case 'y': yRot(); break;
    }
  }
}

void resetCube() {
  for (int i = 0; i < 6; i ++) {
    for (int j = 0; j < 3; j ++) {
      for (int k = 0; k < 3; k ++) {
        c[j][k][i] = i;
      }
    }
  }
}

void checkCube(int side) {
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      cout << c[i][j][side] << " ";
    }
    cout << "\n";
  }
  cout << "\n";
}

void daisy() {
  int solved = 0;
  cout << "Solving Daisy:\n";
  if (c[0][1][5] == 0) {
    solved ++;
  }
  if (c[1][2][5] == 0) {
    solved ++;
  }
  if (c[2][1][5] == 0) {
    solved ++;
  }
  if (c[1][0][5] == 0) {
    solved ++;
  }
  if (solved == 4) {
    return;
  }
  while (true) {
    if (solved == 4) {
      break;
    }
    solved = 0;
    if (c[0][1][5] == 0) {
      solved ++;
    }
    if (c[1][2][5] == 0) {
      solved ++;
    }
    if (c[2][1][5] == 0) {
      solved ++;
    }
    if (c[1][0][5] == 0) {
      solved ++;
    }
    if (c[0][1][0] == 0 || c[1][0][2] == 0 || c[1][2][4] == 0) {
      while (true) {
        if (c[2][1][5] != 0) {
          while (c[2][1][5] != 0) {
            F();
          }
          break;
        }
        U();
      }
    }
    if (c[1][2][0] == 0 || c[1][2][1] == 0 || c[1][0][3] == 0) {
      while (true) {
        if (c[1][2][5] != 0) {
          while (c[1][2][5] != 0) {
            R();
          }
          break;
        }
        U();
      }
    }
    if (c[2][1][0] == 0 || c[1][2][2] == 0 || c[1][0][4] == 0) {
      while (true) {
        if (c[0][1][5] != 0) {
          while (c[0][1][5] != 0) {
            B();
          }
          break;
        }
        U();
      }
    }
    if (c[1][0][0] == 0 || c[1][0][1] == 0 || c[1][2][3] == 0) {
      while (true) {
        if (c[1][0][5] != 0) {
          while (c[1][0][5] != 0) {
            L();
          }
          break;
        }
        U();
      }
    }
    if (c[0][1][1] == 0 || c[2][1][1] == 0) {
      while (true) {
        if (c[2][1][5] != 0) {
          F();
          break;
        }
        U();
      }
      continue;
    }
    if (c[0][1][2] == 0 || c[2][1][2] == 0) {
      while (true) {
        if (c[1][2][5] != 0) {
          R();
          break;
        }
        U();
      }
      continue;
    }
    if (c[0][1][3] == 0 || c[2][1][3] == 0) {
      while (true) {
        if (c[0][1][5] != 0) {
          B();
          break;
        }
        U();
      }
      continue;
    }
    if (c[0][1][4] == 0 || c[2][1][4] == 0) {
      while (true) {
        if (c[1][0][5] != 0) {
          L();
          break;
        }
        U();
      }
    }
    continue;
  }
  return;
}

void wcross() {
  cout << "\n\nSolving white cross:\n";
  int solved = 0;
  while (solved < 4) {
    if (c[0][1][1] == c[1][1][1] && c[2][1][5] == 0) {
      F();
      F();
      solved ++;
    }
    if (c[0][1][2] == c[1][1][2] && c[1][2][5] == 0) {
      R();
      R();
      solved ++;
    }
    if (c[0][1][3] == c[1][1][3] && c[0][1][5] == 0) {
      B();
      B();
      solved ++;
    }
    if (c[0][1][4] == c[1][1][4] && c[1][0][5] == 0) {
      L();
      L();
      solved ++;
    }
    if (solved == 4) {
      break;
    }
    U();
  }
}

void face() {
  int solved = 0;
  //Stage 1: Get all corners in optimal location
  cout << "\n\nSolving face:\n";
  if (c[2][2][1] == 0 || c[0][2][0] == 0 || c[2][0][2] == 0) {
    while (c[0][2][1] == 0 || c[2][2][5] == 0 || c[0][0][2] == 0) {
      U();
    }
    alg("RUr");
  }
  if (c[2][2][0] == 0 || c[2][2][2] == 0 || c[2][0][3] == 0) {
    while (c[0][2][5] == 0 || c[0][2][2] == 0 || c[0][0][3] == 0) {
      U();
    }
    alg("BUb");
  }
  if (c[2][0][0] == 0 || c[2][2][3] == 0 || c[2][0][4] == 0) {
    while (c[0][2][3] == 0 || c[0][0][4] == 0 || c[0][0][5] == 0) {
      U();
    }
    alg("buB");
  }
  if (c[0][0][0] == 0 || c[2][0][1] == 0 || c[2][2][4] == 0) {
    while (c[2][0][5] == 0 || c[0][0][1] == 0 || c[0][2][4] == 0) {
      U();
    }
    alg("luL");
  }
  cout << "\n";
  while (solved < 2) {
    int a = c[0][0][5] + c[0][0][4] + c[0][2][3], b = c[0][2][5] + c[0][2][2] + c[0][0][3];
    int d = c[2][2][5] + c[0][2][1] + c[0][0][2], e = c[2][0][5] + c[0][0][1] + c[0][2][4];
    if (a == 3) {
      alg("UU");
      if (c[0][2][1] == 0) {
        alg("fuF");
      } else if (c[0][0][2] == 0){
        alg("RUr");
      } else {
        alg("RurfUUF");
      }
      cout << "\n";
      solved ++;
      continue;
    } else if (a == 7) {
      if (c[0][0][4] == 0) {
        alg("LUl");
      } else if (c[0][2][3] == 0){
        alg("buB");
      } else {
        alg("LulbUUB");
      }
      cout << "\n";
      solved ++;
      continue;
    }
    if (b == 3) {
      alg("U");
      if (c[0][2][1] == 0) {
        alg("fuF");
      } else if (c[0][0][2] == 0){
        alg("RUr");
      } else {
        alg("RurfUUF");
      }
      cout << "\n";
      solved ++;
      continue;
    } else if (b == 7) {
      alg("u");
      if (c[0][0][4] == 0) {
        alg("LUl");
      } else if (c[0][2][3] == 0){
        alg("buB");
      } else {
        alg("LulbUUB");
      }
      cout << "\n";
      solved ++;
      continue;
    }
    if (d == 3) {
      if (c[0][2][1] == 0) {
        alg("fuF");
      } else if (c[0][0][2] == 0){
        alg("RUr");
      } else {
        alg("RurfUUF");
      }
      cout << "\n";
      solved ++;
      continue;
    } else if (d == 7) {
      alg("UU");
      if (c[0][0][4] == 0) {
        alg("LUl");
      } else if (c[0][2][3] == 0){
        alg("buB");
      } else {
        alg("LulbUUB");
      }
      cout << "\n";
      solved ++;
      continue;
    }
    if (e == 3) {
      alg("u");
      if (c[0][2][1] == 0) {
        alg("fuF");
      } else if (c[0][0][2] == 0){
        alg("RUr");
      } else {
        alg("RurfUUF");
      }
      cout << "\n";
      solved ++;
      continue;
    } else if (e == 7) {
      alg("U");
      if (c[0][0][4] == 0) {
        alg("LUl");
      } else if (c[0][2][3] == 0){
        alg("buB");
      } else {
        alg("LulbUUB");
      }
      cout << "\n";
      solved ++;
      continue;
    }
  }
  for (int i = 0; i < 2; i ++) {
    while (c[0][2][1] != 0 && c[2][2][5] != 0 && c[0][0][2] != 0) {
      U();
    }
    if (max(c[0][2][1], max(c[2][2][5], c[0][0][2])) == 4) {
      U();
      if (c[0][2][4] == 0) {
        alg("luL");
      } else if (c[0][0][1] == 0) {
        alg("FUf");
      } else {
        alg("lULFUUf");
      }
      cout << "\n";
    } else {
      u();
      if (c[0][0][3] == 0) {
        alg("BUb");
      } else if (c[0][2][2] == 0) {
        alg("ruR");
      } else {
        alg("rURBUUb");
      }
      cout << "\n";
    }
  }
} //Nearly optimised

void f2l() {
  //Make all edges in desirable positions
  cout << "\nSolving first two layers:\n";
  if (c[1][2][1] != 5 && c[1][0][2] != 5) {
    while (c[0][1][4] != 5 && c[1][0][5] != 5) {
      U();
    }
    alg("RurufUF");
  }
  if (c[1][0][1] != 5 && c[1][2][4] != 5) {
    while (c[1][2][5] != 5 && c[0][1][2] != 5) {
      U();
    }
    alg("lULUFuf");
  }
  if (c[1][0][4] != 5 && c[1][2][3] != 5) {
    while (c[0][1][1] != 5 && c[2][1][5] != 5) {
      U();
    }
    alg("bUBULul");
  }
  if (c[1][2][2] != 5 && c[1][0][3] != 5) {
    while (c[0][1][1] != 5 && c[2][1][5] != 5) {
      U();
    }
    alg("BuburUR");
  }
  cout << "\n";
  while (c[0][1][4] + c[1][0][5] != 3) {
    U();
  }
  if (c[0][1][4] == c[1][1][1]) {
    alg("RurufUFy");
  } else {
    alg("yUlULUFuf");
  }
  cout << "\n";
  int it = 3;
  while (it --) {
    while (c[1][0][5] != c[1][1][1] && c[0][1][4] != c[1][1][1] || (c[1][0][5] == 5 || c[0][1][4] == 5)) {
      U();
    }
    if (c[0][1][4] == c[1][1][1]) {
      alg("RurufUFy");
    } else {
      alg("yUlULUFuf");
    }
    cout << "\n";
  }
} //Very hard to optimise

void ycross() {
  cout << "\nSolving yellow cross:\n";
  int solved = 0;
  if (c[2][1][5] == 5) {
    solved ++;
  }
  if (c[1][2][5] == 5) {
    solved ++;
  }
  if (c[0][1][5] == 5) {
    solved ++;
  }
  if (c[1][0][5] == 5) {
    solved ++;
  }
  if (solved == 4) {
    return;
  } else if (solved == 0) {
    alg("RUURRFRfUUrFRf");
    cout << "\n";
    return;
  }
  while (c[1][0][5] != 5) {
    U();
  }
  if (c[1][2][5] == 5) {
    alg("FRUruf");
    cout << "\n";
    return;
  } else if (c[2][1][5] == 5) {
    alg("U");
  }
  alg("FURurf");
  cout << "\n";
} //Optimised beginner's method

void oll() {
  cout << "\nOrienting last layer:\n";
  int solved = 0;
  while (true) {
    if (solved == 4) {
      break;
    }
    solved = 0;
    if (c[0][0][5] == 5) {
      solved ++;
    }
    if (c[0][2][5] == 5) {
      solved ++;
    }
    if (c[2][2][5] == 5) {
      solved ++;
    }
    if (c[2][0][5] == 5) {
      solved ++;
    }
    if (solved == 1) {
      while (c[2][0][5] != 5 && c[2][2][5] != 5) {
        U();
      }
      if (c[2][0][5] == 5) {
        if (c[0][2][1] == 5) {
          alg("RUrURUUr");
        } else {
          alg("uluLulUUL");
        }
      } else {
        if (c[0][0][1] == 5) {
          alg("luLulUUL");
        } else {
          alg("URUrURUUr");
        }
      }
      cout << "\n";
    } else if (solved == 2) {
      while (c[0][0][1] != 5) {
        U();
      }
      alg("RUrURUUr");
      cout << "\n";
    } else if (solved == 0) {
      while (c[0][2][4] != 5) {
        U();
      }
      alg("RUrURUUr");
      cout << "\n";
    }
  }
} //Optimised beginner's method

void pll() {
  cout << "\nPermutating last layer:\n";
  int solved = 0;
  for (int i = 1; i <= 4; i ++) {
    if (c[0][0][i] == c[0][2][i]) {
      solved ++;
    }
  }
  if (solved == 1) {
    while (c[0][0][1] != c[0][2][1]) {
      U();
    }
    alg("rUlUURurUURL");
    cout << "\n";
  } else if (solved == 0){
    alg("rUlUURuLrUlUURuL");
    cout << "\n";
  }
  solved = -1;
  while (true) {
    if (solved == 4) {
      break;
    }
    solved = 0;
    for (int i = 1; i <= 4; i ++) {
      if (c[0][0][i] == c[0][1][i]) {
        solved ++;
      }
    }
    if (solved == 0) {
      alg("RuRURURuruRR");
      cout << "\n";
      continue;
    } else if (solved == 1) {
      while (c[0][2][3] != c[0][1][3]) {
        U();
      }
      if (c[0][1][1] == c[0][2][4]) {
        alg("RRURUrururUr");
        cout << "\n";
      } else {
        alg("RuRURURuruRR");
        cout << "\n";
      }
    }
  }
  while (c[0][1][1] != c[1][1][1]) {
    U();
  }
} //Optimised beginner's method

void F(bool x) {
  int temp = c[0][0][1]; c[0][0][1] = c[2][0][1]; c[2][0][1] = c[2][2][1];
  c[2][2][1] = c[0][2][1]; c[0][2][1] = temp; temp = c[0][1][1];
  c[0][1][1] = c[1][0][1]; c[1][0][1] = c[2][1][1]; c[2][1][1] = c[1][2][1];
  c[1][2][1] = temp;
  int a = c[0][0][0], b = c[0][1][0], d = c[0][2][0];
  c[0][0][0] = c[2][0][2]; c[0][1][0] = c[1][0][2]; c[0][2][0] = c[0][0][2];
  c[2][0][2] = c[2][2][5]; c[1][0][2] = c[2][1][5]; c[0][0][2] = c[2][0][5];
  c[2][2][5] = c[0][2][4]; c[2][1][5] = c[1][2][4]; c[2][0][5] = c[2][2][4];
  c[0][2][4] = a; c[1][2][4] = b; c[2][2][4] = d;
  if (x == false) {
    return;
  }
  if (prevMove != 'F') {
    moveCount ++;
    prevMove = 'F';
  }
  cout << "F ";
}

void D(bool x) {
  xRot(false);
  F(false);
  xRot(false);
  xRot(false);
  xRot(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'D') {
    moveCount ++;
    prevMove = 'D';
  }
  cout << "D ";
}

void B(bool x) {
  xRot(false);
  xRot(false);
  F(false);
  xRot(false);
  xRot(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'B') {
    moveCount ++;
    prevMove = 'B';
  }
  cout << "B ";
}

void U(bool x) {
  xRot(false);
  xRot(false);
  xRot(false);
  F(false);
  xRot(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'U') {
    moveCount ++;
    prevMove = 'U';
  }
  cout << "U ";
}

void R(bool x) {
  yRot(false);
  F(false);
  yRot(false);
  yRot(false);
  yRot(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'R') {
    moveCount ++;
    prevMove = 'R';
  }
  cout << "R ";
}

void L(bool x) {
  yRot(false);
  yRot(false);
  yRot(false);
  F(false);
  yRot(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'L') {
    moveCount ++;
    prevMove = 'L';
  }
  cout << "L ";
}

void f(bool x) {
  F(false);
  F(false);
  F(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'f') {
    moveCount ++;
    prevMove = 'f';
  }
  cout << "F' ";
}

void d(bool x) {
  D(false);
  D(false);
  D(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'd') {
    moveCount ++;
    prevMove = 'd';
  }
  cout << "D' ";
}

void b(bool x) {
  B(false);
  B(false);
  B(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'b') {
    moveCount ++;
    prevMove = 'b';
  }
  cout << "B' ";
}

void u(bool x) {
  U(false);
  U(false);
  U(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'u') {
    moveCount ++;
    prevMove = 'u';
  }
  cout << "U' ";
}

void r(bool x) {
  R(false);
  R(false);
  R(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'r') {
    moveCount ++;
    prevMove = 'r';
  }
  cout << "R' ";
}

void l(bool x) {
  L(false);
  L(false);
  L(false);
  if (x == false) {
    return;
  }
  if (prevMove != 'l') {
    moveCount ++;
    prevMove = 'l';
  }
  cout << "L' ";
}

void xRot(bool x) {
  int temp[3][3];
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      temp[i][j] = c[i][j][1];
    }
  }
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      c[i][j][1] = c[i][j][0];
    }
  }
  c[0][0][0] = c[2][2][3]; c[0][1][0] = c[2][1][3]; c[0][2][0] = c[2][0][3];
  c[1][0][0] = c[1][2][3]; c[1][1][0] = c[1][1][3]; c[1][2][0] = c[1][0][3];
  c[2][0][0] = c[0][2][3]; c[2][1][0] = c[0][1][3]; c[2][2][0] = c[0][0][3];

  c[2][2][3] = c[0][0][5]; c[2][1][3] = c[0][1][5]; c[2][0][3] = c[0][2][5];
  c[1][2][3] = c[1][0][5]; c[1][1][3] = c[1][1][5]; c[1][0][3] = c[1][2][5];
  c[0][2][3] = c[2][0][5]; c[0][1][3] = c[2][1][5]; c[0][0][3] = c[2][2][5];
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      c[i][j][5] = temp[i][j];
    }
  }
  int t = c[0][0][2]; c[0][0][2] = c[2][0][2]; c[2][0][2] = c[2][2][2];
  c[2][2][2] = c[0][2][2]; c[0][2][2] = t; t = c[0][1][2];
  c[0][1][2] = c[1][0][2]; c[1][0][2] = c[2][1][2]; c[2][1][2] = c[1][2][2];
  c[1][2][2] = t;
  int k = 3;
  while (k--) {
    t = c[0][0][4]; c[0][0][4] = c[2][0][4]; c[2][0][4] = c[2][2][4];
    c[2][2][4] = c[0][2][4]; c[0][2][4] = t; t = c[0][1][4];
    c[0][1][4] = c[1][0][4]; c[1][0][4] = c[2][1][4]; c[2][1][4] = c[1][2][4];
    c[1][2][4] = t;
  }
  if (x == false) {
    return;
  }
  cout << "x ";
}

void yRot(bool x) {
  int temp[3][3];
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      temp[i][j] = c[i][j][1];
    }
  }
  for (int x = 1; x < 4; x ++) {
    for (int i = 0; i < 3; i ++) {
      for (int j = 0; j < 3; j ++) {
        c[i][j][x] = c[i][j][x+1];
      }
    }
  }
  for (int i = 0; i < 3; i ++) {
    for (int j = 0; j < 3; j ++) {
      c[i][j][4] = temp[i][j];
    }
  }
  int t = c[0][0][5]; c[0][0][5] = c[2][0][5]; c[2][0][5] = c[2][2][5];
  c[2][2][5] = c[0][2][5]; c[0][2][5] = t; t = c[0][1][5];
  c[0][1][5] = c[1][0][5]; c[1][0][5] = c[2][1][5]; c[2][1][5] = c[1][2][5];
  c[1][2][5] = t;
  int k = 3;
  while (k--) {
    t = c[0][0][0]; c[0][0][0] = c[2][0][0]; c[2][0][0] = c[2][2][0];
    c[2][2][0] = c[0][2][0]; c[0][2][0] = t; t = c[0][1][0];
    c[0][1][0] = c[1][0][0]; c[1][0][0] = c[2][1][0]; c[2][1][0] = c[1][2][0];
    c[1][2][0] = t;
  }
  if (x == false) {
    return;
  }
  cout << "y ";
}
