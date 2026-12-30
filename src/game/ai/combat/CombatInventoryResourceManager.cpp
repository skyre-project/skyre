// CombatInventoryResourceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryResourceManager.h
#include "types/CombatInventoryResourceManager.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_140824bb0.h"
#include "types/CombatInventoryItem.h"
#include "types/Struct_14082a1c0.h"
#include "global_names.h"  // global names
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140829f30_unk178_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140829f30_unk178_el_b {
    char* item;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140829f30_unk178_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140829f30_unk178_unk00 {
    unsigned char _pad_0[0x10];
    unsigned long long item;  // 10  src: GUESS (low) (field of CombatInventoryItem)
};
}
// Opaque_140829da0_ptrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140829da0_ptrA;
// Opaque_140829da0_ptrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140829da0_ptrB;
namespace {
}
extern "C" char* BSTArrayBase_ctor(void* a);
namespace {
// Struct_140829f30_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140829f30_unk08_el {
    unsigned int actorValueIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140829f30_unk08_el) == 0x10, "Struct_140829f30_unk08_el layout");
}
namespace {
// Struct_140829f30_unk178_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140829f30_unk178_el {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140829f30_unk178_el) == 0x10, "Struct_140829f30_unk178_el layout");
}
namespace {
// Struct_140829f30_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140829f30_owner {
    unsigned char _pad_0[0x178];
    char* equippedItems;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x8];
    unsigned int ownerCount;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_140829f30_owner) == 0x190, "Struct_140829f30_owner layout");
}
namespace {
// Struct_140829f30_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140829f30_unk20 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140829f30_unk20) == 0xC0, "Struct_140829f30_unk20 layout");
}
namespace {
// Struct_140829f30_owner2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140829f30_owner2 {
    unsigned char _pad_0[0x178];
    Struct_140829f30_unk178_el* equippedItems;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x8];
    unsigned int counterCount;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_140829f30_owner2) == 0x190, "Struct_140829f30_owner2 layout");
}
extern "C" unsigned CombatInventoryItemDataMap_GetCount_2bca0(char* self, unsigned long long key, unsigned long long idx);
extern "C" float Actor_GetRestoreActorValueRate(char* self, unsigned key);
extern "C" unsigned sub_14082a1c0(Struct_14082a1c0* self, unsigned key, float f2, float f3);
extern "C" float DAT_1417ed6a8;
namespace {
// Struct_140829e10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140829e10_self {
    unsigned char _pad_0[0x30];
    float requiredMult;                        // 30  src: GUESS (low) (field of CombatInventoryResourceManager)
    float regenTime;                        // 34  src: GUESS (low) (field of CombatInventoryResourceManager)
};
static_assert(sizeof(Struct_140829e10_self) == 0x38, "Struct_140829e10_self layout");
}
extern "C" void* CombatInventoryResourceManager_GetActorValueEntry(void* self /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */);
namespace {
// Struct_14082a1c0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a1c0_record {
    int actorValueIndex;                          // 00  src: GUESS (medium)
    float startAmount;                        // 04  src: GUESS (low)
    float currentAmount;                        // 08  src: GUESS (low)
    float restoreRate;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a1c0_record) == 0x10, "Struct_14082a1c0_record layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_1417efb40[];

// sub_140829da0  name: CombatInventoryResourceManager::CombatInventoryResourceManager  // src: FO4_PDB (??0CombatInventoryResourceManager@@QEAA@PEAVActor@@PEBVCombatInventory@@MM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.8)
// Opaque_140829da0_ptrA: an object the code only passes on; src: SHAPE (class not known)
char* CombatInventoryResourceManager::Construct_140829da0(void* ptrA__p, void* ptrB__p, float floatA /* src: GUESS (low) */, float floatB /* src: GUESS (low) */) {
    SKD_FN(140829da0);
    CombatInventoryResourceManager* self /* src: GUESS (high) */ = this;
    Opaque_140829da0_ptrA* ptrA /* src: GUESS (low) */ = (Opaque_140829da0_ptrA*)ptrA__p;
    Opaque_140829da0_ptrB* ptrB /* src: GUESS (low) */ = (Opaque_140829da0_ptrB*)ptrB__p;
    self->actorValueArray = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    BSTArrayBase_ctor(&self->actorValueArraySize);  // src: GUESS (low)
    self->requiredMult = floatA;
    self->owner = ptrA;
    self->regenTime = floatB;
    self->inventory = ptrB;
    return (char*)self;  // src: GUESS (low)
}

// sub_140829f30  name: CombatInventoryResourceManager::GetActorValueEntry  // src: LE_MAP (?GetActorValueEntry@CombatInventoryResourceManager@@QAEAAUActorValueEntry@1@PAVCombatInventoryItem@@W4Index@ActorValue@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140829f30: find the 16-byte entry in the table at this+8 (count +0x18) keyed by a3, creating it via
// sub_14082a1c0 if missing. For keys 0x40/0x52 the owner's list at (+0x28)->+0x178 (count +0x188) is searched
// for a2 first, and the counterpart key is pushed through the owner's interface (+0xB8) when needed.
Struct_140824bb0* CombatInventoryResourceManager::GetActorValueEntry(CombatInventoryItem* item /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(140829f30);
    Struct_14082a1c0* self /* src: GUESS (high) */ = (Struct_14082a1c0*)this;
    unsigned entryScan = 0;  // src: GUESS (low)
    unsigned foundSlot;  // src: GUESS (medium)
    unsigned entryIdx;  // src: GUESS (medium)
    float amount;  // what the actor has of it

    if (key == 0x40 || key == 0x52) {
        Struct_140829f30_owner* owner = (Struct_140829f30_owner*)self->inventory;  // src: GUESS (medium)
        unsigned long long ownerMatch = 0xFFFFFFFFull;  // src: GUESS (medium)
        unsigned ownerScan = 0;  // src: GUESS (medium)
        unsigned ownerCount = owner->ownerCount;  // src: GUESS (medium)
        if (!ownerCount)
            goto LABEL_16;
        while ((unsigned)ownerMatch == 0xFFFFFFFFu) {
            ownerMatch = ownerScan;
            unsigned long long idx = ownerScan++;
            if (((Struct_140829f30_unk178_el_b*)owner->equippedItems)[idx].item != (char*)item)
                ownerMatch = 0xFFFFFFFFull;
            if (ownerScan >= ownerCount) {
                if ((unsigned)ownerMatch == 0xFFFFFFFFu)
                    goto LABEL_16;
                break;
            }
        }
    }
    {
        unsigned tableCount = self->unk18;  // src: GUESS (medium)
        foundSlot = 0xFFFFFFFFu;
        if (!tableCount)
            goto LABEL_14;
        while (foundSlot == 0xFFFFFFFFu) {
            foundSlot = entryScan;
            unsigned long long j = entryScan++;
            if (((Struct_140829f30_unk08_el*)self->entries)[j].actorValueIndex != key)
                foundSlot = 0xFFFFFFFFu;
            if (entryScan >= tableCount)
                goto LABEL_14;
        }
        return &((Struct_140824bb0*)self->entries)[foundSlot];
    }
LABEL_14:
    if (foundSlot != 0xFFFFFFFFu)
        return &((Struct_140824bb0*)self->entries)[foundSlot];
    {
        char* iface = (char*)((Struct_140829f30_unk20*)self->owner)->actorValueOwner;  // src: GUESS (medium)
        float rate = Actor_GetRestoreActorValueRate((char*)self->owner, key);  // src: GUESS (low)
        float weight = ((ActorValueOwner*)iface)->GetActorValue(key);  // src: GUESS (low)
        entryIdx = sub_14082a1c0(self, key, weight, rate);
    }
    goto LABEL_27;

LABEL_16: {
    amount = kFloat_Max;  // unlimited, unless an actor value stands for it
    char* owner = (char*)self->inventory;  // src: GUESS (low)
    if (CombatInventoryItemDataMap_GetCount_2bca0(owner + 0xE8, (unsigned long long)item->item, 0xFFFFFFFFull) == 1) {
        Struct_140829f30_owner2* owner2 = (Struct_140829f30_owner2*)self->inventory;  // src: GUESS (medium)
        unsigned counterMatch = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned counterCount = owner2->counterCount;  // src: GUESS (medium)
        if (counterCount) {
            while (1) {
                unsigned prev = entryScan;  // src: GUESS (medium)
                if (counterMatch != 0xFFFFFFFFu)
                    break;
                unsigned long long k = entryScan++;
                counterMatch = prev;
                if (((Struct_140829f30_unk178_unk00*)owner2->equippedItems[k].unk00)->item !=
                    (unsigned long long)item->item)
                    counterMatch = 0xFFFFFFFFu;
                if (entryScan >= counterCount) {
                    if (counterMatch == 0xFFFFFFFFu)
                        goto LABEL_26;
                    break;
                }
            }
            unsigned counterKey = 0x40;  // src: GUESS (medium)
            if (key == 0x40)
                counterKey = 0x52;
            char* iface = (char*)((Struct_140829f30_unk20*)self->owner)->actorValueOwner;
            amount = ((ActorValueOwner*)iface)->GetActorValue(counterKey);
        }
    }
}
LABEL_26:
    entryIdx = sub_14082a1c0(self, 0xFFFFFFFFu, amount, 0.0f);
LABEL_27:
    return &((Struct_140824bb0*)self->entries)[entryIdx];
}

// sub_140829e10  name: CombatInventoryResourceManager::DecayTargetRecord  // src: GUESS (confidence: low) (vtable slot 0x80 yields an index, then a record's float at +8 is decremented by a delta under thresh)
// sub_140829e10: vfunc-gated lookup via sub_140829f30; subtracts v9 from record+8 unless both thresholds hold.
char CombatInventoryResourceManager::DecayTargetRecord(CombatInventoryItem* target /* src: GUESS (medium) */) {
    SKD_FN(140829e10);
    Struct_14082a1c0* self /* src: GUESS (medium) */ = (Struct_14082a1c0*)this;
    unsigned int index = 0xFFFFFFFF;  // src: GUESS (low)
    float delta = 0.0f;  // src: GUESS (medium)
    // vtable slot 0x80 (index 16) fills index and reports whether the lookup succeeded
    if (target->GetResource(&index)) {
        Struct_140824bb0* record = (Struct_140824bb0*)CombatInventoryResourceManager_GetActorValueEntry(self, target, index);  // src: GUESS (medium)
        float value = record->remainingAmount;  // src: GUESS (medium)
        if (delta * ((Struct_140829e10_self*)self)->requiredMult >= value &&
            delta >= record->maxAmount * ((Struct_140829e10_self*)self)->regenTime)
            return 0;
        record->remainingAmount = value - delta;
    }
    return 1;
}

// sub_140829eb0  name: CombatInventoryResourceManager::CombatTryApplyIndexedDelta  // src: GUESS (confidence: low) (queries source vtable+0x80 for index and delta, then compares and decrements record+8 only when it e)
// Calls vtable+0x80 on a2 to fetch an index and delta; if matched, adjusts record field at +8.
char CombatInventoryResourceManager::CombatTryApplyIndexedDelta(CombatInventoryItem* source /* src: GUESS (low) */) {
    SKD_FN(140829eb0);
    Struct_14082a1c0* context /* src: GUESS (low) */ = (Struct_14082a1c0*)this;
    struct Out {
        unsigned int index; /* src: GUESS (medium) */
        float delta; /* src: GUESS (medium) */
    } out;  // src: GUESS (medium)
    out.index = 0xFFFFFFFFu;
    out.delta = 0.0f;
    if (!source->GetResource(&out.index))
        return 1;
    Struct_140824bb0* record = ((Struct_140824bb0 * (*)(Struct_14082a1c0 * controller /* src: GUESS (low) */, void* source /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */)) CombatInventoryResourceManager_GetActorValueEntry)(context, source, out.index);  // src: GUESS (medium)
    float value = record->remainingAmount;  // src: GUESS (medium)
    if (value == record->initialAmount) {
        record->remainingAmount = value - out.delta;
        return 1;
    }
    return 0;
}

// sub_14082a1c0  name: CombatInventoryResourceManager::AddEntry  // src: GUESS (confidence: low) (reserves a slot via BSTArrayBase::ReserveSlot, then writes a 16-byte kind/weight/extra record and re)
// sub_14082a1c0: scrap-array alloc of a 16-byte record {int a2; float a3; float a3; float a4}; returns index or -1
unsigned CombatInventoryResourceManager::AddEntry(int kind /* src: GUESS (low) */, float weight /* src: GUESS (low) */, float extra /* src: GUESS (low) */) {
    SKD_FN(14082a1c0);
    Struct_14082a1c0* self /* src: GUESS (low) */ = (Struct_14082a1c0*)this;
    void* allocFunctor[2];  // src: GUESS (medium) allocator functor: vtable + owner
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor[1] = self;
    try {
        // reserve one slot in the scrap array; the callee returns the index or -1 on failure
        unsigned index = BSTArrayBase_AddUninitialized(&self->unk18, allocFunctor, self->unk10, 0x10);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu) {
            // record is 16 bytes: int kind, float weight, float weight, float extra
            Struct_14082a1c0_record* record = &((Struct_14082a1c0_record*)self->entries)[index];  // src: GUESS (medium)
            record->actorValueIndex = kind;
            record->startAmount = weight;
            record->currentAmount = weight;
            record->restoreRate = extra;
        }
        return index;  // src: GUESS (low) index, or 0xFFFFFFFF if the reserve failed
    } catch (...) {
        throw;
    }
}
