// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer tail-calls atexit with sub_1417bdc60, so it only registers a static destruc)
#include "static_object.h"

extern "C" void sub_1417bdc60();

extern "C" void sub_1400fbf00() {
    crt_atexit(sub_1417bdc60);
}
