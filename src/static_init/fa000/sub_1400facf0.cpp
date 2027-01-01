// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417bc540; no engine name evident)
#include "static_object.h"

extern "C" void sub_1417bc540();

extern "C" void sub_1400facf0() {
    crt_atexit(sub_1417bc540);
}
