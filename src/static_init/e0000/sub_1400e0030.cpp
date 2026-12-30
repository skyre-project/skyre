#include "global_names.h"
// name: hkpConeLimitConstraintAtom_RegisterType  // src: GUESS (confidence: medium) (static-init thunk passes type-info globals and sizes to a shared havok type registrar)
// Registers hkpConeLimitConstraintAtom with the havok type registry (static-init thunk).
extern "C" char DAT_143270930[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f970[];
extern "C" char DAT_141a0e388[];
extern "C" char DAT_1420c6a90[];
extern "C" char DAT_141a0e5b8[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400e0030() {
    return hkClass_ctor((void*)DAT_143270930, (const char*)str_hkpConeLimitConstraintAtom, (void*)DAT_143270c50, 0x14,
                         (void*)0, 0,
                         (void*)DAT_141a0e388, 1,
                         (void*)DAT_1420c6a90, 8,
                         (void*)DAT_141a0e5b8, (void*)0,
                         0, 0);
}
