#include "global_names.h"
// name: StaticInit_RegisterNamedObject  // src: GUESS (confidence: low) (Single call passing a name string, global pointers and a size constant; looks like a static-init reg)
extern "C" void* hkClass_ctor(void* a, const char* b, void* c, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143270b60[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0e310[];
extern "C" char str_141a0f838[];

extern "C" long long sub_1400e0280() {
    return (long long)hkClass_ctor(DAT_143270b60, (const char*)str_hkpLinLimitConstraintAtom, DAT_143270c50, 0xC, (void*)0, 0, (void*)0, 0, DAT_141a0e310, 3, (void*)0, (void*)0, 0, 0);
}
