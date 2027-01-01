// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417beca0; purpose of that handler unknown)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_beca0();

extern "C" void sub_1400fcae0() {
    crt_atexit(ReleaseStaticRefCountedObject_beca0);
}
