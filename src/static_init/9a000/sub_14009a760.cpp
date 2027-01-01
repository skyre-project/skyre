// name: StaticInit_AtExit_BGSSaveLoadManager_StaticInit_FreeGlobalBuffer_14322ff50  // src: GUESS (confidence: high) (only registers sub_141793d10 for exit, which is StaticInit_FreeGlobalBuffer; the global at 14322ff50; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void StaticInit_FreeGlobalBuffer();

extern "C" void sub_14009a760() {
    crt_atexit(StaticInit_FreeGlobalBuffer);
}
