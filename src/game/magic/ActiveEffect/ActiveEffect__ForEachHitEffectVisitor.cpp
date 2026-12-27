// ActiveEffect__ForEachHitEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActiveEffect__ForEachHitEffectVisitor.h
#include "types/ActiveEffect__ForEachHitEffectVisitor.h"
#include "types/_A0xfba8dc38__StopHitEffectsVisitor.h"
#include "types/AttachLightHitEffectVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f5b80[];

// sub_1405beca0  name: ActiveEffect::ForEachHitEffectVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GForEachHitEffectVisitor@ActiveEffect@@UAEPAXI@Z, matched by vtable slot 0x0 of ActiveEffect::ForEachHitEffectVisitor)
// sub_1405beca0: ForEachHitEffectVisitor scalar deleting dtor (sets vptr, frees if flag&1, returns this)
ActiveEffect__ForEachHitEffectVisitor* ActiveEffect__ForEachHitEffectVisitor::Destruct_1405beca0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405beca0);
    *((void**)this) = ActiveEffect_ForEachHitEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1405becd0  name: ActiveEffect::ForEachHitEffectVisitor::~ForEachHitEffectVisitor  // src: EXE (RTTI ActiveEffect::ForEachHitEffectVisitor; scalar deleting destructor stores vtbl_1418f5b80)
// ActiveEffect::ForEachHitEffectVisitor scalar deleting dtor: set vtable, delete if flag bit0.
_A0xfba8dc38__StopHitEffectsVisitor* ActiveEffect__ForEachHitEffectVisitor::Destruct_1405becd0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405becd0);
    _A0xfba8dc38__StopHitEffectsVisitor* self /* src: GUESS (high) */ = (_A0xfba8dc38__StopHitEffectsVisitor*)this;
    *(void**)self = ActiveEffect_ForEachHitEffectVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x8);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_1405c9c10  name: ActiveEffect::ForEachHitEffectVisitor::~ForEachHitEffectVisitor  // src: EXE (RTTI ActiveEffect::ForEachHitEffectVisitor; scalar deleting destructor stores vtbl_1418f5b80)
// ActiveEffect::ForEachHitEffectVisitor scalar deleting dtor: set vtable, optionally sized-free (0x20).
AttachLightHitEffectVisitor* ActiveEffect__ForEachHitEffectVisitor::Destruct_1405c9c10(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405c9c10);
    AttachLightHitEffectVisitor* self /* src: GUESS (high) */ = (AttachLightHitEffectVisitor*)this;
    *(void**)self = ActiveEffect_ForEachHitEffectVisitor_vftable;
    // bit 0 set means "delete this object": free with its 0x20-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
