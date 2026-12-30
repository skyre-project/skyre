// name: ProcessFilteredOwnerEntries  // src: GUESS (confidence: medium) (gathers owner entries, keeps those passing filter via sub_140914af0, releases and nulls the rest)
// Iterates the filtered owner list (entries) for owner, dispatching each entry via sub_140914af0; keeps or releases entries.
#include "types/ItemList.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
struct InventoryChanges;
struct StandardItemData;

namespace {
// Struct_140913fe0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140913fe0_ref {
    unsigned char _pad_0[0x18];
    unsigned char itemInfo[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140913fe0_ref) == 0x20, "Struct_140913fe0_ref layout");
}

// Opaque_140913fe0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140913fe0_ctx;

// Opaque_140913fe0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140913fe0_entry;

// Opaque_140913fe0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140913fe0_filter;
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" StandardItemData* Menu_AddListEntry(void* a, void* b, void* c);  // 140904df0
extern "C" long long ItemList_WriteSoulLevel(void* a, void* b);  // 140940e50
extern "C" bool ContainerValidFunc_call(void* a, void* b);  // 140914af0
extern "C" void InventoryChanges_GetEntriesForObject(InventoryChanges* a, long long b, void* c);  // 1402394c0
extern "C" int DAT_14219e55c;

namespace {
struct Guard {
    void** p;
    __forceinline ~Guard() { BSTArrayHeapAllocator_dtor(p); }
};
}

extern "C" void sub_140913fe0(ItemList* target /* src: GUESS (low) */, InventoryChanges* owner /* src: GUESS (medium) */, Opaque_140913fe0_ctx* ctx /* src: GUESS (low) */, Opaque_140913fe0_filter* filter /* src: GUESS (low) */) {
    if (!owner)
        return;
    // ONE 0x18 array (retail rsp0-0x30): entries {data, cap} + size block at +0x10 (rsp0-0x20); sub_1402394c0 grows it
    struct {
        void* data[2];
        unsigned size[2];
    } arr;  // src: GUESS (medium)
    void*(&entries)[2] = arr.data;  // src: GUESS (medium)
    unsigned(&sizeBlock)[2] = arr.size;  // src: GUESS (medium)
    int key;  // src: GUESS (low)
    {
        Guard g = {entries};
        BSTArrayHeapAllocator_ctor(entries);
        BSTArrayBase_ctor(sizeBlock);
        TESObjectREFR* ownerRef = owner->owner;
        int formId;  // src: GUESS (low)
        if (ownerRef)
            formId = *(int*)ownerRef->GetHandle((unsigned*)&key);
        else
            formId = BSUntypedPointerHandle_16_10_hNull;
        key = formId;
        InventoryChanges_GetEntriesForObject(owner, (long long)ctx, &arr);
        void** base = (void**)entries[0];  // src: GUESS (medium)
        void** it = (void**)entries[0];  // src: GUESS (medium)
        unsigned count = sizeBlock[0];  // src: GUESS (medium)
        if (!sizeBlock[0])
            it = nullptr;
        for (;;) {
            void** end = count ? base + count : nullptr;  // src: GUESS (medium)
            if (it == end)
                break;
            if (ContainerValidFunc_call(filter, *it)) {
                // Entry passes the filter: refresh its attached data and keep it.
                Struct_140913fe0_ref* ref = (Struct_140913fe0_ref*)Menu_AddListEntry(target, *it, &key);  // src: GUESS (medium)
                ItemList_WriteSoulLevel(*it, &ref->itemInfo);
                it++;
                count = sizeBlock[0];
                base = (void**)entries[0];
            } else {
                // Entry rejected: release it and clear the slot.
                Opaque_140913fe0_entry* entry = (Opaque_140913fe0_entry*)*it;  // src: GUESS (medium)
                if (entry) {
                    InventoryEntryData_dtor(entry);
                    operator_delete_sized(entry, 0x18);
                }
                *it = nullptr;
                it++;
                count = sizeBlock[0];
                base = (void**)entries[0];
            }
        }
        if (entries[0]) {
            BSTArrayHeapAllocator_Deallocate(entries);
            sizeBlock[0] = 0;
            BSTArrayBase_dtor_e0ca0(sizeBlock);
        }
    }
}
