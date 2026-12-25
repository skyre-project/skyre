// LightEffect__AttachBestLightVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LightEffect__AttachBestLightVisitor.h
#include "types/ActiveEffect.h"
#include "types/LightEffect.h"
#include "types/LightEffect__AttachBestLightVisitor.h"
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_142103700[];
extern "C" char DAT_142103f18[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1405c94a0  name: LightEffect::AttachBestLightVisitor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1405c94a0: validate ref (type 0xC, flag 0x40000 clear), dynamic-cast to LightEffect, swap into a1+0x10 by float compare.
int LightEffect__AttachBestLightVisitor::Visit(char* ref__p /* src: GUESS (medium) */) {
    ActiveEffect* ref = (ActiveEffect*)ref__p;
    SKD_FN(1405c94a0);
    if (*(int*)(((char*)ActiveEffect_QEffectSetting(ref)) + 0xc0) == 0xc && (ref->flags & 0x40000) == 0) {
        LightEffect* castEffect = (LightEffect*)RTDynamicCast_a97da(ref, 0, (void*)ActiveEffect_TypeDescriptor, (void*)LightEffect_TypeDescriptor, 0);  // src: GUESS (medium)
        ActiveEffect* current = (ActiveEffect*)(this->bestThusFar);  // src: GUESS (medium)
        if (current) {
            float currentMag = current->GetMagnitude();  // src: GUESS (medium)
            float candidateMag = castEffect->GetMagnitude();  // src: GUESS (medium)
            if (currentMag >= candidateMag) {
                castEffect->DetachLight();
                return 1;
            }
        }
        // Keep the stronger effect: release the old holder before replacing it.
        if (this->bestThusFar)
            ((LightEffect*)this->bestThusFar)->DetachLight();
        this->bestThusFar = castEffect;
    }
    return 1;
}

// sub_1405c9be0  name: LightEffect::AttachBestLightVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_1405c9be0: ForEachActiveEffectVisitor scalar deleting dtor (vptr store; if (flags&1) free(this, 0x18); return this)
LightEffect__AttachBestLightVisitor* LightEffect__AttachBestLightVisitor::Destruct_1405c9be0(char flags /* src: GUESS (high) */) {
    SKD_FN(1405c9be0);
    *((void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
