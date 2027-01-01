// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a static destructor address)
#include "static_object.h"

extern "C" void sub_1417bec50();

extern "C" void sub_1400fcad0() {
    crt_atexit(sub_1417bec50);
}
