// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_141793b30 as the handler)
#include "static_object.h"

extern "C" void Static_ReleaseGlobalMMBuffer();

extern "C" void sub_14009a710() {
    crt_atexit(Static_ReleaseGlobalMMBuffer);
}
