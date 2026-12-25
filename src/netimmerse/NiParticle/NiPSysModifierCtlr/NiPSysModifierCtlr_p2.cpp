// NiPSysModifierCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifierCtlr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysModifierCtlr.cpp.
#include "types/NiPSysModifier.h"
#include "types/NiParticleSystem.h"
#include "types/NiPSysModifierCtlr.h"
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_14216aaa0[];
extern "C" char DAT_1420df188[];

// sub_140fa0e70  name: NiPSysModifierCtlr::FindModifier  // src: GUESS (confidence: medium) (walks particle system list, caches match)
// Walks the NiParticleSystem list at +0x168 of the cast object and caches the matching entry at self+0x58.
NiParticleSystem* NiPSysModifierCtlr::FindModifier() {
    SKD_FN(140fa0e70);
    NiParticleSystem* obj = (NiParticleSystem*)RTDynamicCast_a97da(this->target, 0, NiObjectNET_TypeDescriptor, NiParticleSystem_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!obj) {
        this->modifier = 0;
        return obj;  // src: GUESS (low)
    }
    obj = (NiParticleSystem*)obj->modifierList.head;
    if (!obj) {
        this->modifier = 0;
        return obj;  // src: GUESS (low)
    }
    NiPSysModifier* node;  // src: GUESS (medium)
    for (;;) {
        node = (NiPSysModifier*)obj->name.data;
        obj = (NiParticleSystem*)*(void**)obj;
        if (node) {
            if ((void*)node->name.data == *(void**)&this->modifierName)
                break;
        }
        if (!obj) {
            node = 0;
            break;
        }
    }
    this->modifier = node;
    return obj;  // src: GUESS (low)
}
