#include "global_names.h"
// name: RegisterHkpAngConstraintAtomType  // src: GUESS (confidence: medium) (static init passing a hkpAngConstraintAtom name string to sub_140ab1660 registration call)
// sub_1400dfc10: registers hkpAngConstraintAtom via sub_140ab1660 (14-arg call, no params).
extern "C" void* hkClass_ctor(void* a, void* name, void* b, int c, void* d, int e, void* f, int g, void* h, int i, void* j, void* k, int l, int m);  // 140ab1660
extern "C" char DAT_143270e30[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0e4a0[];
extern "C" char DAT_141a0f8a8[];

extern "C" long long sub_1400dfc10() {
    return (long long)hkClass_ctor(
        (void*)DAT_143270e30,
        (void*)str_hkpAngConstraintAtom,
        (void*)DAT_143270c50,
        4,
        0,
        0,
        0,
        0,
        (void*)DAT_141a0e4a0,
        2,
        0,
        0,
        0,
        0);
}
