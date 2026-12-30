// ItemList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemList.h
#include "types/ItemList.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/StandardItemData.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names
struct TESBoundObject;
struct TESObjectREFR;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, const TESBoundObject* b);  // 14098dea0
struct ItemList;
extern "C" long long ItemList_GetSelectedItem(ItemList* a1 /* src: GUESS (low) */);
struct StandardItemData;
namespace {
// Struct_140904f70_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140904f70_item {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* objectInterface;                        // 18  src: GUESS (medium)
    unsigned int valueType;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* managedValue;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140904f70_item) == 0x30, "Struct_140904f70_item layout");
}
extern "C" char DAT_14196f3c8[];
extern "C" void ItemList_Item_FreeEntryData(StandardItemData* p);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* a, void* b, void* c);
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* a, void* b, unsigned int c, int d);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
// 1415a743c
namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

// sub_140905930  name: ItemList::Update_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// Sets TLS tag 0x46 around a call to sub_14098dea0, marks a1+0x50, restores the tag.
void ItemList::Update_Impl(TESObjectREFR* msg /* src: GUESS (low) */) {
    SKD_FN(140905930);
    TagScope s(0x46);
    this->updatePending = true;  // marks the list as updated
    SendUIMessage_SendInventoryUpdateMessage(msg, 0);
}

// sub_140905370  name: ItemList::GetSelectedEntry  // src: GUESS (confidence: medium) (gives the inventory entry of the selected item of the list, null without a selection; the inventory menus act on the result)
// sub_140905370: returns *(void**)(sub_140905290(a1) + 8), or null if the callee returns null.
InventoryEntryData* ItemList::GetSelectedEntry() {
    SKD_FN(140905370);
    StandardItemData* r = (StandardItemData*)ItemList_GetSelectedItem(this);  // src: GUESS (low) (result of the callee, pointer to an object)
    if (r)
        return (InventoryEntryData*)(*(void**)&r->objDesc);
    return (InventoryEntryData*)r;
}

// sub_140904f70  name: ItemList::ClearItems  // src: GUESS (confidence: medium) (releases StandardItemData array at +0x38, resets count, removes GFx elements; called by all item men)
// Releases the item objects (StandardItemData, 0x40 bytes) in the pointer array at +0x38
// (count at +0x48): detaches each, restores its vtable, frees it, then resets the count.
void ItemList::ClearItems() {
    SKD_FN(140904f70);
    EhGuard g;
    GFxValue_ObjectInterface_RemoveElements(this->entryList.objectInterface, (void*)this->entryList.value, 0, 0xFFFFFFFFu);
    unsigned count = this->items.size;  // src: GUESS (high)
    if (count) {
        char** items = (char**)this->items.data;  // src: GUESS (high)
        char** itemsEnd = items + count;  // src: GUESS (high)
        for (; items != itemsEnd; ++items) {
            Struct_140904f70_item* item = (Struct_140904f70_item*)*items;  // src: GUESS (high)
            if (item) {
                ItemList_Item_FreeEntryData((StandardItemData*)item);
                // flag 0x40 marks a secondary object that must be released first
                if (item->valueType & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(item->objectInterface, &item->objectInterface, item->managedValue);
                    item->objectInterface = 0;
                }
                item->vtbl = StandardItemData_vftable;
                operator_delete_sized(item, 0x40);
            }
        }
    }
    // array pointer is cleared only when it was non-null
    if (this->items.data)
        this->items.size = 0;
}
