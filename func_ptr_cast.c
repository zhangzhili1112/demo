struct st {
    struct st* next;
};

char* f1(struct st *a);
int (*ff)(void*)=(int (*)(void*))f1;

int test(int *b){
    return ff(b);
}