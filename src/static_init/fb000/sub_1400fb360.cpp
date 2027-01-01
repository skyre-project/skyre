// name: RegisterGlobalDtorAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417bcd10();

extern "C" void sub_1400fb360() {
    crt_atexit(sub_1417bcd10);
}
