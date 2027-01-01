// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcc70 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bcc70();

extern "C" void sub_1400fb2f0() {
    crt_atexit(ReleaseGlobalSharedPtr_bcc70);
}
