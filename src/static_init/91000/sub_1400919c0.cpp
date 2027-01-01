// name: StaticInit_AtExit_Cleanup_GlobalPairVector_143210e00  // src: GUESS (confidence: high) (only registers sub_1417912e0 for exit, which is Cleanup_GlobalPairVector; the global at 143210e00; used by sub_14057ec70)
#include "static_object.h"

extern "C" void Cleanup_GlobalPairVector();

extern "C" void sub_1400919c0() {
    crt_atexit(Cleanup_GlobalPairVector);
}
