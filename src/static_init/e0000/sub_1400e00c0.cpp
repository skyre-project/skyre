#include "global_names.h"
// name: RegisterhkpConstraintAtomType  // src: GUESS (confidence: medium) (thin wrapper passing a type-name string and descriptor globals to sub_140ab1660 registration call)
// sub_1400e00c0: registers a "hkpConstraintAtom" type record via sub_140ab1660 (14-arg call).
extern "C" long long hkClass_ctor(void* a, const char* name, int c, int d, void* e, int f,
                                   void* g, int h, void* i, int j, void* k, long long l, void* m, int n);
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0ea30[];
extern "C" char DAT_1420c66e8[];
extern "C" char str_141a0f4b8[];

extern "C" long long sub_1400e00c0(void) {
    return hkClass_ctor(DAT_143270c50, str_hkpConstraintAtom, 0, 2, 0, 0,
                         DAT_141a0ea30, 3, DAT_1420c66e8, 1, 0, 0, 0, 0);
}
