// name: RegisterHkxMaterialShaderSetType  // src: GUESS (confidence: medium) (static initializer passing a type-name string, size 0x20, and type descriptor to sub_140ab1660)
#include "global_names.h"  // global names
extern "C" __int64 hkClass_ctor(void*, const char*, void*, int, __int64, int, void*, int, void*, int, __int64, __int64, int, int);  // 140ab1660
extern "C" char DAT_1432725f0[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a15760[];
extern "C" char off_141a13af0[];

// Registers a hkxMaterialShaderSet type with sub_140ab1660 (size 0x20).
extern "C" __int64 sub_1400e2400() {
    return hkClass_ctor(DAT_1432725f0, str_hkxMaterialShaderSet, hkReferencedObjectClass, 0x20,
                         0, 0, 0, 0, off_141a13af0, 1, 0, 0, 0, 1);
}
