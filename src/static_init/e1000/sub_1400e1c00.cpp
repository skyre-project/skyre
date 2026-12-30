// name: RegisterHkxCameraType  // src: GUESS (confidence: medium) (passes "hkxCamera" name string and 0x50 size to a registration helper, returns its result)
// sub_1400e1c00: registers a hkxCamera type record via sub_140ab1660 (14-arg call, returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_143272130[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a12cb0[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, unsigned size, void* a5, unsigned numInterfaces, void* enums, unsigned a8, void* members, unsigned a10, void* a11, void* a12, unsigned a13, unsigned version);  // 140ab1660

extern "C" long long sub_1400e1c00() {
    return hkClass_ctor(DAT_143272130, "hkxCamera", hkReferencedObjectClass, 0x50, 0, 0, 0, 0, DAT_141a12cb0, 7, 0, 0, 0, 1);
}
