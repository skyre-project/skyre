// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalMMBuffer_14322ff30  // src: GUESS (confidence: high) (only registers sub_141793ee0 for exit, which is ReleaseGlobalMMBuffer; the global at 14322ff30; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
#include "static_object.h"

extern "C" void ReleaseGlobalMMBuffer_93ee0();

extern "C" void sub_14009a810() {
    crt_atexit(ReleaseGlobalMMBuffer_93ee0);
}
