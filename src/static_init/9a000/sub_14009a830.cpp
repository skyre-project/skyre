// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseCachedMMBlock_14322feb0  // src: GUESS (confidence: high) (only registers sub_141793fa0 for exit, which is ReleaseCachedMMBlock; the global at 14322feb0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void ReleaseCachedMMBlock();

extern "C" void sub_14009a830() {
    crt_atexit(ReleaseCachedMMBlock);
}
