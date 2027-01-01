// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd990 as the destructor)
#include "static_object.h"

extern "C" void sub_1417bd990();

extern "C" void sub_1400fbd30() {
    crt_atexit(sub_1417bd990);
}
