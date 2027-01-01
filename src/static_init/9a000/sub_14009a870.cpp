// name: StaticInit_AtExit_BGSSaveLoadManager_ShutdownGlobalAllocation_14322fec0  // src: GUESS (confidence: high) (only registers sub_141794120 for exit, which is ShutdownGlobalAllocation; the global at 14322fec0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void sub_141794120();

extern "C" void sub_14009a870() {
    crt_atexit(sub_141794120);
}
