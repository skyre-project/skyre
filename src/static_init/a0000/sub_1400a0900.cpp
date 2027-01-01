// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit with sub_141798050)
#include "static_object.h"

extern "C" void sub_141798050();

extern "C" void sub_1400a0900() {
    crt_atexit(sub_141798050);
}
