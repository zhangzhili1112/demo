// Copyright 2019, Lab301.
// All rights reserved.
//
// Author: YaoYinbo<snowingsea@gmail.com>
//
// 桩函数测试用例
//

typedef struct {
  int x;
  int y;
} Point;

int stub(int a);
int stub_pointer(int *p);
int stub_pointers(int *p1, int *p2);
int stub_struct_pointer(Point *p);
Point stub_return_struct();

int test_stub(int a) {
  if (stub(a)) return -1;
  if (stub_pointer(&a)) return -2;
  return a;
}



int test_stub_times(int a) {
  if (stub(a) == 1) return 1;
  if (stub(a) == 2) return 2;
  if (stub(a) == 3) return 3;
  return a;
}

int test_stub_pointer(int *p) {
  if (!p) return 0;
  if (stub_pointer(p)) return 1;
  if (*p) return 2;
  if (p[4]) return 3;
  if (*(p + 10)) return 4;
  return 5;
}

int test_stub_pointer_times(int *p) {
  if (!p) return 0;
  if (stub_pointer(p) == -1) return -1;
  if (*p == 1) return 2;
  if (stub_pointer(p) == -2) return -2;
  if (*p == 2) return 3;
  if (p[4] == -1) return 4;
  if (stub_pointer(p) == -3) return -3;
  if (*p == 2) return 5;
  if (p[4] == -2) return 6;
  if (*(p + 10)) return 7;
  return 8;
}

int test_stub_pointer_while(int *p) {
  int num = 1;
  while (1) {
    int tmp = stub_pointer(p);
    if (tmp > 0) return -1;
    num *= tmp;
    if (num > 0) {
      if (*p == 10) return 1;
      break;
    }
  }
  return 3;
}

int test_stub_struct_array() {
  Point arr[100];
  Point *p = arr + 10;
  if (stub_struct_pointer(arr)) return 0;
  if (p->x) return 1;
  if (p->y) return 2;
  if (arr[50].x) return 3;
  return 4;
}

int test_stub_pointers(int a, int b) {
  if (stub_pointers(&a, &b)) return 0;
  if (a * b) return 1;
  if (a == 10) return 2;
  return 3;
}

int test_stub_return_struct() {
  if (stub_return_struct().x == 1) return 1;
  Point point = stub_return_struct();
  if (point.x == 2) return 2;
  if (point.y == 3) return 3;
  return 4;
}
int test_stub_pointers1(int a, int b) {
  a=a+1;
  b=b+1;
  if (stub_pointers(&a, &b)) 
    return 0;
  if (a * b) 
    return 1;
  if (a == 10) 
    return 2;
  return 3;
}
