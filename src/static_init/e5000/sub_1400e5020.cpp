// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (XCU initialiser that tail-calls atexit with sub_1417b1de0 as the handler)
#include "static_object.h"

extern "C" void sub_1417b1de0();

extern "C" void sub_1400e5020() {
    crt_atexit(sub_1417b1de0);
}
