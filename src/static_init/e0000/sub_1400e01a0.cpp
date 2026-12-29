#include "global_names.h"
// name: Register_hkpLinConstraintAtomClass  // src: GUESS (confidence: medium) (static init passes the string "hkpLinConstraintAtom" to a registration helper and returns its result)
// sub_1400e01a0: returns sub_140ab1660(DAT_143270d90, "hkpLinConstraintAtom", DAT_143270c50, 4, 0, 0, 0, 0, &DAT_141a0de98, 1, 0, 0, 0, 0)
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143270d90[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0de98[];
extern "C" char str_141a0f7c8[];

extern "C" void* sub_1400e01a0() {
    return hkClass_ctor(DAT_143270d90, str_hkpLinConstraintAtom, DAT_143270c50, 4, (void*)0, 0, (void*)0, 0, DAT_141a0de98, 1, (void*)0, (void*)0, 0, 0);
}
