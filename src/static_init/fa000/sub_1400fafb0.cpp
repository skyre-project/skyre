// name: RegisterStaticDtor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bc810 as the static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bc810();

extern "C" void sub_1400fafb0() {
    crt_atexit(ReleaseGlobalSharedPtr_bc810);
}
