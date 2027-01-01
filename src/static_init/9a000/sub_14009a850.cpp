// name: StaticInit_AtExit_BGSSaveLoadManager_ShutdownGlobalBuffer_14322fed0  // src: GUESS (confidence: high) (only registers sub_141794060 for exit, which is ShutdownGlobalBuffer; the global at 14322fed0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void sub_141794060();

extern "C" void sub_14009a850() {
    crt_atexit(sub_141794060);
}
