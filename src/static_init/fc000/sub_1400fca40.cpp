// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bebb0 as the destructor)
#include "static_object.h"

extern "C" void sub_1417bebb0();

extern "C" void sub_1400fca40() {
    crt_atexit(sub_1417bebb0);
}
