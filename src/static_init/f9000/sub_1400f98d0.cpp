// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer that tail-calls atexit with sub_1417ba8d0, so it registers a static destruc)
#include "static_object.h"

extern "C" void sub_1417ba8d0();

extern "C" void sub_1400f98d0() {
    crt_atexit(sub_1417ba8d0);
}
