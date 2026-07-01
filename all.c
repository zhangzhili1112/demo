int g;
static int static_num;
#define BASE_ADDR 0x10000000
#define EXT_ADDR (BASE_ADDR + 100)

int stub();
int test_me(int *p) {
  static int static_num;
  if (stub() + g) {
    p[0] = static_num + *((int *)BASE_ADDR + 1);
    return p[0];
  }
  return 0;
}