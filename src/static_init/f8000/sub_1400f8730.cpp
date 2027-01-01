// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT XCU initialiser whose only action is tail-calling atexit on sub_1417b8f30)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_b8f30();

extern "C" void sub_1400f8730() {
    crt_atexit(AtExit_ReleaseSharedPtr_b8f30);
}
