// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one function pointer, so it registers a static destructor)
#include "static_object.h"

extern "C" void sub_14178b100();

extern "C" void sub_1400820f0() {
    crt_atexit(sub_14178b100);
}
