// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_14173c810();

extern "C" void sub_1400084e0() {
    crt_atexit(sub_14173c810);
}
