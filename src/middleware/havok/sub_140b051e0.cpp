// name: hkbReferencePoseGenerator::hkbReferencePoseGenerator  // src: EXE (constructor, RTTI: sets the vtable of hkbReferencePoseGenerator after hkbNode and the reference count)
#include "types/hkbReferencePoseGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dea60[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkbReferencePoseGenerator* sub_140b051e0(hkbReferencePoseGenerator* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(char**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    char* r = hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = (unsigned)(uintptr_t)r | 0xFFFFFFFFu;
    self->cloneState = 0;
    *(char**)self = hkbReferencePoseGenerator_vftable;
    self->skeleton = 0;
    return self;
}
