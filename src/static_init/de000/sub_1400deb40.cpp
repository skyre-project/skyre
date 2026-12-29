// name: RegisterHkaAnimationContainerType  // src: GUESS (confidence: medium) (static initializer passes a type-name string and 0x60 size to sub_140ab1660, tail-returned)
// sub_1400deb40: registers an hkaAnimationContainer type record via sub_140ab1660 (14 args, tail-returned).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned int c, void* d, unsigned int e, void* f, unsigned int g, void* h, int i, void* j, void* k, unsigned int l, unsigned int m);  // 140ab1660
extern "C" char DAT_1432705e0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0c278[];
extern "C" char off_141a0a760[];

extern "C" long long sub_1400deb40() {
    return hkClass_ctor((void*)g_hkClass_2, (const char*)str_hkaAnimationContainer, (void*)hkReferencedObjectClass, 0x60, (void*)0, 0, (void*)0, 0, (void*)off_141a0a760, 5, (void*)0, (void*)0, 0, 1);
}
