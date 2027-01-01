// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalMMBuffer_14322ff70  // src: GUESS (confidence: high) (only registers sub_141793cb0 for exit, which is ReleaseGlobalMMBuffer; the global at 14322ff70; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void ReleaseGlobalMMBuffer_93cb0();

extern "C" void sub_14009a750() {
    crt_atexit(ReleaseGlobalMMBuffer_93cb0);
}
