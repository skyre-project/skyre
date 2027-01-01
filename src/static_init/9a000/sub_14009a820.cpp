// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalStaticBuffer_14322ff40  // src: GUESS (confidence: high) (only registers sub_141793f40 for exit, which is ReleaseGlobalStaticBuffer; the global at 14322ff40; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void ReleaseGlobalStaticBuffer();

extern "C" void sub_14009a820() {
    crt_atexit(ReleaseGlobalStaticBuffer);
}
