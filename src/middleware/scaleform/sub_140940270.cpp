// name: ItemList_FillItemReference  // src: GUESS (confidence: medium) (takes form, first extra list and count of an item entry for a transfer)
// sub_140940270: null-guarded fill of a1 from a2's chain; stores sub_140915090(a2) at +0x10
#include "types/ContainerMenuItemEntry.h"
#include "types/ContainerItemEntry.h"

namespace {
// Struct_140940270_w: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940270_w {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940270_w) == 0x8, "Struct_140940270_w layout");
}

namespace {
// Struct_140940270_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140940270_a1 {
    void* baseForm;                        // 00  src: GUESS (medium)
    void* extraList;                        // 08  src: GUESS (medium)
    unsigned int filterFlag;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140940270_a1) == 0x18, "Struct_140940270_a1 layout");
}
extern "C" unsigned int ItemList_Item_GetFilterFlag(ContainerMenuItemEntry* p);  // 140915090

extern "C" void sub_140940270(Struct_140940270_a1* object /* src: GUESS (low) */, ContainerMenuItemEntry* containerMenuItemEntry) {
    if (containerMenuItemEntry) {
        object->baseForm = *(void**)(containerMenuItemEntry->inventoryEntry);
        Struct_140940270_w* w = (Struct_140940270_w*)*(void**)&containerMenuItemEntry->inventoryEntry->extraList;
        if (w)
            w = (Struct_140940270_w*)w->next;
        object->extraList = w;
        object->filterFlag = ItemList_Item_GetFilterFlag(containerMenuItemEntry);
    }
}
