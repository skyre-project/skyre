// OpenEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OpenEffect.h
#include "types/REFR_LOCK.h"
#include "types/ActiveEffect.h"
#include "types/OpenEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" char DAT_1418f9e18[];
extern "C" int sub_140180dc0(int v);
extern "C" long long sub_140301420(TESObjectREFR* self);
extern "C" long long TESObjectREFR_UnLock(void* self);  // 140301500
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x5F;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1405d9910  name: OpenEffect::OpenEffect  // src: FO4_PDB (OpenEffect::OpenEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// OpenEffect constructor: runs base ctor, sets vftable to OpenEffect, returns this.
OpenEffect* OpenEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d9910);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    *(void**)this = OpenEffect_vftable;  // vftable for OpenEffect
    return this;  // src: GUESS (low)
}

// sub_1405d9a20  name: OpenEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
long long OpenEffect::Start_1405d9a20() {
    SKD_FN(1405d9a20);
    OpenEffect* self /* src: GUESS (high) */ = this;
    long long result;
    TESObjectREFR* child;  // src: GUESS (low)
    REFR_LOCK* lock;  // src: GUESS (medium)
    int magnitudeInt;  // src: GUESS (medium)
    int otherValue;  // src: GUESS (low)
    MagicTarget* target = self->target;
    result = (long long)target->GetTargetStatsObject();
    child = (TESObjectREFR*)result;
    if (result) {
        result = ((long long (*)(void*))(*(const MagicTarget_vtbl**)(self->target))->MagicTargetIsActor)(self->target);
        if (!(char)result) {
            lock = (REFR_LOCK*)child->GetLock();
            float magnitude = ((ActiveEffect*)self)->GetMagnitude();  // src: GUESS (medium)
            magnitudeInt = sub_140180dc0(magnitude);
            otherValue = sub_140301420(child);
            result = sub_140180dc0(otherValue);
            if (lock) {
                if (magnitudeInt >= (int)result)
                    return TESObjectREFR_UnLock(child);
            }
        }
    }
    return result;
}

// sub_1405d9b10  name: OpenEffect::~OpenEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~OpenEffect())
// sub_1405d9b10: init-or-free-with-size-0x90 helper; runs sub_1405bccd0(self), frees self (size 0x90) if flags&1, returns self.
OpenEffect* OpenEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d9b10);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405d9940  name: OpenEffect::Instantiate  // src: FO4_PDB (OpenEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// sub_1405d9940: allocate and construct OpenEffect (0x90 bytes) under TLS tag 0x5F; returns object or null.
// static
OpenEffect* OpenEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405d9940);
    TagScope tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocates the 0x90-byte OpenEffect block
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
        *(void**)effect = OpenEffect_vftable;
        return (OpenEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
