#include <stdio.h>
int find_preamble(const int *signal, int n, const int *pre, int m);
int main(void) {
    int sig[20]={0}, pre[3]={1,1,1};
    if (find_preamble(sig,20,pre,3) < 0) return 1;
    puts("ok");
    return 0;
}
