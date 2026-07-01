static int i = 0; // 静态全局变量，同全局变量

int test()
{
    int a = ++i;
    static int i = 0; // 局部静态变量1
    i = a + 1;
    if (i > 10)
    {
        static int i = 0; // 局部静态变量2
        i = i + 1;
        int a = 0;
        {
            static int i = 1; // 局部静态变量3
            ++i;
            a += i;
        }
        return i + a;
    }
    return 0;
}