#include "global_names.h"
// name: hkpSaveContactPointsUtil::loadContactPoints  // src: HAVOK_SDK (matching code (stage exact, score 1.000))
// sub_140ba9950: build hkEntitySelectorAll vtable slot on stack and tail-forward to sub_140bab130 (returns its result).
extern "C" char DAT_1419fb4b8[];
extern "C" long long hkpSaveContactPointsUtil_loadContactPointsInternal(long long options, long long physSys, long long world, void* sel);  // 140bab130

extern "C" long long sub_140ba9950(long long input, long long sys, long long world) {
    void* selector = hkEntitySelectorAll_vftable;
    return hkpSaveContactPointsUtil_loadContactPointsInternal(input, sys, world, &selector);
}
