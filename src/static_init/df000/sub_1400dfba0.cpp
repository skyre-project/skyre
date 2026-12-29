#include "global_names.h"
// name: RegisterhkpAng2dConstraintAtomDescriptor  // src: GUESS (confidence: medium) (static initializer forwards a fixed descriptor and name string to sub_140ab1660 per the comment, reg)
// sub_1400dfba0: registers a hkp2dAngConstraintAtom descriptor via sub_140ab1660 (14-arg call).
extern "C" long long hkClass_ctor(void*, void*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143270b10[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0e258[];
extern "C" char str_141a0f878[];

extern "C" long long sub_1400dfba0() {
    return hkClass_ctor(DAT_143270b10, str_hkp2dAngConstraintAtom, DAT_143270c50, 4,
                         0, 0, 0, 0, DAT_141a0e258, 1, 0, 0, 0, 0);
}
