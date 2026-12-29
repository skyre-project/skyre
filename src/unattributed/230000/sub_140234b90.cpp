// name: ListHasActiveEntryOfKind  // src: GUESS (confidence: low) (walks a linked list, tests each object via sub_1402286c0 with kind 0x88 and a positive count at +0x1)
// sub_140234b90 -- scan a list of nodes; a node qualifies when its object passes sub_1402286c0(obj,0x88)
// and has int at +0x10 > 0. Returns 1 if any qualifies (early-out once set).
#include "types/InventoryChanges.h"
#include "types/Struct_140230bf0.h"
#include "types/InventoryEntryData.h"
struct InventoryEntryData;

namespace {
// Struct_140234b90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140234b90_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140234b90_node) == 0x10, "Struct_140234b90_node layout");
}

namespace {
// Struct_140234b90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140234b90_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140234b90_obj) == 0x18, "Struct_140234b90_obj layout");
}
extern "C" bool InventoryEntryData_HasExtra(InventoryEntryData* obj, unsigned char kind);  // 1402286c0

extern "C" char sub_140234b90(InventoryChanges* listHead /* src: GUESS (low) */) {
    char result = 0;  // src: GUESS (medium)
    Struct_140230bf0* node = (Struct_140230bf0*)listHead->entryList;  // src: GUESS (medium)
    if (node == nullptr) {
        return 0;
    }
    do {
        // end of list: no next node and no object in this entry
        if (node->unk08 == nullptr && node->unk00 == nullptr) {
            return result;
        }
        if (result != 0) {
            return result;
        }
        InventoryEntryData* obj = (InventoryEntryData*)node->unk00;  // src: GUESS (medium)
        if (obj != nullptr && obj->object != nullptr && InventoryEntryData_HasExtra(obj, 0x88) != 0 &&
            obj->countDelta > 0) {
            result = 1;
        }
        node = node->unk08;
    } while (node != nullptr);
    return result;
}
