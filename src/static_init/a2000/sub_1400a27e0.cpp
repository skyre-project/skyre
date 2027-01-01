// name: __cxx_atexit_register_a2000  // src: GUESS (confidence: medium) (Tail-calls atexit with a single destructor pointer, so it only registers a global's teardown)
#include "static_object.h"

extern "C" void sub_141799b90();

extern "C" void sub_1400a27e0() {
    crt_atexit(sub_141799b90);
}
