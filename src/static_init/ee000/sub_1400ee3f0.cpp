// name: RegisterHkbCharacterControlCommandClass  // src: GUESS (confidence: medium) (static initializer passes "hkbCharacterControlCommand" string into a 14-arg registration helper)
// sub_1400ee3f0: builds the hkbCharacterControlCommand class registration by calling sub_140ab1660 with 14 args.
#include "global_names.h"  // global names
extern "C" char DAT_1433390c0[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141a942c8[];
extern "C" char off_1420d2b70[];
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" void* sub_1400ee3f0() {
    return hkClass_ctor(DAT_1433390c0, "hkbCharacterControlCommand", hkReferencedObjectClass, 0x20,
                         0, 0, off_141a942c8, 1, off_1420d2b70, 3, 0, 0, 0, 1);
}
