"#pragma once

typedef void (*TimerFn)(void);
void loop_run(TimerFn fn, int iterations);
"