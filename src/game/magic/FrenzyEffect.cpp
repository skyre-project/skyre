// FrenzyEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FrenzyEffect.h
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include "types/MagicTarget.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/FrenzyEffect.h"
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
struct ValueModifierEffect;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" char DAT_143254a78[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatManager_StopCombatWithActor(void* self, Actor* arg);  // 1408522a0
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* effect /* src: GUESS (medium) (same ActiveEffect as caller) */);  // 1405e7570
namespace {
struct RefHold {
    char* p;
    explicit RefHold(char* q) : p(q) { _InterlockedIncrement((volatile long*)(p + 0x28)); }
    ~RefHold() {
        if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e5870  name: FrenzyEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405e5870: if (a1->+0x50) { o = sub_1405d26e0(); if (o && o->+0x160) o->vt[0x728/8](o); } return sub_1405e5660(a1);
void FrenzyEffect::Start() {
    SKD_FN(1405e5870);
    FrenzyEffect* self /* src: GUESS (high) */ = this;
    MagicTarget* target = self->target;
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        if (actor) {
            // Frenzy stops the target's current combat before the base effect starts.
            if (actor->combatController)
                actor->StopCombat();
        }
    }
    return (void)(self->Start_1405e5660());
}

// sub_1405e58c0  name: FrenzyEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405e58c0: release cached handle at +0x50, walk registry array releasing refs, then tail-call sub_1405e7570.
void FrenzyEffect::Finish() {
    SKD_FN(1405e58c0);
    FrenzyEffect* self /* src: GUESS (high) */ = this;
    MagicTarget* target = self->target;
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium) (returns the target actor)
        if (actor) {
            if (actor->combatController) {
                actor->StopCombat();
                CombatManager_StopCombatWithActor((*(char**)pCombatManager), actor);
                {
                    RefHold hold((char*)actor);
                    ProcessLists* registry = ProcessLists_pInstance;  // src: GUESS (medium) (global registry object)
                    for (unsigned i = 0; i < registry->highActorHandles.size; ++i) {  // src: GUESS (high) (loop index)
                        unsigned* entries = (unsigned*)registry->highActorHandles.data;  // src: GUESS (medium) (ActorHandle array)
                        Actor* entryRef = nullptr;  // src: GUESS (medium) (out-param of BSPointerHandle::get)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(entries + i, &entryRef);
                        Actor* ref = entryRef;  // src: GUESS (medium) (resolved ref, may be null)
                        if (ref && (char*)ref != (char*)actor)
                            ref->RemoveFleeTarget(actor);
                        if (ref && (_InterlockedDecrement((volatile long*)&ref->_refCount) & 0x3FF) == 0)
                            static_cast<BSHandleRefObject&>(*ref).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
                    }
                }
            }
        }
    }
    return (void)(ValueModifierEffect_Finish(self));
}

// sub_1405e5af0  name: FrenzyEffect::~FrenzyEffect  // src: COMMONLIB (vtable slot 0x13: ~FrenzyEffect() override)
// sub_1405e5af0: scalar deleting destructor (dtor, then sized delete of 0x98 bytes if bit0 of flags is set); returns this.
FrenzyEffect* FrenzyEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e5af0);
    this->Destruct_1405bccd0();
    // bit0 set: the object was heap-allocated, so free it with its 0x98-byte size
    if (flags & 1)
        operator_delete_sized(this, 0x98);
    return this;
}
