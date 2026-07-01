// Copyright 2019, Lab301.
// All rights reserved.
//
// Author: YaoYinbo<snowingsea@gmail.com>
//

// 指针类型测试用例
//

int test_pointer(int *p) {
  if (!p) return 0;
  if (p[10]) return 1;
  if (*p) return 2;
  return 3;
}
int * test_return_pointer(int *p) {
  if (!p) return p;
  return p + 10;
}

typedef struct {
  int x;
  int y;
} Point;

int test_struct_pointer(Point *p) {
  if (!p) return 0;
  if (p->x * p->y == 12) return 1;
  ++p;
  if (p->x) return 2;
  return 3;
}

int arr[100];
int test_array(int index) {
  if (index >= 100 || index < 0) return -1;
  if (arr[index] == 10) return index;
  return index + 1;
}

struct Node {
  int value;
  struct Node *next;
  int values[100];
  Point p[100];
  Point *point;
};

int test_list(struct Node *node) {
  if (!node) return 0;
  if (!node->next) return -1;
  if (node->next->value > 10) return 2;
  if (node->values[10] == 100) return 3;
  if (node->p[3].x > 1000) return 4;
  if (node->next->next->next->next->next->value == 100) return 5;
  return 6;
}

void **stub();
int test_void_pointer() {
  int **arr = (int **)stub();
  if (arr[0][10]) return 0;
  return 1;
}

int test_pointer_index(int *p, int index) {
  if (p[index] == 10) return 0;
  return 1;
}
