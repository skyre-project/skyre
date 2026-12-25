// name: ItemList::RemoveItems_140903920  // src: GUESS (confidence: medium) (deletes the items that show a certain object and takes them out of the list)
// Deletes the entries of the list that show this object.
#include <stddef.h>
#include "bst_array_raw.h"
#include "gfx_value.h"
#include "types/ItemList.h"
#include "global_names.h"  // global names

struct TESBoundObject;

namespace {
struct InventoryEntryData {  // InventoryEntryData
    const TESBoundObject* object;  // 00
};
struct Item {  // ItemList::Item
    const void* vtbl;                     // 00
    const InventoryEntryData* entryData;  // 08
    char unk10[8];                        // 10
    gfx::PlayerValue value;               // 18  the entry in ActionScript
    char unk30[0x10];                     // 30
};
static_assert(offsetof(Item, value) == 0x18 && sizeof(Item) == 0x40, "ItemList::Item layout");
}  // namespace

extern "C" const char DAT_14196f3c8[];  // the vtable of Item's base class
extern "C" void ItemList_Item_FreeEntryData(Item* item);  // 140940070: the first part of its destructor
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6890: ObjectRelease
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

static __forceinline void DeleteItem(Item* item) {
    ItemList_Item_FreeEntryData(item);
    if (item->value.IsManaged()) {
        GFxValue_ObjectInterface_ObjectRelease(item->value.objectInterface, &item->value, item->value.object);
        item->value.objectInterface = nullptr;
    }
    item->vtbl = StandardItemData_vftable;
    operator_delete_sized(item, sizeof(Item));
}

extern "C" void sub_140903920(ItemList* self, const TESBoundObject* const* object) {
    auto* items = (BSTArrayRaw*)&self->items;
    for (unsigned i = 0; i < items->size;) {
        Item* item = ((Item**)items->data)[i];
        if (item->entryData->object != *object) {
            ++i;
            continue;
        }
        DeleteItem(item);
        items->RemoveRange(i, 1, sizeof(Item*));
    }
}
