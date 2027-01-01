// name: StaticInit_AtExit_ReleaseRecordBlockRange_14369ad70  // src: GUESS (confidence: high) (only registers sub_14173bb50 for exit, which calls ReleaseRecordBlockRange; the global at 14369ad70; used by MemoryManager::Shutdown sub_1415bb9b0)
#include "static_object.h"

extern "C" void sub_14173bb50();

extern "C" void sub_140007940() {
    crt_atexit(sub_14173bb50);
}
