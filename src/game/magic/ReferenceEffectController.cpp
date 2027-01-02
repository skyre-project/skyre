// ReferenceEffectController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReferenceEffectController.h
#include "types/ShaderReferenceEffect.h"
#include "types/ReferenceEffect.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/ModelReferenceEffect.h"
#include "types/ReferenceEffectController.h"
#include "types/ActiveEffectReferenceEffectController.h"
#include "mem_tag_list_push_front.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ProcessLists;

// Opaque_1405db1a0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405db1a0_target;
extern "C" void ReferenceEffectController_dtor_dbe70(void* a);  // 1405dbe70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" {
void* ShaderReferenceEffect_ctor_de270(void*, void*);
void ProcessLists_AddTempEffect(void*, void*);
extern bool DAT_1420b6a18;
extern int DAT_14323042c;
extern void* DAT_1431df300;  // player
extern ProcessLists* DAT_14219e570;  // process lists
}
namespace {
template <class R, class O, class... A>
__forceinline R vf(O* o /* src: GUESS (high) */, int off /* src: GUESS (high) */, A... a /* src: GUESS (high) */) {
    return ((R(*)(O*, A...))(*(void***)o)[off / 8])(o, a...);
}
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

// sub_1402f90a0  name: ReferenceEffectController::~ReferenceEffectController  // src: COMMONLIB (vtable slot 0x0: virtual ~ReferenceEffectController() = default)
// sub_1402f90a0: Destroys the object; the caller's flag says whether its memory is freed too.
ReferenceEffectController* ReferenceEffectController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f90a0);
    ReferenceEffectController_dtor_dbe70(this);
    // flags bit 0 = delete-this flag from the deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1405dbf30  name: ReferenceEffectController::GetAttachRoot  // src: COMMONLIB (vtable slot 0xf: virtual NiAVObject* GetAttachRoot())
// Calls vtable+0x58 on a1; if the result is non-null, tail-dispatches its vtable+0x380.
void* ReferenceEffectController::GetAttachRoot() {
    SKD_FN(1405dbf30);
    ActiveEffectReferenceEffectController* self /* src: GUESS (high) */ = (ActiveEffectReferenceEffectController*)this;
    TESObjectREFR* attachRoot = (*(ActiveEffectReferenceEffectController_vtbl**)(self))->GetTargetReference(self);  // src: GUESS (medium)
    if (attachRoot)
        return attachRoot->Get3D2();
    return attachRoot;  // src: GUESS (low)
}

// sub_1405dbfb0  name: ReferenceEffectController::GetIsRootActor  // src: COMMONLIB (vtable slot 0x15: virtual bool GetIsRootActor())
// sub_1405dbfb0: virtual slot 0x58 returns obj; true if non-null and byte[+0x1A]==0x3E
bool ReferenceEffectController::GetIsRootActor() {
    SKD_FN(1405dbfb0);
    TESObjectREFR* target = this->GetTargetReference();  // src: GUESS (medium) (slot 0x58 result)
    if (!target) return false;
    TESObjectREFR* match = 0;  // src: GUESS (low) (set only when byte at +0x1A is 0x3E)
    if (target->formType == 0x3e) match = target;
    return match != 0;
}
