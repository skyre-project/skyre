// name: Init_hkxMeshSectionDescriptor  // src: GUESS (confidence: low) (static-init thunk passing "hkxMeshSection" string and descriptor globals to sub_140ab1660)
// sub_1400e2680: tail-calls sub_140ab1660 with the hkxMeshSection record descriptor args
#include "global_names.h"  // global names
extern "C" char DAT_143272bf0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13840[];
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, void*, void*, void*, unsigned int, void*, unsigned int, void*, void*, unsigned int, unsigned int);  // 140ab1660

extern "C" long long sub_1400e2680(void) {
    return hkClass_ctor((void*)DAT_143272bf0, "hkxMeshSection", (void*)hkReferencedObjectClass, 0x40,
                         (void*)0, (void*)0, (void*)0, 0,
                         (void*)DAT_141a13840, 4,
                         (void*)0, (void*)0, 0, 1);
}
