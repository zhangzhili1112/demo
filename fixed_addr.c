#define BASE_ADDR 0x10000000
#define EXT_ADDR (BASE_ADDR + 100)

int test1(int p1)
{
  int x = *((int *)BASE_ADDR + 1);
  return x + p1;
}

void test2(int p1)
{
  *((int *)EXT_ADDR) = p1;
}
