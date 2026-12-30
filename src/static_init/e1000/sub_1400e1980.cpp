// name: RegisterHkxAnimatedVectorTypeInfo  // src: GUESS (confidence: medium) (static initializer passing type-name string and 0x28 size to sub_140ab1660 registration call)
// sub_1400e1980: registers hkxAnimatedVector type info via sub_140ab1660 (14 args, 10 on stack)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, const char* name, void* p3, int size, void* p5, int numInterfaces, void* enums, int p8, void* members, int p10, void* p11, void* p12, int p13, int version);  // 140ab1660
extern "C" char DAT_143271cc0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a15200[];
extern "C" char DAT_1420c7a80[];

extern "C" long long sub_1400e1980() {
    return hkClass_ctor(DAT_143271cc0, str_hkxAnimatedVector, hkReferencedObjectClass, 0x28, 0, 0, 0, 0, DAT_1420c7a80, 2, 0, 0, 0, 1);
}
