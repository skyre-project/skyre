// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bed40 as the destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_bed40();

extern "C" void sub_1400fcb50() {
    crt_atexit(ReleaseStaticSharedObject_bed40);
}
