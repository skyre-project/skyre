// name: hkbManualSelectorGenerator::hkbManualSelectorGenerator_140b03240  // src: EXE (constructor, RTTI: sets the vtable of hkbManualSelectorGenerator after hkbNode and the reference count)
#include "types/hkbManualSelectorGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de528[];

// hkbManualSelectorGenerator ctor: base hkbNode init, embedded sub-object at +0x38, derived init.
extern "C" hkbManualSelectorGenerator* sub_140b03240(hkbManualSelectorGenerator* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    *(void**)self = hkbManualSelectorGenerator_vftable;
    self->generators.data = 0;
    self->generators.size = 0;
    self->generators.capacityAndFlags = 0x80000000;
    *(unsigned short*)&self->selectedGeneratorIndex = 0;
    return self;
}
