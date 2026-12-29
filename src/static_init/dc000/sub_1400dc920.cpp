// name: BSDecomposeVectorModifier_RegisterType  // src: GUESS (confidence: medium) (Static initializer passing a type name string and size 0x70 to a registration helper, no other logic)
// Registers the BSDecomposeVectorModifier type descriptor (14-arg call to sub_140ab1660).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143266920[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_141a00dc8[];
extern "C" char DAT_1419fcdf0[];
extern "C" char DAT_1419fcb00[];

extern "C" long long sub_1400dc920(void) {
    return hkClass_ctor(
        (void*)DAT_143266920,
        (const char*)str_BSDecomposeVectorModifier,
        (void*)hkbModifierClass,
        0x70,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_1419fcb00,
        5,
        (void*)DAT_1419fcdf0,
        (void*)0,
        0,
        0);
}
