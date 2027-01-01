// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseCachedGlobalPointer_14322ff80  // src: GUESS (confidence: high) (only registers sub_141793c50 for exit, which is ReleaseCachedGlobalPointer; the global at 14322ff80; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void ReleaseCachedGlobalPointer();

extern "C" void sub_14009a740() {
    crt_atexit(ReleaseCachedGlobalPointer);
}
