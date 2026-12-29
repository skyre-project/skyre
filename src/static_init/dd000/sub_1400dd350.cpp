// name: BSLookAtModifierBoneData_RegisterType  // src: GUESS (confidence: medium) (tail-calls registration with the "BSLookAtModifierBoneData" string literal and a type-info global)
// sub_1400dd350: tail-returns sub_140ab1660(DAT_143266eb0, "BSLookAtModifierBoneData", 0, 0x40, ..., 7, ...) registration call.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143266eb0[];
extern "C" char str_141a00488[];
extern "C" char DAT_1419fbe50[];
extern "C" char DAT_1419fc1d0[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, long long, int, long long, long long, int, int);  // 140ab1660
extern "C" long long sub_1400dd350() {
    return hkClass_ctor((void*)BSLookAtModifierBoneDataClass, str_BSLookAtModifierBoneData, 0, 0x40, 0, 0, 0, 0, (long long)DAT_1419fbe50, 7, (long long)DAT_1419fc1d0, 0, 0, 0);
}
