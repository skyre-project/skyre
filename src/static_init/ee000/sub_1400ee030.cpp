// name: RegisterhkbBehaviorGraphInternalStateInfo  // src: GUESS (confidence: medium) (static initializer passing the class-name string and 0x50 size to a 14-arg registration call)
// sub_1400ee030: calls sub_140ab1660 with the hkbBehaviorGraphInternalStateInfo registration record (14 args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143339910[];
extern "C" char DAT_141a95f08[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94b10[];

extern "C" long long sub_1400ee030() {
    return hkClass_ctor(g_hkClass_13, "hkbBehaviorGraphInternalStateInfo", hkReferencedObjectClass, 0x50,
                         0, 0, 0, 0, DAT_141a94b10, 5, 0, 0, 0, 1);
}
