// ExtraDroppedItemList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDroppedItemList.h
#include "types/ExtraRoomRefDataBlock.h"
#include "types/ExtraDroppedItemList.h"
#include "global_names.h"  // global names
struct ExtraRoomRefDataBlock;

namespace {
struct Struct_140184ec0_node;
}

namespace {
// Struct_140184ec0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184ec0_node {
    unsigned char _pad_0[0x8];
    Struct_140184ec0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140184ec0_node) == 0x10, "Struct_140184ec0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(ExtraRoomRefDataBlock* self);  // 14017b8e0
extern "C" char DAT_1417ea0d8[];
extern "C" char DAT_1417e5f20[];

// sub_14017c780  name: ExtraDroppedItemList::~ExtraDroppedItemList  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraDroppedItemList())
// sub_14017c780: calls sub_140184ec0(); if (flag & 1) calls sub_1415a743c(this, 0x20); returns this.
ExtraDroppedItemList* ExtraDroppedItemList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c780);
    this->Destruct();  // base-class teardown (same as sub_140184ec0 in the known-names list)  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140184ec0  name: ExtraDroppedItemList::~ExtraDroppedItemList  // src: FO4_PDB (??1ExtraDroppedItemList@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 7.1)
// Destructor for ExtraDroppedItemList: drains the node list, then resets to BSExtraData vtable.
void** ExtraDroppedItemList::Destruct() {
    SKD_FN(140184ec0);
    try {
        *(void**)this = ExtraDroppedItemList_vftable_2;
        Struct_140184ec0_node* node = (Struct_140184ec0_node*)this->droppedItemList.next;  // src: GUESS (medium) list head at +0x18
        while (node) {
            char** nextLink = (char**)&node->next;  // src: GUESS (medium) next pointer at +0x8
            node = node->next;
            *nextLink = 0;  // detach node from the list before freeing it
            ExtraRoomRefDataBlock* head = (ExtraRoomRefDataBlock*)this->droppedItemList.next;  // src: GUESS (low) node being released
            if (head) {
                head->BSSimpleList_ClearNodes();
                operator_delete_sized(head, 0x10);  // free node (size 0x10)
            }
            *(char**)&this->droppedItemList.next = (char*)node;
        }
        this->droppedItemList.item = 0;
        ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)&this->droppedItemList);
        *(void**)this = BSExtraData_vftable;  // restore base BSExtraData vtable
        return (void**)BSExtraData_vftable;
    } catch (...) {
        throw;
    }
}
