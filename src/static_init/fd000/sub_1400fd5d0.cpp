// name: RegisterAtExitDtor_fd000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one unnamed destructor, no class context)
#include "static_object.h"

extern "C" void sub_1417bfbf0();

extern "C" void sub_1400fd5d0() {
    crt_atexit(sub_1417bfbf0);
}
