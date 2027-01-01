// name: StaticInitializer_a9000  // src: GUESS (confidence: medium) (CRT XCU initializer tail-calls atexit with sub_14179e240 as the destructor)
#include "static_object.h"

extern "C" void sub_14179e240();

extern "C" void sub_1400a9a30() {
    crt_atexit(sub_14179e240);
}
