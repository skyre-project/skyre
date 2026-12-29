// name: hkbManualSelectorGenerator::hkbManualSelectorGenerator_140b03240  // src: EXE (constructor, RTTI: sets the vtable of hkbManualSelectorGenerator after hkbNode and the reference count)
#include "types/hkbManualSelectorGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de528[];

// hkbManualSelectorGenerator ctor: base hkbNode init, embedded sub-object at +0x38, derived init.
extern "C" hkbManualSelectorGenerator* sub_140b03240(hkbManualSelectorGenerator* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    *(void**)a1 = hkbManualSelectorGenerator_vftable;
    a1->generators.data = 0;
    a1->generators.size = 0;
    a1->generators.capacityAndFlags = 0x80000000;
    *(unsigned short*)&a1->selectedGeneratorIndex = 0;
    return a1;
}
