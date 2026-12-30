// CombatInventory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventory.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatInventory.cpp.
#include "types/CombatInventory.h"
#include "types/CombatInventoryItem.h"
#include "types/TESBoundObject.h"
#include "types/Struct_140823ef0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESForm.h"
#include "types/MagicItem.h"
namespace {
// Struct_CombatInventory_equippedItemArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatInventory_equippedItemArray_el {
    unsigned char unk00[0x10];  // 00
};
}
namespace {
// Struct_140824260_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140824260_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140824260_unk00) == 0x18, "Struct_140824260_unk00 layout");
}
namespace {
// Struct_140824260_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824260_resolved {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140824260_resolved) == 0x100, "Struct_140824260_resolved layout");
}
namespace {
// Struct_140824260_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824260_slot {
    Struct_140824260_unk00* inventoryItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140824260_slot) == 0x8, "Struct_140824260_slot layout");
}
// Opaque_140824260_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140824260_cmp;
// Opaque_140824260_expected: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140824260_expected;
namespace {
// Struct_140824260_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140824260_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* keyObj;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* equipSlot;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140824260_item) == 0x28, "Struct_140824260_item layout");
}
extern "C" void* BGSEquipType_GetEquipSlotForForm(void* p);  // 1401d7470
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" TESBoundObject* AIProcess_GetEquippedItem(char* self, void* key);  // 1406eaf60
extern "C" void CombatInventory_UpdateInventory(CombatInventory* self);  // 140825f10
extern "C" void CombatInventory_DetermineEquipment(void* self);  // 1408283a0
extern "C" int CompareCombatInventoryItems(void* a, void* b);  // 14082a100
extern "C" void QuickSortPointerArray_2a320(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 14082a320
extern "C" void BSTArray_NiPointer_EraseRange(void* arr, unsigned int idx, unsigned int count);  // 14082c610
extern "C" void* DAT_1431df2c0;
extern "C" float DAT_14324430c;
namespace {

struct HandlePair {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* volatile held;

    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct BGSDefaultObjectManager;
struct BGSEquipSlot;
struct CombatInventoryItemMagicT;
struct MagicItem;
struct TESForm;
// Opaque_140827cd0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140827cd0_r;
extern "C" int DAT_14369a278_dummy;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219dd57;
extern "C" long long DAT_14219d258;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" bool CombatInventory_CheckSlot(void* a, const BGSEquipSlot* b);  // 140825220
extern "C" CombatInventoryItemMagicT* CombatInventory_CreateMagicInventoryItem(void* a, unsigned int k, TESForm* b, MagicItem* c);  // 140828180
extern "C" bool CombatInventory_AddItem_269a0(void* a, void* b, BGSEquipSlot* c);  // 1408269a0

// sub_140824260  name: CombatInventory::PeriodicUpdate  // src: GUESS (confidence: low) (dirty flag reset, interval timer at 1.0s, sorts 7 groups, then prunes stale entries via handle looku)
// Reconstruct sub_140824260: periodic update, sort, and entry validation pass
void CombatInventory::PeriodicUpdate() {
    SKD_FN(140824260);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    // Dirty flag: reset the pending state before the update pass
    if (self->isUpdateNeeded) {
        CombatInventory_UpdateInventory(self);
        self->isUpdateNeeded = 0;
        self->updateTimer.targetTime = -1.0f;
    }

    // Timer check: run the update once the interval has elapsed
    if (AITimer_fTimer - self->updateTimer.startTime > self->updateTimer.targetTime) {
        unsigned int* sizePtr = (uint32_t*)&self->inventoryArray[16];  // src: GUESS (medium)
        u64 groupsLeft = 7;  // src: GUESS (medium)
        do {
            unsigned int idx = 0;  // src: GUESS (high)
            unsigned int count = *sizePtr;  // src: GUESS (medium)
            // Refresh the sort key of every element in this group
            for (; idx < *sizePtr; count = *sizePtr) {
                char** data = *(char***)(sizePtr - 4);  // src: GUESS (low)
                CombatInventoryItem* elem = (CombatInventoryItem*)data[idx];  // src: GUESS (low)
                elem->itemScore =
                    elem->CalculateScore(self->combatController);
                ++idx;
            }
            Opaque_140824260_cmp* cmp = (Opaque_140824260_cmp*)&CompareCombatInventoryItems;  // src: GUESS (medium)
            // Sort the group by the refreshed keys
            if (count > 1) {
                QuickSortPointerArray_2a320(sizePtr - 4, &cmp, 0, count - 1);
            }
            sizePtr += 6;
            --groupsLeft;
        } while (groupsLeft);

        {
            Struct_140823ef0* owner = (Struct_140823ef0*)self->combatController;  // src: GUESS (medium)
            Struct_140824260_resolved* resolved;  // src: GUESS (medium)
            unsigned int handle;  // src: GUESS (medium)
            if (owner->hasCachedActor != 0) {
                resolved = (Struct_140824260_resolved*)owner->cachedActor;
                handle = 0;
            } else {
                handle = owner->actorHandle;
                resolved = nullptr;
            }

            HandlePair hp;  // src: GUESS (medium)
            hp.handle = handle;
            hp.ptr = (char*)resolved;

            RefGuard guard;  // src: GUESS (medium)
            guard.ref = nullptr;
            char* outRef = nullptr;  // src: GUESS (medium)
            // Resolve the handle to a live reference; the guard releases it on scope exit
            if (handle != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &outRef);
                guard.ref = outRef;
                resolved = (Struct_140824260_resolved*)outRef;
                guard.held = outRef;
            } else {
                guard.held = (char*)resolved;
            }

            // Walk the entry list and drop entries whose key no longer matches
            for (unsigned int j = 0; j < self->equippedItemArray.size; ++j) {  // src: GUESS (medium)
                Struct_140824260_slot* slot = (Struct_140824260_slot*)&((Struct_CombatInventory_equippedItemArray_el*)self->equippedItemArray.data)[j];  // src: GUESS (medium)
                if (BGSEquipType_GetEquipSlotForForm(slot->inventoryItem->unk10)) {
                    Struct_140824260_item* item = (Struct_140824260_item*)slot->inventoryItem;  // src: GUESS (medium)
                    Opaque_140824260_expected* keyObj = (Opaque_140824260_expected*)item->keyObj;  // src: GUESS (low)
                    void* expected = nullptr;  // src: GUESS (low)
                    if (keyObj != pUnarmed) {
                        expected = keyObj;
                    }
                    if (AIProcess_GetEquippedItem(resolved->currentProcess, item->equipSlot) != expected) {
                        char* dead = (char*)slot->inventoryItem;  // src: GUESS (medium)
                        ((CombatInventoryItem*)dead)->Unequip(self->combatController);  // class: GUESS (confidence: medium) (read, not recorded)
                        // Erase the stale entry; j-- rechecks the slot that shifts into place
                        BSTArray_NiPointer_EraseRange(&self->equippedItemArray.data, j--, 1);
                    }
                }
            }
        }

        CombatInventory_DetermineEquipment(self);
        self->updateTimer.startTime = AITimer_fTimer;
        self->updateTimer.targetTime = 1.0f;
    }
}

// sub_140827e20  name: CombatInventory::CombatUtil_CanTargetWithClearLOS  // src: GUESS (confidence: low) (TLS-guarded static init then gated predicate on self/other; body builds a node and tests it, suggest)
// sub_140827e20: TLS-guarded static init of a global, then gated call chain returning char.
char CombatInventory::CombatUtil_CanTargetWithClearLOS(MagicItem* other /* src: GUESS (low) */) {
    SKD_FN(140827e20);
    CombatInventory* self /* src: GUESS (low) */ = this;
    try {
        // Per-thread guard check; the first-time init runs the setup chain once.
        if (Papyrus_ObjectReference_Say_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(dtor_14173c080);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        long long flag /* src: GUESS (low) */ = 0;
        if (g_CombatInventory_AddItem_26ba0_flag)
            flag = g_CombatInventory_AddItem_26ba0_ptr;
        // Gate: bail out unless the first predicate passes.
        if (!CombatInventory_CheckSlot(self, (const BGSEquipSlot*)flag))
            return 0;
        // Build an attack record for the pair, then test it (CombatMagicItemData_BuildAttackRecord / CombatInventory::InsertRecursive per known names).
        Opaque_140827cd0_r* node /* src: GUESS (low) */ = (Opaque_140827cd0_r*)CombatInventory_CreateMagicInventoryItem(self, 7, other, other);
        return CombatInventory_AddItem_269a0(self, node, (BGSEquipSlot*)flag);
    } catch (...) {
        throw;
    }
}
