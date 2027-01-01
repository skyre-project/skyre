// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b8910 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObj_b8910();

extern "C" void sub_1400f82a0() {
    crt_atexit(ReleaseGlobalRefCountedObj_b8910);
}
