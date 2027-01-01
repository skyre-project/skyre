// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-destructor stub)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf380();

extern "C" void sub_1400fcfe0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf380);
}
