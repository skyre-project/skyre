// name: RegisterAtexitStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_14178ad60 as the handler)
#include "static_object.h"

extern "C" void sub_14178ad60();

extern "C" void sub_140081840() {
    crt_atexit(sub_14178ad60);
}
