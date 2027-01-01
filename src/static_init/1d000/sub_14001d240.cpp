// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one function pointer; no other logic)
#include "static_object.h"

extern "C" void sub_14174a450();

extern "C" void sub_14001d240() {
    crt_atexit(sub_14174a450);
}
