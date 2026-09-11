"#include "loop.h"
#include <stdio.h>

void loop_run(TimerFn fn, int iterations) {
    for (int i = 0; i < iterations; i++) {
        fn();
    }
}
"