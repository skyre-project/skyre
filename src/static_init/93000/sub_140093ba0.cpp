// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141792880, registering a static destructor)
#include "static_object.h"

extern "C" void AtExit_DestroyMessageOfTheDayReceiver();

extern "C" void sub_140093ba0() {
    crt_atexit(AtExit_DestroyMessageOfTheDayReceiver);
}
