// name: InventoryMenu::RefreshItemList  // src: GUESS (confidence: low) (iterates an entry list, rebinding kept entries and freeing rejected ones 0x18-byte blocks)
// Iterates a holder's object list, releasing or re-binding each entry via callee helpers.
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
struct InventoryChanges;
struct InventoryEntryData;
struct StandardItemData;

namespace {
// Struct_140946110_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140946110_slot {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140946110_slot) == 0x20, "Struct_140946110_slot layout");
}

// Opaque_140946110_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140946110_arg3;

// Opaque_140946110_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140946110_entry;
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void InventoryChanges_GetEntriesForObject(InventoryChanges* a, long long b, void* c);  // 1402394c0
extern "C" char InventoryEntryData_IsPlayable(InventoryEntryData* o);  // 140940d00
extern "C" StandardItemData* Menu_AddListEntry(void* a, void* o, void* out);  // 140904df0
extern "C" long long ItemList_WriteSoulLevel(void* o, void* p);  // 140940e50
extern "C" int DAT_14219e55c;

namespace {
struct Holder {
    void** data;
    void* q;
    unsigned count;
    unsigned pad[3];
    Holder() {
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&count);
    }
    ~Holder() {
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(this);
    }
};
}

extern "C" void sub_140946110(void* ctx /* src: GUESS (low) */, InventoryChanges* holderOwner /* src: GUESS (low) */, Opaque_140946110_arg3* filter /* src: GUESS (low) */) {
    if (holderOwner) {
        Holder objects;  // src: GUESS (medium) object list of the owner
        unsigned resultId;  // src: GUESS (low) out-param for lookups
        int id;  // src: GUESS (low) value from root or default
        TESObjectREFR* root = holderOwner->owner;  // src: GUESS (medium) field at +8
        if (root)
            id = *(int*)root->GetHandle(&resultId);
        else
            id = BSUntypedPointerHandle_16_10_hNull;
        resultId = id;
        InventoryChanges_GetEntriesForObject(holderOwner, (long long)filter, &objects);
        void** it = objects.count ? objects.data : nullptr;  // src: GUESS (medium) iterator
        for (;;) {
            void** last = objects.count ? objects.data + objects.count : nullptr;  // src: GUESS (medium) end sentinel
            if (it == last)
                break;
            if (InventoryEntryData_IsPlayable((InventoryEntryData*)*it)) {
                Struct_140946110_slot* slot = (Struct_140946110_slot*)Menu_AddListEntry(ctx, *it, &resultId);  // src: GUESS (low) per-entry slot
                ItemList_WriteSoulLevel(*it, &slot->movieObject);
                it++;
            } else {
                Opaque_140946110_entry* entry = (Opaque_140946110_entry*)*it;  // src: GUESS (medium) current entry
                if (entry) {
                    InventoryEntryData_dtor(entry);
                    operator_delete_sized(entry, 0x18);
                }
                *it++ = 0;
            }
        }
        if (objects.data) {
            BSTArrayHeapAllocator_Deallocate(&objects);
            objects.count = 0;
        }
    }
}
