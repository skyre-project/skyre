// name: StaticInit_AtExit_MemoryManager_FreeGlobalMMAllocation_143210ec0  // src: GUESS (confidence: high) (only registers sub_141791770 for exit, which is FreeGlobalMMAllocation; the global at 143210ec0; used by MemoryManager::InitWithRootPath sub_1405966f0)
#include "static_object.h"

extern "C" void sub_141791770();

extern "C" void sub_140091d20() {
    crt_atexit(sub_141791770);
}
