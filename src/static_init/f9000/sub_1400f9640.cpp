// name: RegisterStaticInitAtexit_f9640  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit on sub_1417ba560, no class context)
#include "static_object.h"

extern "C" void sub_1417ba560();

extern "C" void sub_1400f9640() {
    crt_atexit(sub_1417ba560);
}
