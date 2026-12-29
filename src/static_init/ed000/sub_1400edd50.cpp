// name: RegisterHkpConvexVerticesShapeClass  // src: GUESS (confidence: high) (registers the "hkpConvexVerticesShape" name string with size 0x90 via sub_140ab1660 and returns it)
// sub_1400edd50: registers "hkpConvexVerticesShape" (size 0x90) via sub_140ab1660 and returns its result.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143338db0[];
extern "C" char DAT_143262090[];
extern "C" char DAT_141a1bd48[];
extern "C" char DAT_141a93ac0[];
extern "C" char DAT_141a93c00[];
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, unsigned long long, unsigned, void*, unsigned, void*, unsigned long long, unsigned, int);  // 140ab1660
extern "C" long long sub_1400edd50() {
    return hkClass_ctor(DAT_143338db0, str_hkpConvexVerticesShape, hkpConvexShapeClass, 0x90,
                         0, 0, 0, 0,
                         DAT_141a93ac0, 8,
                         DAT_141a93c00, 0, 0, 3);
}
