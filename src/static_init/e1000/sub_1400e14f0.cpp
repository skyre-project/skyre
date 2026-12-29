// name: RegisterType_hkpPoweredChainDataConstraintInfo  // src: GUESS (confidence: medium) (Static initializer passing a type-name string, 0x60 size, and fixed args to sub_140ab1660; the name )
// sub_1400e14f0: registers hkpPoweredChainDataConstraintInfo type via sub_140ab1660 (14-arg call).
#include "global_names.h"  // global names
extern "C" char DAT_1432719e0[];
extern "C" char DAT_141a11b18[];
extern "C" char DAT_141a11830[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, void*, int, long long, long long, int, int);  // 140ab1660

extern "C" long long sub_1400e14f0(void) {
    return hkClass_ctor(hkpPoweredChainDataConstraintInfoClass, str_hkpPoweredChainDataConstraintInfo, 0, 0x60, 0, 0, 0, 0, DAT_141a11830, 6, 0, 0, 0, 0);
}
