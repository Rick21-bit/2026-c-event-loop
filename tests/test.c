"#include <stdio.h>
#include "../src/loop.h"

int c = 0;
void inc() { c++; }

int main() {
    loop_run(inc, 10);
    if (c != 10) { printf("FAIL\n"); return 1; }
    printf("PASS\n"); return 0;
}
"