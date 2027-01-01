// name: StaticInit_RegisterAtexit_84000  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_14178b9d0 as the destructor)
#include "static_object.h"

extern "C" void sub_14178b9d0();

extern "C" void sub_140084710() {
    crt_atexit(sub_14178b9d0);
}
