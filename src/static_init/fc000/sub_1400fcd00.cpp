// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bef70 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedControlBlock_bef70();

extern "C" void sub_1400fcd00() {
    crt_atexit(ReleaseGlobalSharedControlBlock_bef70);
}
