// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417bd170; no engine class owner)
#include "static_object.h"

extern "C" void sub_1417bd170();

extern "C" void sub_1400fb670() {
    crt_atexit(sub_1417bd170);
}
