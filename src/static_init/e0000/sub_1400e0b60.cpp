#include "global_names.h"
// name: RegisterHkpFastMeshShapeClass  // src: GUESS (confidence: medium) (static initializer passing the "hkpFastMeshShape" name and size 0x80 to a shared registration routin)
// sub_1400e0b60: calls sub_140ab1660 with the "hkpFastMeshShape" name, size 0x80, and zeroed stack args.
extern "C" char DAT_143271450[];
extern "C" char DAT_143271520[];
extern "C" char DAT_141a10da0[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, unsigned int size, void* a5, int numInterfaces, void* enums, int a8, void* members, unsigned int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400e0b60() {
    return hkClass_ctor(DAT_143271450, (const char*)str_hkpFastMeshShape, hkpMeshShapeClass, 0x80,
                         (void*)0, 0, (void*)0, 0, (void*)0, 0, (void*)0, (void*)0, 0, 0);
}
