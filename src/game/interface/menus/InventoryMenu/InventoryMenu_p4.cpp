// InventoryMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryMenu.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with InventoryMenu.cpp.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/InventoryMenu.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct InventoryEntryData;
struct StandardItemData;

namespace {
// Struct_140945fe0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140945fe0_slot {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140945fe0_slot) == 0x20, "Struct_140945fe0_slot layout");
}
struct Owner;
struct ll;
extern "C" unsigned int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void InventoryChanges_RefreshEnchantedWeapons(void* self, void* owner);  // 140941130
extern "C" char InventoryEntryData_IsPlayable(InventoryEntryData* p);  // 140940d00
extern "C" StandardItemData* Menu_AddListEntry(void* self, void* p, void* out);  // 140904df0
extern "C" long long ItemList_WriteSoulLevel(void* self, void* p);  // 140940e50
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140945fe0  name: InventoryMenu::RefreshItemList  // src: GUESS (confidence: medium) (walks changes entries via GetInventoryItemAt, refreshes matching slots, destroys the rest; exact nam)
// sub_140945fe0: if a2 set, resolve key from a2+8, walk a2's child list, dispatching per-child and releasing a refcounted temp.
void InventoryMenu::RefreshItemList_140945fe0(InventoryChanges* changes /* src: GUESS (medium) */) {
    SKD_FN(140945fe0);
    if (changes) {
        RelGuard g = {0};
        unsigned handle;  // src: GUESS (medium) key passed to sub_14017ebe0
        unsigned scratch;  // src: GUESS (low) out-param for sub_1402f60c0
        unsigned ownerKey;  // src: GUESS (medium) key derived from owner or default
        char* outBuf[5];  // src: GUESS (low) out-param array for sub_14017ebe0
        if (changes->owner)
            ownerKey = *changes->owner->GetHandle(&scratch);
        else
            ownerKey = BSUntypedPointerHandle_16_10_hNull;
        handle = ownerKey;
        outBuf[0] = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, outBuf);
        char* tempRef = outBuf[0];  // src: GUESS (medium) refcounted temp, released by RelGuard
        g.p = tempRef;
        char* target = 0;  // src: GUESS (low)
        if (tempRef) {
            if (tempRef[0x1a] == 0x3e)
                target = tempRef;
            if (target)
                InventoryChanges_RefreshEnchantedWeapons(target, changes);
        }
        ll* child = (ll*)changes->GetInventoryItemAt(0);  // src: GUESS (medium) first child of entry list
        unsigned index;  // src: GUESS (medium) child iteration index
        for (index = 1; child; ++index) {
            if (InventoryEntryData_IsPlayable((InventoryEntryData*)child)) {
                Struct_140945fe0_slot* slot = (Struct_140945fe0_slot*)Menu_AddListEntry(this, child, &handle);  // src: GUESS (low) slot inside returned object
                ItemList_WriteSoulLevel(child, &slot->movieObject);
            } else {
                if (child) {
                    InventoryEntryData_dtor(child);
                    operator_delete_sized(child, 0x18);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                }
            }
            child = (ll*)changes->GetInventoryItemAt(index);
        }
    }
}
