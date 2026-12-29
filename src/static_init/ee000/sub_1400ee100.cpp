// name: StaticInit_RegisterRecord  // src: GUESS (confidence: low) (thunk forwards fixed 14-arg registration record with global string and data pointers to sub_140ab166)
// sub_1400ee100: tail-style thunk forwarding a 14-arg registration record to sub_140ab1660
#include "global_names.h"  // global names
extern "C" char DAT_143339610[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94680[];
extern "C" char DAT_141a95db8[];
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, void*, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660

extern "C" void* sub_1400ee100(void) {
    return hkClass_ctor(g_hkClass_8, str_hkbBehaviorInfo, hkReferencedObjectClass, 0x30, 0, 0, 0, 0,
                         DAT_141a94680, 3, 0, 0, 0, 1);
}
