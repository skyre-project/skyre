// LockEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LockEffect.h
#include "types/REFR_LOCK.h"
#include "types/ActiveEffect.h"
#include "types/LockEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/MagicTarget.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418f8250[];
extern "C" unsigned char REFR_LOCK_SetLocked(char* self, char on);  // 140180d30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405c9d00  name: LockEffect::LockEffect  // src: FO4_PDB (LockEffect::LockEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// LockEffect ctor: base ctor call, set vftable, return this.
LockEffect* LockEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c9d00);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    *(void**)this = LockEffect_vftable;  // store vftable pointer into the object
    return this;  // src: GUESS (low)
}

// sub_1405c9e10  name: LockEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// Guarded virtual-check dispatch: create/initialise a record via sub_140301160 or forward to sub_1405bb3b0.
long long LockEffect::Start_1405c9e10() {
    SKD_FN(1405c9e10);
    LockEffect* self /* src: GUESS (high) */ = this;
    MagicTarget* target = self->target;
    long long targetRef = (long long)target->GetTargetStatsObject();  // src: GUESS (low)
    TESObjectREFR* lockRef = (TESObjectREFR*)targetRef;  // src: GUESS (medium)
    if (targetRef) {
        // Only proceed when the target's second virtual check reports no lock state.
        target = self->target;
        targetRef = ((long long (*)(void*))(*(const MagicTarget_vtbl**)(target))->MagicTargetIsActor)(target);
        if (!(char)targetRef) {
            REFR_LOCK* lock = (REFR_LOCK*)lockRef->GetLock();  // src: GUESS (medium)
            if (!lock || (lock->flags & 3) == 2) {
                REFR_LOCK* newLock = (REFR_LOCK*)lockRef->AddLock();  // src: GUESS (medium)
                float magnitude = ((ActiveEffect*)self)->GetMagnitude();  // src: GUESS (medium)
                newLock->key = nullptr;
                ((char*)newLock)[0x10] = 2;
                ((char*)newLock)[0] = (char)(int)magnitude;
                REFR_LOCK_SetLocked((char*)newLock, 1);
                lockRef->AddLockChange();
                return 0;
            } else {
                ((ActiveEffect*)self)->Dispel(0);
                return 0;
            }
        }
    }
    return targetRef;  // src: GUESS (low)
}

// sub_1405c9f10  name: LockEffect::~LockEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~LockEffect())
// Scalar deleting dtor: base dtor, conditional sized free (size 0x90), returns this.
LockEffect* LockEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c9f10);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90u);
    return this;
}

// sub_1405c9d30  name: LockEffect::Instantiate  // src: FO4_PDB (LockEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// LockEffect factory: TLS tag scope, allocate 0x90, construct, set vtable.
// static
LockEffect* LockEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */ /* src: GUESS (low) */, MagicItem* apSpell /* name src: FO4_PDB */ /* src: GUESS (low) */, long long apEffect /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1405c9d30);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (low) (per-thread block)
    TagScope tag((unsigned*)&tlsBase->allocTag);  // sets thread tag 0x5F for the scope
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the allocator
    ActiveEffect* obj = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90ULL, 0u, false);  // src: GUESS (medium) (LockEffect instance)
    if (obj) {
        obj->Construct(apCaster, apSpell, (void*)apEffect);  // construct the effect in place
        *(void**)obj = LockEffect_vftable;  // set vtable
        return (LockEffect*)obj;
    }
    return nullptr;
}
