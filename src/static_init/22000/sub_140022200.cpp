// name: StaticInit_AtExit_TESTopicInfo_TESTopicInfo_ClearResponseData_14209dfe8  // src: GUESS (confidence: high) (only registers sub_14174cfe0 for exit, which calls TESTopicInfo::ClearResponseData; the global at 14209dfe8; used by TESTopicInfo::SetFlag0x2000Bit sub_1403f29c0)
#include "static_object.h"

extern "C" void sub_14174cfe0();

extern "C" void sub_140022200() {
    crt_atexit(sub_14174cfe0);
}
