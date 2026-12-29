// name: RegisterStaticTypeInfo  // src: GUESS (confidence: low) (static initializer passing a name string, size 0x18, and vtable-like global to one registration call)
#include "global_names.h"  // global names
extern "C" char DAT_143339790[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a95e40[];
extern "C" char off_1420d2be8[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, void*, int, long long, long long, int, int);  // 140ab1660

extern "C" long long sub_1400eefb0() {
    return hkClass_ctor((void*)g_hkClass_11, (const char*)str_hkbSimulationStateInfo, (void*)hkReferencedObjectClass, 0x18,
                         0LL, 0, 0LL, 0, (void*)off_1420d2be8, 1, 0LL, 0LL, 0, 0);
}
