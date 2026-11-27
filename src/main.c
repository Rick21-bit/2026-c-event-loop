"#include <stdio.h>
#include "loop.h"

static int counter = 0;
static void tick() { counter++; }

int main() {
    loop_run(tick, 5);
    printf("counter=%d\n", counter);
    return 0;
}
"