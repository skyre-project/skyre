// name: BGSCreatedObjectManager_AppendEntry  // src: GUESS (confidence: low) (reserves a 16-byte BSTArray slot via ReserveSlot, then stores pointer and data there)
// Array-append helper: calls sub_140ce0a20 to reserve a 16-byte slot, then stores (a2, a3) into it.
#include "array_add_item.h"
#include "types/TESForm.h"

namespace {
// Struct_1406407e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406407e0_slot {
    void* form;                        // 00  src: GUESS (medium)
    unsigned int entryData;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406407e0_slot) == 0x10, "Struct_1406407e0_slot layout");
}

extern "C" unsigned sub_1406407e0(clib::BSTArray<Struct_1406407e0_slot>* array /* src: GUESS (high) */, TESForm* entry /* src: GUESS (medium) */, unsigned entryData /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    if (index != array_add_item::kNoMemory) {
        Struct_1406407e0_slot* slot = &array->items[index];
        slot->form = entry;
        slot->entryData = entryData;
    }
    return index;  // src: GUESS (low)
}
