// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bbb40 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbb40();

extern "C" void sub_1400fa540() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbb40);
}
