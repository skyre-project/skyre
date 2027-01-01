// name: RegisterAtExitDestructor_fc600  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417be610, registering a static destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSingletonAtExit();

extern "C" void sub_1400fc600() {
    crt_atexit(ReleaseStaticSingletonAtExit);
}
