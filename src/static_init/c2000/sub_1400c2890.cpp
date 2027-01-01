// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ac790 as the handler)
#include "static_object.h"

extern "C" void sub_1417ac790();

extern "C" void sub_1400c2890() {
    crt_atexit(sub_1417ac790);
}
