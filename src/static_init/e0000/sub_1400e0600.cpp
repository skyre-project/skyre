#include "global_names.h"
// name: Register_hkpRackAndPinionConstraintAtom  // src: GUESS (confidence: medium) (static-init thunk passing the class-name string to sub_140ab1660 with fixed type-info arguments)
// sub_1400e0600: static-init thunk that registers "hkpRackAndPinionConstraintAtom" via sub_140ab1660.
extern "C" long long hkClass_ctor(void* a1, void* a2, void* a3, unsigned a4,
                                   void* a5, void* a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, unsigned a14);
extern "C" char DAT_143270ac0[];
extern "C" char DAT_143270c50[];
extern "C" char str_141a0fb28[];
extern "C" char off_141a0ddd0[];

extern "C" long long sub_1400e0600(void) {
    return hkClass_ctor(DAT_143270ac0, str_hkpRackAndPinionConstraintAtom, DAT_143270c50, 0xC,
                         (void*)0, (void*)0, (void*)0, 0,
                         off_141a0ddd0, 5, (void*)0, (void*)0,
                         0, 0);
}
