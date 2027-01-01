// name: StaticInit_AtExit_BGSSaveLoadManager_StaticDeinit_ReleaseGlobalBlock_14322ff00  // src: GUESS (confidence: high) (only registers sub_141793b90 for exit, which is StaticDeinit_ReleaseGlobalBlock; the global at 14322ff00; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalBlock();

extern "C" void sub_14009a720() {
    crt_atexit(StaticDeinit_ReleaseGlobalBlock);
}
