// name: StaticInit_AtExit_TESTopicInfo_TESTopicInfo_ClearEntryArray_14209dee0  // src: GUESS (confidence: high) (only registers sub_14174cfb0 for exit, which calls TESTopicInfo::ClearEntryArray; the global at 14209dee0; used by TESTopicInfo::UpdateFormKeyMapping sub_1403f5a10)
#include "static_object.h"

extern "C" void sub_14174cfb0();

extern "C" void sub_1400221a0() {
    crt_atexit(sub_14174cfb0);
}
