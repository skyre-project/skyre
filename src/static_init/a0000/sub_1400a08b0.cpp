// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141798000 as the handler)
#include "static_object.h"

extern "C" void sub_141798000();

extern "C" void sub_1400a08b0() {
    crt_atexit(sub_141798000);
}
