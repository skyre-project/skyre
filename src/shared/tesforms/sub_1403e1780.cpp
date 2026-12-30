// name: ClearEntryList  // src: GUESS (confidence: low) (loops until a predicate holds, frees head node 0x28 and next node 0x10, relinking the list at self+8)
// Walks a two-link list at a1+8: releases the head node and relinks the next node into the head slot.

namespace {
// Struct_1403e1780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1780_self {
    unsigned char _pad_0[0x8];
    unsigned char itemList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403e1780_self) == 0x10, "Struct_1403e1780_self layout");
}

// Opaque_1403e1780_headNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e1780_headNode;

namespace {
// Struct_1403e1780_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e1780_listHead {
    void* headNode;                        // 00  src: GUESS (low)
    void* nextNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e1780_listHead) == 0x10, "Struct_1403e1780_listHead layout");
}
extern "C" unsigned char sub_1403e24c0(void* headSlots /* src: GUESS (low) */);
extern "C" void TESCondition_dtor(void* list /* src: GUESS (low) */);  // 1404a6810
extern "C" void operator_delete_sized(void* memory /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */);  // 1415a743c
extern "C" void* BSSimpleList_TESQuestStageItem_RemoveAll(void** node /* src: GUESS (low) */, void* (*allocFn)(void*, unsigned long long)/* src: GUESS (low) */, unsigned long long arg3 /* src: GUESS (low) */);  // 140385470

extern "C" void sub_1403e1780(Struct_1403e1780_self* self /* src: GUESS (medium) */) {
    Struct_1403e1780_listHead* listHead = (Struct_1403e1780_listHead*)&self->itemList;  // src: GUESS (medium)
    if (listHead) {
        while (!sub_1403e24c0(listHead)) {
            Opaque_1403e1780_headNode* headNode = (Opaque_1403e1780_headNode*)listHead->headNode;  // src: GUESS (medium)
            if (headNode) {
                TESCondition_dtor(headNode);
                operator_delete_sized(headNode, 0x28);
            }
            Struct_1403e1780_listHead* nextNode = (Struct_1403e1780_listHead*)listHead->nextNode;  // src: GUESS (medium)
            if (nextNode) {
                // Move the next node into the head slot, then free it.
                listHead->nextNode = nextNode->nextNode;
                listHead->headNode = nextNode->headNode;
                nextNode->nextNode = 0;
                BSSimpleList_TESQuestStageItem_RemoveAll((void**)nextNode, 0, 0);
                operator_delete_sized(nextNode, 0x10);
            } else {
                listHead->headNode = 0;
            }
        }
    }
}
