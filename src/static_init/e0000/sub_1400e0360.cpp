// name: StaticInit_hkpLinSoftConstraintAtomClassInfo  // src: GUESS (confidence: medium) (Static init builds one class-info record via sub_140ab1660 with fixed hkpLinSoftConstraintAtom name )
// sub_1400e0360: builds the hkpLinSoftConstraintAtom class-info record via sub_140ab1660 (14 args).
#include <stdint.h>
#include "global_names.h"
extern "C" char DAT_1432712e0[];
extern "C" char DAT_141a0f7f8[];
extern "C" char DAT_143270c50[];
extern "C" char off_141a0e280[];
extern "C" long long hkClass_ctor(void* a1, const char* a2, void* a3, unsigned a4,
                                   void* a5, unsigned a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, unsigned a14);
extern "C" long long sub_1400e0360(void) {
    return hkClass_ctor((void*)DAT_1432712e0, (const char*)str_hkpLinSoftConstraintAtom,
                         (void*)DAT_143270c50, 0xC,
                         (void*)0, 0, (void*)0, 0,
                         (void*)off_141a0e280, 3, (void*)0, (void*)0,
                         0, 0);
}
