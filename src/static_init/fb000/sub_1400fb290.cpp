// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcc20 as the cleanup)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bcc20();

extern "C" void sub_1400fb290() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bcc20);
}
