// name: hkbReferencePoseGenerator::hkbReferencePoseGenerator  // src: EXE (constructor, RTTI: sets the vtable of hkbReferencePoseGenerator after hkbNode and the reference count)
#include "types/hkbReferencePoseGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dea60[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbReferencePoseGenerator* sub_140b051e0(hkbReferencePoseGenerator* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    *(char**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    char* r = hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = (unsigned)(uintptr_t)r | 0xFFFFFFFFu;
    a1->cloneState = 0;
    *(char**)a1 = hkbReferencePoseGenerator_vftable;
    a1->skeleton = 0;
    return a1;
}
