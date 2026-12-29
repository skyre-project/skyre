#include "global_names.h"
// name: hkpPulleyConstraintAtom_RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer tail-calls sub_140ab1660 with a fixed type-record argument set, per the comment)
// Registers a hkpPulleyConstraintAtom type record via sub_140ab1660 (tail call).
extern "C" char DAT_141a0dd30[];
extern "C" char DAT_141a0faf0[];
extern "C" char DAT_143270c00[];
extern "C" char DAT_143270c50[];
extern "C" long long hkClass_ctor(void* a, void* b, void* c, int d, void* e, void* f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660

extern "C" long long sub_1400e0590(void) {
    return hkClass_ctor(DAT_143270c00, str_hkpPulleyConstraintAtom, DAT_143270c50, 0x40,
                         nullptr, nullptr, nullptr, 0,
                         DAT_141a0dd30, 4, nullptr, nullptr, 0, 0);
}
