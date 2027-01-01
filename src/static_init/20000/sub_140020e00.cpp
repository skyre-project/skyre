// name: StaticInit_AtExit_TESQuest_BSTArray16_ReleaseEntries_14209cc30  // src: GUESS (confidence: high) (only registers sub_14174c4a0 for exit, which calls BSTArray16_ReleaseEntries; the global at 14209cc30; used by TESQuest::LoadVariables sub_1403d2c90)
#include "static_object.h"

extern "C" void sub_14174c4a0();

extern "C" void sub_140020e00() {
    crt_atexit(sub_14174c4a0);
}
