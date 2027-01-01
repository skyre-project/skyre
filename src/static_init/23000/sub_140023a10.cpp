// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with the single function sub_14174dfd0)
#include "static_object.h"

extern "C" void sub_14174dfd0();

extern "C" void sub_140023a10() {
    crt_atexit(sub_14174dfd0);
}
