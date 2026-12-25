// name: RegisterBSIStateManagerModifierBSiStateDataType  // src: GUESS (confidence: medium) (static init passes the type name string and a size of 0x10 into sub_140ab1660, a registration tail-c)
// sub_1400dcfa0: builds one BSIStateManagerModifierBSiStateData registration record and tail-calls sub_140ab1660.
#include "global_names.h"  // global names
extern "C" char DAT_143267210[];
extern "C" char DAT_1419fc5c0[];
extern "C" char DAT_1419fc638[];
extern "C" __int64 hkClass_ctor(void*, const char*, __int64, unsigned, __int64, __int64, __int64, __int64, __int64, unsigned, __int64, __int64, unsigned, unsigned);  // 140ab1660

extern "C" __int64 sub_1400dcfa0(void) {
    return hkClass_ctor(
        (void*)BSIStateManagerModifierBSiStateDataClass,
        "BSIStateManagerModifierBSiStateData",
        0,
        0x10,
        0,
        0,
        0,
        0,
        (__int64)DAT_1419fc5c0,
        3,
        (__int64)DAT_1419fc638,
        0,
        0,
        0);
}
