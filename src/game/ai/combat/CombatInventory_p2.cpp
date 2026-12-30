// CombatInventory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatInventory.cpp.
#include "types/CombatInventory.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatInventoryItem.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_140824bb0.h"
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_140825340.h"
#include "types/Struct_140825220.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatController.h"
#include "types/_nested.h"
#include "types/TESObjectWEAP.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/TESAmmo.h"
#include "types/CombatInventoryItemTorch.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/ActorValueOwner.h"
#include "types/Struct_140823ef0.h"

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_140824480_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140824480_entries_el {
    void* item;                        // 00  src: GUESS (medium)
    float equipTime;                        // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140824480_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140824480_obj {
    unsigned char _pad_0[0x28];
    unsigned int handleBits;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* list;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140824480_obj) == 0xD8, "Struct_140824480_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool sub_1406cbd70(Actor* p);
extern "C" float CombatInventoryItem_GetMinEquipTime(void* p);  // 14082ce60
extern "C" char DAT_14324430c[];
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
struct CombatInventory;
struct CombatInventoryItem;
namespace {
// Struct_1408248d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408248d0_self {
    unsigned char _pad_0[0x188];
    int unk188;  // 188
    unsigned char _pad_18C[0x1C];
    float unk1A8;  // 1A8
    unsigned char _pad_1AC[0x4];
    float unk1B0;                       // 1B0
    float unk1B4;                       // 1B4
};
static_assert(sizeof(Struct_1408248d0_self) == 0x1B8, "Struct_1408248d0_self layout");
}
extern "C" bool CombatInventory_CheckMinimumRange(CombatInventory*, CombatInventoryItem*);  // 140829cc0
extern "C" bool CombatInventory_IsItemEquipped(CombatInventory*, CombatInventoryItem*);  // 140824770
extern "C" char DAT_1420a3388[];
extern "C" char DAT_1420a3370[];
extern "C" char DAT_1420a33a0[];
extern "C" char DAT_1420a33b8[];
extern "C" char DAT_1420a34c0[];
namespace {
// Struct_140824bb0_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824bb0_actorRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140824bb0_actorRef) == 0x30, "Struct_140824bb0_actorRef layout");
}
namespace {
// Struct_140824bb0_controller: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140824bb0_controller {
    unsigned char _pad_0[0x28];
    unsigned int actorHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140824bb0_controller) == 0xD8, "Struct_140824bb0_controller layout");
}
extern "C" float DAT_1420a3478;
extern "C" float DAT_1420a3490;
extern "C" char vtbl_141947440[];
namespace {
struct Slot {
    float weight;
    int pad;
    char* entry;
};
struct SortedArray {  // BSTSmallArray<Slot, 2048 bytes inline>
    unsigned hdr;  // capacity | 0x80000000 while inline
    unsigned pad;
    union {
        Slot inl[128];
        Slot* heap;
    };
    unsigned size;
};
static_assert(offsetof(SortedArray, size) == 0x808, "SortedArray");
struct Functor {
    void* vtbl;
    void* arr;
};
struct BudgetCtx {  // temporary scatter table of resource budgets + its parameters
    long long q0;
    long long data;
    int i10;
    int pad14;
    unsigned size18;
    unsigned pad1c;
    char* actor;
    void* owner;
    float costScale;
    float maxScale;
};
static_assert(offsetof(BudgetCtx, costScale) == 0x30, "BudgetCtx");
struct Cost {
    unsigned id;
    float cost;
};
__forceinline Slot* Data(SortedArray& a) {
    return (int)a.hdr < 0 ? a.inl : a.heap;
}
}
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, Functor* f, Slot* data, unsigned cap, unsigned index, unsigned elemSize);  // 140ce0ab0
extern "C" Struct_140824bb0* CombatInventoryResourceManager_GetActorValueEntry(BudgetCtx* ctx, char* entry, unsigned id);  // 140829f30
extern "C" void BSScrapArrayAllocator_Deallocate(BudgetCtx* ctx);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(SortedArray* arr);  // 140ce2900
namespace {
// Struct_140824f60_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140824f60_a1 {
    unsigned char _pad_0[0x8];
    char** items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int itemCount;  // 18  src: GUESS (medium)
};
}
// Opaque_140824f60_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140824f60_a1;
namespace {
// Struct_140824f60_p_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140824f60_p::unk00; class not known)
struct Struct_140824f60_p_unk00 {
    unsigned char _pad_0[0x18];
    float unk18;  // 18
};
static_assert(sizeof(Struct_140824f60_p_unk00) == 0x1C, "Struct_140824f60_p_unk00 layout");
}
namespace {
// Struct_140824f60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824f60_p {
    Struct_140824f60_p_unk00* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140824f60_p) == 0x8, "Struct_140824f60_p layout");
}
extern "C" bool CombatInventory_CheckSlot(void* self, void* slot);  // 140825220
extern "C" unsigned CombatInventory_GetSlot(Struct_140825340* owner, BGSEquipSlot* node);
namespace {
// Struct_140826ba0_form_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140826ba0_form_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}
namespace {
// Struct_ActorRef_held: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ActorRef_held {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_140826ba0_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140826ba0_unk1F8 {
    unsigned char _pad_0[0x108];
    unsigned int raceFlags;  // 108  src: GUESS (low)
};
}
namespace {
// Struct_140826ba0_form_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140826ba0_form_el {
    void* spell;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}
namespace {
// Struct_140826ba0_Pairs_weapon: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140826ba0_Pairs_weapon {
    unsigned char _pad_0[0x19D];
    unsigned char anim;  // 19D  src: GUESS (low)
};
static_assert(sizeof(Struct_140826ba0_Pairs_weapon) == 0x19E, "Struct_140826ba0_Pairs_weapon layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e32a0[];
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219dd57;
extern "C" void* DAT_14219d258;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void* BGSEquipType_GetEquipSlotForForm(char* form);  // 1401d7470
extern "C" void* CombatInventory_CreateMagicInventoryItem(char* self, int kind, char* form, MagicItem* data);  // 140828180
extern "C" bool CombatInventory_AddItem_269a0(char* self, void* item, void* slot);  // 1408269a0
extern "C" void CombatMagicItemSkillChecker_ctor(void* functor, char* actor, char* spell);  // 140833340
extern "C" bool CombatMagicItemSkillChecker_CheckValid(void* functor);  // 1408333e0
extern "C" bool CombatInventory_AddArmor(CombatInventory* self, char* form);  // 1408279c0
extern "C" bool CombatInventory_AddMeleeWeapon(CombatInventory* self, char* form);  // 140827600
extern "C" float CombatInventoryItemTorch_CalculateScore_2e420(char* controller, char* form);  // 14082e420
namespace {
// Struct_140826ba0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140826ba0_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
    unsigned char _pad_1B[0x75];
    void* enchantment;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x105];
    unsigned char animationType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140826ba0_form) == 0x1A0, "Struct_140826ba0_form layout");
}
namespace {
// Struct_140826ba0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140826ba0_actor {
    unsigned char _pad_0[0x1F8];
    char* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140826ba0_actor) == 0x200, "Struct_140826ba0_actor layout");
}
extern "C" float CombatUtilities_CalculateItemMaxRange(char* actor, char* form, void* a3);  // 14086afe0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool Actor_CanUseWeapon(char* actor, char* form, bool ignore);  // 14068ac70
extern "C" void* BGSEquipSlot_GetRightHandSlot(void);  // 14038fa40
extern "C" void* BGSEquipSlot_GetEitherHandSlot(void);  // 14038fa50
extern "C" void CombatInventory_AddRangedWeapon(char* self, char* weapon, TESAmmo* ammo);  // 1408277f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" int TESShout_GetHighestVariation(char* shout);  // 140387e20
extern "C" void BGSDefaultObjectManager_ctor(void* p);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
// 1415a7d0c
namespace {
struct Functor_140826ba0 {
    void* vtbl;
    void* arr;
};
struct ActorRef {  // the controller's actor: a raw pointer, or a handle resolved with a reference held
    char* actor;
    char* held;
    __forceinline explicit ActorRef(char* ctlArg) : actor(0), held(0) {
        CombatController* ctl = (CombatController*)ctlArg;
        unsigned h;
        if (ctl->cacheCount) {
            actor = (char*)ctl->cachedAttacker;
            h = 0;
        } else {
            h = ctl->attackerHandle;
        }
        if (h) {
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&h, &held);
            actor = held;
        }
    }
    __forceinline ~ActorRef() {
        if (held && (_InterlockedDecrement((volatile long*)&((Struct_ActorRef_held*)held)->unk28[0]) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_ActorRef_held*)held)->unk20[0])->DeleteThis();
    }
};
__forceinline void Append(char* arr, char* form) {  // BSTArray<TESForm*> {data +0, capacity +8, size +0x10}
    Functor_140826ba0 f = {vtbl_1417e16e8, arr};
    unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, &f, ((clib::BSTArray<void*>*)arr)->capacity, 8);
    if (idx != 0xffffffffu)
        ((char**)((clib::BSTArray<void*>*)arr)->data)[idx] = form;
}
__forceinline bool Pairs(Struct_140826ba0_Pairs_weapon* weapon, char* ammoArg) {
    TESAmmo* ammo = (TESAmmo*)ammoArg;
    unsigned char anim = weapon->anim;
    return ((anim - 7) & 0xfd) == 0 && ammo->formType == 0x2a &&
           (unsigned)(((ammo->data_110.flags >> 2) & 1) ^ 1) == (unsigned)(anim == 9);
}
}
struct TESAmmo;
namespace {
// Struct_140827420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140827420_self {
    unsigned char _pad_0[0xB0];
    void* unkB0;                        // B0
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0xC];
    void* unkC8;  // C8
    unsigned char _pad_D0[0x8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140827420_self) == 0xE0, "Struct_140827420_self layout");
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
namespace {
// Struct_140827510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140827510_self {
    unsigned char _pad_0[0xB0];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    void* unkC8;                        // C8
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140827510_self) == 0xD8, "Struct_140827510_self layout");
}
// 1408277f0
namespace {
struct AllocFunctor {
    void* vptr;
    void* ref;
    AllocFunctor(void* arrayPtr /* src: GUESS (medium) */) : vptr((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), ref(arrayPtr) {}
    ~AllocFunctor() {}
};
}
namespace {
// Struct_140829b20_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140829b20_ownerRef {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x10];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int actorStateFlags;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140829b20_ownerRef) == 0xCC, "Struct_140829b20_ownerRef layout");
}
namespace {
// Struct_140829b20_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140829b20_s {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x174];
    unsigned int unk190;  // 190
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_140829b20_s) == 0x198, "Struct_140829b20_s layout");
}
// 1402676c0
namespace {
struct HandleRefGuard {
    char* p;
    char* p2;
    ~HandleRefGuard() {
        if (p) {
            char* sub = p + 0x20;
            long v = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1;
            if ((v & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct RefObj {
    void* vt;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};
}

// sub_140824480  name: CombatInventory::CanEquip  // src: FO4_PDB (?CanEquip@CombatInventory@@QEAA_NIPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 12.1)
// sub_140824480: scans the entry array of object *a1 for a match against (a2 bit, a3) and returns bool.
bool CombatInventory::CanEquip(int bitIndex /* src: GUESS (medium) */, CombatInventoryItem* filter /* src: GUESS (medium) */) {
    SKD_FN(140824480);
    CombatInventory* holder /* src: GUESS (medium) */ = this;
    Struct_140824480_obj* obj = (Struct_140824480_obj*)(*(void**)holder);
    unsigned index = 0;  // src: GUESS (medium) loop index over entries
    unsigned handleBits;  // src: GUESS (low) handle bits for BSPointerHandle::get
    Actor* list;  // src: GUESS (low) entry container pointer
    if (obj->cacheCount) {
        list = (Actor*)obj->list;
        handleBits = 0;
    } else {
        handleBits = obj->handleBits;
        list = 0;
    }
    Actor* resolved = 0;  // src: GUESS (low) out value of handle lookup
    char* resolvedPtr = 0;  // src: GUESS (low) resolved object pointer
    RelGuard g = {0};
    if (handleBits) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleBits, &resolved);
        resolvedPtr = (char*)resolved;
        list = resolved;
    }
    g.p = resolvedPtr;
    bool found = sub_1406cbd70(list);  // src: GUESS (medium) result of container check
    if (found) {
        unsigned bitMask = filter ? filter->itemSlot.unk08 : (1u << bitIndex);  // src: GUESS (medium) flag mask to test
        if (holder->equippedItemArray.size) {
            do {
                char* entries = (char*)holder->equippedItemArray.data;  // src: GUESS (medium) entry array base
                CombatInventoryItem* entry = (CombatInventoryItem*)((Struct_140824480_entries_el*)entries)[index].item;  // src: GUESS (medium) current entry
                if (entry == (void*)filter)
                    break;
                if (bitMask & entry->itemSlot.unk08) {
                    if ((list->actorState2.weaponState & 0xE0u) >= 0x60) {
                        float dist = *(float*)AITimer_fTimer - ((Struct_140824480_entries_el*)entries)[index].equipTime;  // src: GUESS (low) distance to threshold
                        if (CombatInventoryItem_GetMinEquipTime(entry) > dist ||
                            entry->CheckBusy((*(void**)holder))) {
                            found = 0;
                            break;
                        }
                    }
                }
                ++index;
            } while (index < (unsigned int)(int)holder->equippedItemArray.size);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1408248d0  name: CombatInventory::CalculateCurrentEquipmentScore  // src: FO4_PDB (?CalculateCurrentEquipmentScore@CombatInventory@@QEBAMPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.1)
// sub_1408248d0: gated float weight computation via vfunc 0x40/0x28 of a2; returns -1.0f on early-out.
float CombatInventory::CalculateCurrentEquipmentScore(CombatInventoryItem* target /* src: GUESS (medium) */) {
    SKD_FN(1408248d0);
    CombatInventory* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: medium) (read off the code: target -> CombatInventoryItem)
    float weight = -1.0f;  // src: GUESS (medium)
    float bonus = 0.0f;  // src: GUESS (medium)
    bool gated;  // src: GUESS (medium)
    // early-out: target must have positive score and pass the gate check (CombatStyle::IsItemUsableAtRange)
    if (target->itemScore > 0.0f && CombatInventory_CheckMinimumRange(self, target)) {
        weight = target->itemScore;
        // gate passes when self has no handle-group flag, or the target is in the combat group (CombatGroup::ContainsHandle)
        gated = (int)self->equippedItemArray.size == 0 || CombatInventory_IsItemEquipped(self, target);
        float baseValue = target->GetEquipRange();  // src: GUESS (low)
        float total = baseValue + self->actorExtents;  // src: GUESS (low)
        float offset = gated ? *(float*)fCombatInventoryMaxRangeEquippedBonus : 0.0f;  // src: GUESS (low)
        float limit = self->effectiveDistanceMin;  // src: GUESS (low)
        if (limit <= offset + total) {
            float rangeVal = target->GetMinRange();  // src: GUESS (low)
            if (rangeVal > 0.0f) {
                float adj = gated ? 0.0f : *(float*)fCombatInventoryMinRangeUnequippedBonus;  // src: GUESS (low)
                if ((adj + self->actorExtents) + rangeVal > self->effectiveDistanceMax)
                    weight = weight * *(float*)fCombatInventoryMinRangeScoreMult;
            }
        } else {
            weight = weight * ((*(float*)fCombatInventoryMaxRangeScoreMult * total) / limit);
        }
        if (gated)
            bonus = *(float*)fCombatInventoryEquippedScoreBonus;
        weight = weight + bonus;
    }
    return weight;  // src: GUESS (low)
}

// sub_140824bb0  name: CombatInventory::FindCurrentMaximumRangeItem  // src: FO4_PDB (order: between 140824b40 and 140825900; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 934, here 929)
// sub_140824bb0 -- pick an entry of list `kind` of a combat inventory/selector a1 (a1[0] = combat controller; lists at
// a1+8+0x18*kind {data, ?, count}): every entry with a positive weight (vfunc +0x30) is inserted into a 128-slot small
// array sorted ascending by weight (binary search, sub_140ce0ab0); then, from the heaviest down, the first entry that
// is usable by the controller (vfunc +0x78) and either has no resource cost (vfunc +0x80 -> {id, cost} false) or whose
// cost fits the resource budget tracked in a temporary table (sub_140829f30(ctx, entry, id): +8 remaining, +0xc max;
// cost * DAT_1420a3478 >= remaining and cost >= DAT_1420a3490 * max rejects it) is returned (its cost is charged).
// Returns 0 when nothing qualifies. An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
CombatInventoryItem* CombatInventory::FindCurrentMaximumRangeItem(int listKind /* src: GUESS (medium) */) {
    SKD_FN(140824bb0);
    char** selector /* src: GUESS (medium) */ = (char**)this;
    CombatInventoryItem* picked = 0;  // src: GUESS (high)
    s64 listOff = 3ll * listKind;  // src: GUESS (medium)
    if (!*(unsigned*)&selector[listOff + 3])
        return picked;  // src: GUESS (low)
    SortedArray sorted;  // src: GUESS (medium)
    sorted.hdr = 0x80000000;
    BSTArrayBase_ctor(&sorted.size);
    for (unsigned entryIdx = 0; entryIdx < *(unsigned*)&selector[listOff + 3]; ++entryIdx) {
        char* entry = ((char**)selector[listOff + 1])[entryIdx];  // src: GUESS (medium)
        float weight = ((CombatInventoryItem*)entry)->GetMaxRange();  // src: GUESS (medium)
        if (!(weight > 0.0f))
            continue;
        unsigned insertAt = 0xffffffffu;  // src: GUESS (medium)
        unsigned count = sorted.size;  // src: GUESS (medium)
        if (count) {
            int lo = 0;  // src: GUESS (medium)
            int hi = (int)count - 1;  // src: GUESS (medium)
            if (hi >= 0) {
                do {
                    if (insertAt != 0xffffffffu)
                        break;
                    int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                    float x = Data(sorted)[mid].weight;  // src: GUESS (medium)
                    if (weight > x)
                        lo = mid + 1;
                    else if (!(x > weight))
                        insertAt = mid;
                    else
                        hi = mid - 1;
                } while (lo <= hi);
            }
            if (insertAt == 0xffffffffu) {
                insertAt = lo;
                if (lo == -1)
                    continue;
            }
        } else {
            insertAt = 0;
        }
        Functor functor = {vtbl_141947440, &sorted};  // src: GUESS (medium)
        if (BSTArrayBase_InsertUninitialized(&sorted.size, &functor, Data(sorted), sorted.hdr & 0x7fffffff, insertAt, 0x10)) {
            Slot* slots = Data(sorted);  // src: GUESS (medium)
            slots[insertAt].weight = weight;
            slots[insertAt].entry = entry;
        }
    }

    Struct_140824bb0_controller* controller = (Struct_140824bb0_controller*)selector[0];  // src: GUESS (medium)
    unsigned actorHandle;  // src: GUESS (medium)
    char* actor;  // src: GUESS (medium)
    if (controller->cacheCount) {
        actor = (char*)controller->actor;
        actorHandle = 0;
    } else {
        actorHandle = controller->actorHandle;
        actor = 0;
    }
    Struct_140824bb0_actorRef* actorRef = 0;  // src: GUESS (medium)
    if (actorHandle) {
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&actorHandle, (char**)&actorRef);
        actor = (char*)actorRef;
    }
    float maxScale = fCombatInventoryResourceRegenTime;  // src: GUESS (medium)
    float costScale = fCombatInventoryResourceCurrentRequiredMult;  // src: GUESS (medium)
    BudgetCtx budget;  // src: GUESS (medium)
    budget.q0 = 0;
    budget.data = 0;
    budget.i10 = 0;
    BSTArrayBase_ctor(&budget.size18);
    budget.actor = actor;
    budget.owner = selector;
    budget.costScale = costScale;
    budget.maxScale = maxScale;
    for (s64 i = (long long)sorted.size - 1; i >= 0; --i) {
        char* entry = Data(sorted)[i].entry;  // src: GUESS (medium)
        if (!((CombatInventoryItem*)entry)->CheckShouldEquip(selector[0]))
            continue;
        Cost cost;  // src: GUESS (medium)
        cost.id = 0xffffffffu;
        cost.cost = 0.0f;
        if (!((CombatInventoryItem*)entry)->GetResource(&cost)) {
            picked = (CombatInventoryItem*)entry;
            break;
        }
        Struct_140824bb0* budgetEntry = CombatInventoryResourceManager_GetActorValueEntry(&budget, entry, cost.id);  // src: GUESS (medium)
        float remaining = budgetEntry->remainingAmount;  // src: GUESS (medium)
        if (cost.cost * budget.costScale < remaining || cost.cost < budget.maxScale * budgetEntry->maxAmount) {
            budgetEntry->remainingAmount = remaining - cost.cost;
            picked = (CombatInventoryItem*)entry;
            break;
        }
    }
    if (budget.data) {
        BSScrapArrayAllocator_Deallocate(&budget);
        budget.size18 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&budget.size18);
    if (actorRef && (_InterlockedDecrement((volatile long*)&actorRef->refCount) & 0x3ff) == 0)
        ((NiRefObject*)&actorRef->handleRefObject)->DeleteThis();
    if ((int)sorted.hdr < 0 || sorted.heap) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&sorted);
        sorted.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&sorted.size);
    return picked;  // src: GUESS (low)
}

// sub_140824f60  name: CombatInventory::GetMaximumScore  // src: FO4_PDB (?GetMaximumScore@CombatInventory@@QEBAMW4CATEGORY@CombatInventoryItem@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 5.3 above the next one)
// locals: src: GUESS (confidence: high) (named from their use)
// Reads a float from an indexed entry in a 24-byte stride table, or 0.0f if empty.
float CombatInventory::GetMaximumScore(int index /* src: GUESS (high) */) {
    SKD_FN(140824f60);
    Opaque_140824f60_a1* self = (Opaque_140824f60_a1*)this;
    int64_t idx = (int64_t)index * 0x18;
    if (((Struct_140824f60_a1*)((char*)self + idx))->itemCount != 0) {
        Struct_140824f60_p* p = (Struct_140824f60_p*)((Struct_140824f60_a1*)((char*)self + idx))->items;
        return p->item->unk18;
    }
    return 0.0f;
}

// sub_140825220  name: CombatInventory::CheckSlot  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatInventory::CheckSlot: checks an equip slot and its parents, all or any by the slot's flag, against the slots that the actor has)
// sub_140825220: recursive node-match walk over a1->[0xE0] list / a2 child group.
bool CombatInventory::CheckSlot(BGSEquipSlot* group /* src: GUESS (medium) */) {
    SKD_FN(140825220);
    Struct_140825340* owner /* src: GUESS (low) */ = (Struct_140825340*)this;
    if (!group)
        return 0;
    unsigned childCount = group->parentSlots.size;  // src: GUESS (medium)
    unsigned pos = 0;  // src: GUESS (medium)
    if (childCount) {
        // Child-group mode: AND/OR over children, flag selects the combining operator.
        unsigned char flag = *(unsigned char*)&group->flags & 1;  // src: GUESS (low)
        while ((unsigned char)CombatInventory_CheckSlot(owner, (BGSEquipSlot*)(((char**)group->parentSlots.data)[pos])) == flag /* src: GUESS (low) */) {
            pos++;
            if (pos >= group->parentSlots.size)
                return flag;  // src: GUESS (low)
        }
        return flag ^ 1;
    } else {
        // Leaf mode: search owner's list for an entry pointing at this group.
        Struct_140825220* list = (Struct_140825220*)owner->unkE0;  // src: GUESS (medium)
        unsigned matchIndex = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned listCount = list->unk10;  // src: GUESS (medium)
        if (listCount) {
            do {
                if (matchIndex != 0xFFFFFFFF)
                    break;
                matchIndex = pos;
                unsigned index = pos;  // src: GUESS (low)
                pos++;
                if (((char**)list->unk00)[(unsigned long long)index] != (char*)group)
                    matchIndex = 0xFFFFFFFF;
            } while (pos < listCount);
        }
        return matchIndex != 0xFFFFFFFF;
    }
}

// sub_140825340  name: CombatInventory::GetSlot  // src: GUESS (confidence: high) (returns the bit of an equip slot's index in the slot list, combining the bits of parent slots)
// sub_140825340 -- bit mask of `node` in the owner's flat list (a1+0xe0: data +0, count +0x10): a leaf (no children,
// +0x30 == 0) yields 1 << its index in that list (0 when absent); an inner node ORs the masks of its children
// (+0x20 array, count +0x30).
namespace {
// child i of a node with children (the node's child array at +0x20)
BGSEquipSlot* Child_140825340(BGSEquipSlot* node, unsigned i) {
    return ((BGSEquipSlot**)node->parentSlots.data)[i];
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_825340.cpp)
unsigned CombatInventory::GetSlot(BGSEquipSlot* node /* src: GUESS (high) */) {
    SKD_FN(140825340);
    Struct_140825340* owner /* src: GUESS (medium) */ = (Struct_140825340*)this;
    unsigned mask = 0;  // src: GUESS (medium)
    if (node->parentSlots.size) {
        // inner node: combine the bits of all children
        for (unsigned i = 0; i < node->parentSlots.size; ++i)  // src: GUESS (high)
            mask |= GetSlot(Child_140825340(node, i));
    } else {
        // leaf: the index of this node in the owner's flat list, if it is there
        Struct_140825220* flatList = (Struct_140825220*)owner->unkE0;  // src: GUESS (medium)
        unsigned index = ~0u;  // src: GUESS (medium)
        for (unsigned i = 0; i < flatList->unk10 && index == ~0u; ++i)  // src: GUESS (high)
            if (((char**)flatList->unk00)[i] == (char*)node)
                index = i;
        if (index != ~0u)
            mask = 1u << index;
    }
    return mask;
}

// sub_140826ba0  name: CombatInventory::AddItem  // src: GUESS (confidence: medium) (adds a form to the combat inventory by form type)
// sub_140826ba0 -- CombatInventory: add one item `form` (a form) to the combat inventory `inv` (inv[0] = combat controller,
// whose actor is +0xd0 when +0xc8 is set, else the handle +0x28), by form type (+0x1a):
//   0x16 spell (casting type vfunc 0x298 0 or 5): when its equip slot (sub_1401d7470) is usable (sub_140825220) and a
//        MagicItemTraversalFunctor over (actor, spell) accepts it -> item kind 4;
//   0x17 scroll -> kind 8;  0x1a armor -> sub_1408279c0;  0x1f ingredient/torch -> a 0x38-byte item built with the
//        controller's and the actor's ratings for it (sub_14082e420, sub_14086afe0) (sub_14082e2a0);
//   0x29 weapon: by animation type (+0x19d) 7 (bow) / 9 (crossbow) -> appended to the ranged list (+0xb0) and paired with
//        matching ammo already held (+0xc8; sub_1408277f0); 8 (staff) with an enchantment (+0x90) the actor can use
//        (sub_14068ac70) -> kind 6 (the left-hand slot when the race flag 0x40000000 maps the either-hand slot);
//        otherwise sub_140827600;
//   0x2a ammo -> appended to the ammo list (+0xc8) and paired with every held bow / crossbow;
//   0x2e potion: the shared "either hand" slot (lazy static DAT_14219d180) -> kind 7;
//   0x77 shout: its current word's spell (+0x68 + 0x18 * sub_140387e20) -> kind 5.
// Each kind-N item is made by sub_140828180(inv, N, form, data) and added with sub_1408269a0(inv, item, slot).
// Returns whether it was added. An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
bool CombatInventory::AddItem_140826ba0(char* form /* src: GUESS (high) */) {
    SKD_FN(140826ba0);
    bool added = false;
    switch (((Struct_140826ba0_form*)form)->formType) {
    case 0x16: {
        int cast = ((MagicItem*)form)->GetSpellType();
        if (cast != 0 && cast != 5)
            return added;
        BGSEquipSlot* slot = (BGSEquipSlot*)BGSEquipType_GetEquipSlotForForm(form);
        if (!CombatInventory_CheckSlot((char*)this, slot))
            return added;
        ActorRef who((char*)this->combatController);
        void* functor[9];
        CombatMagicItemSkillChecker_ctor(functor, who.actor, form);
        if (CombatMagicItemSkillChecker_CheckValid(functor))
            added = CombatInventory_AddItem_269a0((char*)this, CombatInventory_CreateMagicInventoryItem((char*)this, 4, form, (MagicItem*)form), slot);
        functor[0] = vtbl_1417e32a0;
        return added;
    }
    case 0x17: {
        BGSEquipSlot* slot = (BGSEquipSlot*)BGSEquipType_GetEquipSlotForForm(form);
        if (!CombatInventory_CheckSlot((char*)this, slot))
            return added;
        return CombatInventory_AddItem_269a0((char*)this, CombatInventory_CreateMagicInventoryItem((char*)this, 8, form, (MagicItem*)form), slot);
    }
    case 0x1a:
        return CombatInventory_AddArmor(this, form);
    case 0x1f: {
        BGSEquipSlot* slot = (BGSEquipSlot*)BGSEquipType_GetEquipSlotForForm(form);
        if (!CombatInventory_CheckSlot((char*)this, slot))
            return added;
        ActorRef who((char*)this->combatController);
        float rating = CombatInventoryItemTorch_CalculateScore_2e420((char*)this->combatController, form);
        float actorRating = CombatUtilities_CalculateItemMaxRange(who.actor, form, nullptr);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatInventoryItemTorch* mem = (CombatInventoryItemTorch*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
        CombatInventoryItemTorch* item = mem ? mem->Construct((TESObjectLIGH*)form, rating, actorRating) : 0;
        return CombatInventory_AddItem_269a0((char*)this, item, slot);
    }
    case 0x29:
        switch ((signed char)((TESObjectWEAP*)form)->weaponData.animationType) {
        case 7:
        case 9:
            Append((char*)&this->primaryItemArray, form);
            for (unsigned i = 0; i < this->secondaryItemArray.size; ++i) {
                TESAmmo* ammo = (TESAmmo*)(((char**)this->secondaryItemArray.data)[i]);
                if (((TESObjectWEAP*)form)->formType == 0x29 && Pairs((Struct_140826ba0_Pairs_weapon*)form, (char*)ammo))
                    CombatInventory_AddRangedWeapon((char*)this, form, ammo);
            }
            return true;
        case 8: {
            ActorRef who((char*)this->combatController);
            if (Actor_CanUseWeapon(who.actor, form, true) && ((TESObjectWEAP*)form)->formEnchanting) {
                void* slot = BGSEquipType_GetEquipSlotForForm(form);
                if (((((Struct_140826ba0_unk1F8*)(((Struct_140826ba0_actor*)who.actor)->race))->raceFlags >> 0x1e) & 1) && slot == BGSEquipSlot_GetRightHandSlot())
                    slot = BGSEquipSlot_GetEitherHandSlot();
                if (CombatInventory_CheckSlot((char*)this, slot))
                    added = CombatInventory_AddItem_269a0((char*)this, CombatInventory_CreateMagicInventoryItem((char*)this, 6, form, (MagicItem*)((*(void**)&((TESObjectWEAP*)form)->formEnchanting))), slot);
            }
            return added;
        }
        default:
            return CombatInventory_AddMeleeWeapon(this, form);
        }
    case 0x2a:
        Append((char*)&this->secondaryItemArray, form);
        for (unsigned i = 0; i < this->primaryItemArray.size; ++i) {
            TESForm* weapon = (TESForm*)(((char**)this->primaryItemArray.data)[i]);
            if (weapon->formType == 0x29 && Pairs((Struct_140826ba0_Pairs_weapon*)weapon, form))
                CombatInventory_AddRangedWeapon((char*)this, (char*)weapon, (TESAmmo*)form);
        }
        return true;
    case 0x2e: {
        if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        BGSEquipSlot* slot = (BGSEquipSlot*)(g_CombatInventory_AddItem_26ba0_flag ? g_CombatInventory_AddItem_26ba0_ptr : 0);
        if (!CombatInventory_CheckSlot((char*)this, slot))
            return added;
        return CombatInventory_AddItem_269a0((char*)this, CombatInventory_CreateMagicInventoryItem((char*)this, 7, form, (MagicItem*)form), slot);
    }
    case 0x77: {
        MagicItem* spell = (MagicItem*)((Struct_140826ba0_form_el*)((Struct_140826ba0_form_h*)form)->variations)[TESShout_GetHighestVariation(form)].spell;
        if (!spell)
            return added;
        void* slot = BGSEquipType_GetEquipSlotForForm(form);
        if (!CombatInventory_CheckSlot((char*)this, slot))
            return added;
        return CombatInventory_AddItem_269a0((char*)this, CombatInventory_CreateMagicInventoryItem((char*)this, 5, form, spell), slot);
    }
    default:
        return added;
    }
}

// sub_140827420  name: CombatInventory::AddFormAndLinkMatches  // src: GUESS (confidence: low) (appends form to a+0xB0 array via ReserveSlot, then links it to matching entries in a+0xC8)
// sub_140827420: insert a2 into the a1+0xB0 array via sub_140ce0a20, then call sub_1408277f0 on each matching entry of a1+0xC8; returns 1.
char CombatInventory::AddFormAndLinkMatches(TESObjectWEAP* form /* src: GUESS (medium) */) {
    SKD_FN(140827420);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    void* allocArgs[4];  // src: GUESS (low) allocator arguments block
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = &self->primaryItemArray;
    unsigned index = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->primaryItemArray.size, allocArgs, self->primaryItemArray.capacity, 8);  // src: GUESS (medium) index of new slot
    if (index != 0xFFFFFFFFu)
        ((void**)(self->primaryItemArray.data))[index] = form;
    for (unsigned i = 0; i < self->secondaryItemArray.size; i++) {  // src: GUESS (low) loop counter
        TESAmmo* entry = (TESAmmo*)*(char**)((char*)self->secondaryItemArray.data + 8 * i);  // src: GUESS (medium) list element
        if (((char*)form)[0x1A] == 0x29) {
            unsigned char formType = ((char*)form)[0x19D];  // src: GUESS (low) type byte
            // formType is 7 or 9; entry must be kind 0x2A, and bit 4 of entry flags must match formType == 9
            if ((((int)formType - 7) & 0xFD) == 0 && (char)entry->formType == 0x2A &&
                ((((unsigned)(unsigned char)(char)entry->data_110.flags) & 4) == 0) == (formType == 9))
                ((bool (*)(CombatInventory* a, void* b, TESAmmo* c))CombatInventory_AddRangedWeapon)(self, form, entry);
        }
    }
    return 1;
}

// sub_140827510  name: CombatInventory::RegisterEntryAndDispatchMatches  // src: GUESS (confidence: low) (appends newEntry to the a1+0xC8 array via ReserveSlot, then loops a1+0xB0 dispatching matching entri)
// sub_140827510: registers a2 in the a1+0xC8 array, then dispatches matching entries of a1+0xB0 to sub_1408277f0; returns 1.
char CombatInventory::RegisterEntryAndDispatchMatches(TESAmmo* newEntry /* src: GUESS (medium) */) {
    SKD_FN(140827510);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    AllocFunctor f((void*)&self->secondaryItemArray);  // src: GUESS (medium)
    unsigned slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->secondaryItemArray.size, &f,  // src: GUESS (medium)
                                                                                                                                   self->secondaryItemArray.capacity, 8);
    if (slot != 0xFFFFFFFFu)
        ((char**)self->secondaryItemArray.data)[(unsigned long long)slot] = (char*)newEntry;
    for (unsigned i = 0; i < self->primaryItemArray.size; i++) {  // src: GUESS (medium)
        TESObjectWEAP* entry = (TESObjectWEAP*)((char**)self->primaryItemArray.data)[(unsigned long long)i];  // src: GUESS (medium)
        if (entry->formType == 0x29) {
            unsigned char kind = entry->weaponData.animationType;  // src: GUESS (low)
            // kind 7..8 and 9 pair with the 0x118 flag bit 2 check on newEntry
            if ((unsigned char)((kind - 7) & 0xFD) == 0 &&
                newEntry->formType == 0x2A &&
                (((newEntry->data_110.flags) & 4) == 0) == (kind == 9))
                ((bool (*)(CombatInventory* a1, void* v7, TESAmmo* a2))CombatInventory_AddRangedWeapon)(self, entry, newEntry);
        }
    }
    return 1;
}

// sub_140829b20  name: CombatInventory::UpdateTargetStateFromOwnerHandle  // src: GUESS (confidence: low) (resolves owner handle, checks actor value 0x36 and flag bits, writes state to +0x190; purpose unclea)
// Updates field +0x190 based on owner flags, actor value 0x36, and first item's vfunc +0x48.
void CombatInventory::UpdateTargetStateFromOwnerHandle() {
    SKD_FN(140829b20);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    CombatInventory* s = self;  // src: GUESS (medium) (alias of self for byte offsets)
    s->itemRestrictions = 0;
    Struct_140823ef0* owner = (Struct_140823ef0*)s->combatController;  // src: GUESS (medium) (first field of self is owner ref)
    Struct_140829b20_ownerRef* ownerRef;  // src: GUESS (low) (owner or handle-resolved object)
    unsigned ownerHandle;  // src: GUESS (low) (handle taken from owner +0x28)
    if (owner->hasCachedActor != 0) {
        ownerRef = (Struct_140829b20_ownerRef*)owner->cachedActor;
        ownerHandle = 0;
    } else {
        ownerHandle = owner->actorHandle;
        ownerRef = nullptr;
    }

    HandlePair hp;
    hp.handle = ownerHandle;
    hp.ptr = (char*)ownerRef;

    HandleRefGuard guard;
    guard.p = nullptr;
    if (ownerHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.p);
        ownerRef = (Struct_140829b20_ownerRef*)guard.p;
    }
    guard.p2 = (char*)ownerRef;

    if ((ownerRef->actorStateFlags & 0x1E00000u) == 0xE00000u) {
        s->itemRestrictions = 0xFFFFFFFFu;
    } else {
        ActorValueOwner* actorValueOwner = (ActorValueOwner*)&ownerRef->actorValueOwner;  // src: GUESS (low) (object holding actor values) [retyped actorValueOwner -> ActorValueOwner: GUESS (confidence: medium), read off the code]
        float actorValue = actorValueOwner->GetActorValue(0x36u);  // src: GUESS (low) (actor value 0x36)
        if (actorValue > 0.0f) {
            RefObj* firstItem = nullptr;  // src: GUESS (low) (first item in list at +0x8)
            SmartPtr tmp1{nullptr};
            SmartPtr tmp2{nullptr};
            unsigned flags = 0;  // src: GUESS (low) (branch marker)
            if ((*(uint32_t*)&s->inventoryArray[16]) > 0) {
                firstItem = *(RefObj**)(*(void**)&s->inventoryArray);
                if (firstItem)
                    _InterlockedIncrement(&firstItem->refCount);
                tmp2.p = firstItem;
                flags = 1;
            } else {
                tmp1.p = nullptr;
                flags = 2;
                firstItem = nullptr;
            }
            (void)flags;
            if (tmp1.p) {
                if (_InterlockedExchangeAdd(&tmp1.p->refCount, -1) == 1)
                    ((NiRefObject*)tmp1.p)->DeleteThis();
                tmp1.p = nullptr;
            }
            if (tmp2.p) {
                if (_InterlockedExchangeAdd(&tmp2.p->refCount, -1) == 1)
                    ((NiRefObject*)tmp2.p)->DeleteThis();
                tmp2.p = nullptr;
            }
            if (firstItem && ((unsigned int (*)(void*))(*(const CombatInventoryItem_vtbl**)firstItem)->GetType)(firstItem) == 1) {  // class: GUESS (confidence: medium) (read, not recorded)
                s->itemRestrictions = 0x1F4u;
            }
        }
    }
}
