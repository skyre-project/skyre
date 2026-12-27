// StaggerEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StaggerEffect.h
#include "types/ActiveEffect.h"
#include "types/StaggerEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/Character.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418fbb70[];
struct Obj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void Actor_Stagger(Actor* self, float mag, Character* src);  // 14069fc00
extern "C" float HitData_CalculateStagger(char* a, Actor* b, long long c, float d);  // 1407f0690
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
// Sets a per-thread tag word for the duration of the allocation, restored on scope exit.
struct TagScope {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope() {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        p = (int*)(tls + 0x768);
        old = *p;
        *p = 0x5F;
    }
    ~TagScope() { *p = old; }
};
}
struct Actor;
struct MagicTarget;
namespace {
// Struct_1405e2cd0_arArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e2cd0_arArgs {
    void* target;  // 00  // src: FO4_PDB (confidence: high) (ActiveEffectFactory::CheckTargetArgs::pTarget)
};
static_assert(sizeof(Struct_1405e2cd0_arArgs) == 0x8, "Struct_1405e2cd0_arArgs layout");
}
// Opaque_1405e2cd0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e2cd0_obj;

// sub_1405e2bc0  name: StaggerEffect::StaggerEffect  // src: FO4_PDB (StaggerEffect::StaggerEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// StaggerEffect ctor: base ctor call, then set vftable, return this.
StaggerEffect* StaggerEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */ /* src: GUESS (low) */, MagicItem* apSpell /* name src: FO4_PDB */ /* src: GUESS (low) */, long long apEffect /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1405e2bc0);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    *(void**)this = StaggerEffect_vftable;  // sets StaggerEffect vftable after base ctor
    return this;  // src: GUESS (low)
}

// sub_1405e2d30  name: StaggerEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405e2d30: look up a handle via sub_1405d26e0, query two helpers, then release a refcounted sub-object.
void StaggerEffect::Start() {
    SKD_FN(1405e2d30);
    ActiveEffect* const self_ = this;  // src: GUESS (medium)
    Actor* target = MagicTarget_GetTargetAsActor((Obj*)self_->target);  // src: GUESS (medium)
    if (!target) return;
    unsigned casterHandle = self_->caster;  // src: GUESS (medium)
    Actor* refObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, (char**)&refObj);
    float magnitude = self_->GetMagnitude();  // src: GUESS (medium)
    float result = HitData_CalculateStagger((char*)refObj, target, 0, magnitude);  // src: GUESS (low)
    Actor_Stagger(target, result, 0);
    if (refObj) {
        // Drop one reference; free the sub-object when the low bits reach zero.
        unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;  // src: GUESS (medium)
        if ((refCount & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*refObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
    }
}

// sub_1405e2de0  name: StaggerEffect::~StaggerEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~StaggerEffect())
// sub_1405e2de0: scalar deleting destructor (base dtor, optional sized free of 0x90 bytes, returns this)
StaggerEffect* StaggerEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */) {
    SKD_FN(1405e2de0);
    this->Destruct_1405bccd0();
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405e2bf0  name: StaggerEffect::Instantiate  // src: FO4_PDB (StaggerEffect::Instantiate, grow rv6 G3)
// sub_1405e2bf0: TLS-tagged pool allocation of a 0x90-byte StaggerEffect, ctor + vtable set; returns object or null.
// static
StaggerEffect* StaggerEffect::Instantiate(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */) {
    SKD_FN(1405e2bf0);
    TagScope tagScope;  // src: GUESS (low)
    // One-time init of the memory manager's pool before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(initA, initB, (void*)initC);  // src: GUESS (low)
        // Install the StaggerEffect vtable after construction.
        *(void**)effect = StaggerEffect_vftable;
    }
    return (StaggerEffect*)effect;  // src: GUESS (low)
}

// sub_1405e2cd0  name: StaggerEffect::CheckTarget  // src: FO4_PDB (StaggerEffect::CheckTarget, loose hash (mnemonics + operand kinds), unique on both sides)
// static
bool StaggerEffect::CheckTarget(void* arArgs__p) {
    SKD_FN(1405e2cd0);
    Struct_1405e2cd0_arArgs* arArgs /* name src: FO4_PDB */ = (Struct_1405e2cd0_arArgs*)arArgs__p;
    bool matched = false;  // src: GUESS (low)
    Opaque_1405e2cd0_obj* obj = (Opaque_1405e2cd0_obj*)arArgs->target;  // src: GUESS (medium)
    if (obj) {
        Actor* actor = ((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)((MagicTarget*)obj);  // src: GUESS (low)
        if (actor) {
            // Slot 099 (+0x4C8) is Actor_vtbl::IsDead(notEssential).
            if (!actor->IsDead(false) && (actor->actorState1.lifeState & 0x1e00000) != 0x200000) {
                return true;
            }
        }
    }
    return matched;  // src: GUESS (low)
}
