// ReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReferenceEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ReferenceEffect.cpp.
#include "types/ReferenceEffectController.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/ReferenceEffect.h"
#include "types/ShaderReferenceEffect.h"
#include "types/ModelReferenceEffect.h"
#include "types/ActiveEffectReferenceEffectController.h"
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
#include "types/BSTempEffect.h"
#include <windows.h>

struct ProcessLists;
// Opaque_1405db1a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405db1a0_target;
extern "C" void* ShaderReferenceEffect_ctor_de270(void*, void*);
extern "C" void ProcessLists_AddTempEffect(void*, void*);
extern "C" extern bool DAT_1420b6a18;
extern "C" extern int DAT_14323042c;
extern "C" extern void* DAT_1431df300;  // player
extern "C" extern ProcessLists* DAT_14219e570;  // process lists
namespace {
template <class R, class O, class... A>
__forceinline R vf(O* o /* src: GUESS (high) */, int off /* src: GUESS (high) */, A... a /* src: GUESS (high) */) {
    return ((R(*)(O*, A...))(*(void***)o)[off / 8])(o, a...);
}
}
namespace {
__forceinline void startEffect(void* fx /* src: GUESS (high) */, Node* list /* src: GUESS (medium) */) {
    // Started effects are registered; failed ones are deleted via vfunc 0.
    if (CallSlot<bool>(&ReferenceEffect_vtbl::Init, (char*)fx)) {  // class: GUESS (confidence: medium) (read, not recorded)
        ProcessLists_AddTempEffect(ProcessLists_pInstance, fx);
        if (list) pushFront(list, fx);
    } else {
        CallSlot<void>(&PolymorphicObject_vtbl::DeletingDtor, (char*)fx, 1);
    }
}
}
struct BSTempEffect;

// sub_1405dbd00  name: ReferenceEffect::ClearController  // src: FO4_PDB (ReferenceEffect::ClearController, exact hash of the masked bytes, unique on both sides)
void ReferenceEffect::ClearController() {
    SKD_FN(1405dbd00);
    ReferenceEffectController* controller = this->controller;
    if (controller) {
        controller->RemoveHitEffect(this);
        if (this->ownController) {
            ReferenceEffectController* ownedCtrl = this->controller;  // src: GUESS (low)
            if (ownedCtrl)
                ((void (*)(void*, int))(*(ReferenceEffectController_vtbl**)(ownedCtrl))->__vecDelDtor)(ownedCtrl, 1);
        }
    }
    this->controller = 0;
}

// sub_1405db1a0  name: ReferenceEffect::InstantiateHitEffects  // src: FO4_PDB (order: between 1405db120 and 1405db480; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 687, here 716)
// static
void ReferenceEffect::InstantiateHitEffects(ReferenceEffectController* self_1405db1a0, void* list__p) {
    SKD_FN(1405db1a0);
    ActiveEffectReferenceEffectController* self /* src: GUESS (medium) */ = (ActiveEffectReferenceEffectController*)self_1405db1a0;
    Node* list /* src: GUESS (medium) */ = (Node*)list__p;
    AutoMemContext tag(MC_GAME_EFFECTS);
    if (CallSlot<bool>(&ActiveEffectReferenceEffectController_vtbl::GetGoryVisuals, (char*)self) && bDisableAllGore_General) return;  // class: GUESS (confidence: medium) (read, not recorded)
    Opaque_1405db1a0_target* target = (Opaque_1405db1a0_target*)CallSlot<void*>(&ActiveEffectReferenceEffectController_vtbl::GetTargetReference, (char*)self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    if (CallSlot<void*>(&ActiveEffectReferenceEffectController_vtbl::GetHitEffectArt, (char*)self) && (!Main_iSceneIsComplex || (target && target == TESObjectREFR_pPlayerRefr))) {  // class: GUESS (confidence: medium) (read, not recorded)
        ModelReferenceEffect* mem = (ModelReferenceEffect*)mmAlloc(0xd8);  // src: GUESS (high) [retyped mem -> ModelReferenceEffect (first `mem`, 0xd8 block); ShaderReferenceEffect (se: GUESS (confidence: medium), read off the code]
        void* fx = mem ? mem->Construct_1405d6890((long long*)self) : nullptr;  // src: GUESS (high)
        startEffect(fx, list);
    }
    if (CallSlot<void*>(&ActiveEffectReferenceEffectController_vtbl::GetHitEffectShader, (char*)self)) {  // class: GUESS (confidence: medium) (read, not recorded)
        ShaderReferenceEffect* mem = (ShaderReferenceEffect*)mmAlloc(0x138);  // src: GUESS (high)
        void* fx = mem ? ShaderReferenceEffect_ctor_de270(mem, self) : nullptr;  // src: GUESS (high)
        startEffect(fx, list);
    }
}

// sub_1405db480  name: ReferenceEffect::InitializeTransientHitEffect  // src: FO4_PDB (ReferenceEffect::InitializeTransientHitEffect, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.849), agrees with candidate rank 1)
// static
void ReferenceEffect::InitializeTransientHitEffect(BSTempEffect* self, float lifetime /* src: GUESS (high) */, unsigned char set /* src: GUESS (medium) */) {
    SKD_FN(1405db480);
    const BSTempEffect_vtbl* vtbl = (*(BSTempEffect_vtbl**)(self));
    self->lifetime = lifetime;
    // +0x41 is past the end of BSTempEffect in the header, so it stays a raw byte write.
    *((unsigned char*)&static_cast<ReferenceEffect*>(self)->ownController) = 1;
    // vtbl slot 0x31 = SetInterfaceEffect(bool); the raw byte is passed through unchanged.
    ((void (*)(void*, unsigned char))(*(const BSTempEffect_vtbl**)self)->SetInterfaceEffect)(self, set);
    // slot 0x36 is not in the header's vtable struct, so it stays raw.
    if (((bool (*)(void*))(*(const ReferenceEffect_vtbl**)self)->Init)(self))
        return ((void (*)(ProcessLists* a, BSTempEffect* b))ProcessLists_AddTempEffect)((*(ProcessLists**)&ProcessLists_pInstance), self);
    // slot 0 = __vecDelDtor(self, flags), called with flags = 1.
    return ((void (*)(void*, int))(*(BSTempEffect_vtbl**)(self))->__vecDelDtor)(self, 1);
}
