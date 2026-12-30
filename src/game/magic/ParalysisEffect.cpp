// ParalysisEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ParalysisEffect.h
#include "types/MagicTarget.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include "types/ParalysisEffect.h"
#include "types/AIProcess.h"
#include "types/ActiveEffect.h"
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
struct ValueModifierEffect;

namespace {
// Struct_1405d9d40_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d9d40_inner {
    unsigned char _pad_0[0x240];
    unsigned long long unk240;  // 240
};
static_assert(sizeof(Struct_1405d9d40_inner) == 0x248, "Struct_1405d9d40_inner layout");
}
extern "C" char DAT_1418f9f10[];
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* magicTarget);  // 1405d26e0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueActorKnockParalyze(void* a, Actor* b);  // 140668270
extern "C" void* DAT_143242650;
extern "C" void ActiveEffect_Dispel(ActiveEffect* self, char force);  // 1405bb3b0
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a /* src: GUESS (low) */);  // 140675310
extern "C" void ValueModifierEffect_Finish(ValueModifierEffect* effect /* src: GUESS (low) */);  // 1405e7570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_1405d9b50  name: ParalysisEffect::ParalysisEffect  // src: FO4_PDB (ParalysisEffect::ParalysisEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_1405d9b50: ParalysisEffect constructor (calls base ctor, sets vtable, returns this)
ParalysisEffect* ParalysisEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d9b50);
    this->ValueModifierEffect::Construct(apCaster, apSpell, (long long)apEffect);
    (*(void**)this) = ParalysisEffect_vftable;  // install ParalysisEffect vtable after base ctor
    return this;
}

// sub_1405d9c60  name: ParalysisEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405d9c60: fetch Obj at a1+0x50 via sub_1405d26e0, gate on vcall +0x4c8, dispatch, then vcall +0x278
void ParalysisEffect::Start() {
    SKD_FN(1405d9c60);
    MagicTarget* targetRef = this->target;  // src: GUESS (medium)
    if (targetRef) {
        Actor* actor = MagicTarget_GetTargetAsActor(targetRef);  // src: GUESS (medium)
        if (actor) {
            if (!actor->IsDead(true)) {
                this->Start_1405e72b0();
                if (TaskQueueInterface_ShouldUseTaskQueue()) {
                    TaskQueueInterface_QueueActorKnockParalyze(TaskQueueInterface_pInstance, actor);
                } else {
                    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (low)
                    if (process)
                        process->KnockParalyze(actor);
                }
                actor->StopCurrentDialogue();
            }
        }
    }
}

// sub_1405d9cf0  name: ParalysisEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// sub_1405d9cf0: guarded virtual check on this+0x50, then tail-call sub_1405bb3b0((ActiveEffect*)self, 1)
long long ParalysisEffect::Update_1405d9cf0(float delta) {
    SKD_FN(1405d9cf0);
    this->ValueModifierEffect::Update(delta);
    Actor* result = 0;  // src: GUESS (confidence: low) (read off the code: result -> Actor)
    MagicTarget* target = this->target;
    if (target) {
        result = MagicTarget_GetTargetAsActor(target);
        if (result) {
            // vtbl slot 0x4C8 / 8 = 0x99 -> IsDead(this, notEssential)
            Actor* actor = result;  // src: GUESS (medium)
            bool ok = actor->IsDead(true);
            if (ok) {
                return ((long long (*)(ActiveEffect*, char))ActiveEffect_Dispel)(this, 1);
            }
        }
    }
    return (long long)result;
}

// sub_1405d9d40  name: ParalysisEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405d9d40: if this->[+0x50] -> sub_1405d26e0 -> sub_140675310 yields a non-null ptr, zero its qword at +0x240; then tail-call sub_1405e7570((ValueModifierEffect*)this).
void ParalysisEffect::Finish() {
    SKD_FN(1405d9d40);
    MagicTarget* target = this->target;
    if (target) {
        // MagicTarget::AsActor: resolve the target to its Actor
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium) returns Actor*
        if (actor) {
            Struct_1405d9d40_inner* inner = (Struct_1405d9d40_inner*)((char* (*)(char*))Actor_GetCharController)((char*)actor);  // src: GUESS (low)
            if (inner)
                inner->unk240 = 0;
        }
    }
    return (void)(ValueModifierEffect_Finish(this));
}

// sub_1405d9e00  name: ParalysisEffect::~ParalysisEffect  // src: COMMONLIB (vtable slot 0x13: ~ParalysisEffect() override)
// sub_1405d9e00: deleting-dtor thunk for a 0x98-byte object; runs base dtor, frees if flag bit 0 set, returns this.
ParalysisEffect* ParalysisEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405d9e00);
    this->Destruct_1405bccd0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405d9b80  name: ParalysisEffect::Instantiate  // src: FO4_PDB (ParalysisEffect::Instantiate, grow rv6 G3)
// sub_1405d9b80: TLS-tagged allocate-and-construct of a 0x98-byte ParalysisEffect (returns null on alloc failure).
// static
ParalysisEffect* ParalysisEffect::Instantiate_1405d9b80(Actor* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, Struct_1405baa30* initArg3 /* src: GUESS (low) */) {
    SKD_FN(1405d9b80);
    TagScope tag(0x5F);  // src: GUESS (high) (RAII tag restore)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ValueModifierEffect* obj = (ValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium) (allocated effect instance)
    if (obj) {
        obj->Construct(initArg1, initArg2, (long long)initArg3);
        *(void**)obj = ParalysisEffect_vftable;
    }
    return (ParalysisEffect*)obj;
}
