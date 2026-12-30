// ExtraEnableStateChildren: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEnableStateChildren.h
#include "types/ExtraRoomRefDataBlock.h"
#include "types/BSExtraData.h"
#include "types/ExtraEnableStateChildren.h"
#include "global_names.h"  // global names
struct ExtraRoomRefDataBlock;

namespace {
struct Struct_140182a30_node;
}

namespace {
// Struct_140182a30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140182a30_node {
    unsigned char _pad_0[0x8];
    Struct_140182a30_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140182a30_node) == 0x10, "Struct_140182a30_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(ExtraRoomRefDataBlock* self);  // 14017b8e0
extern "C" char DAT_1417e9db8[];
extern "C" char DAT_1417e5f20[];

// sub_14017c7f0  name: ExtraEnableStateChildren::~ExtraEnableStateChildren  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraEnableStateChildren())
// sub_14017c7f0: call sub_140182a30; if (a2 & 1) call sub_1415a743c(a1, 0x20); return a1.
long long ExtraEnableStateChildren::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017c7f0);
    ExtraEnableStateChildren* self /* src: GUESS (medium) */ = this;
    self->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return ((long long)self);  // src: GUESS (low)
}

// sub_140182a30  name: ExtraEnableStateChildren::~ExtraEnableStateChildren  // src: EXE (stores the vtables ExtraEnableStateChildren -> BSExtraData into its object in this order (RTTI))
// sub_140182a30: cloned from sub_140184ec0 (same instruction shape; address references re-pointed by shapeclone.py)
// Destructor for ExtraDroppedItemList: drains the node list, then resets to BSExtraData vtable.
void** ExtraEnableStateChildren::Destruct() {
    SKD_FN(140182a30);
    try {
        *(void**)this = ExtraEnableStateChildren_vftable_2;
        Struct_140182a30_node* node = (Struct_140182a30_node*)this->children.next;  // src: GUESS (medium) list head
        while (node) {
            char** nextField = (char**)&node->next;  // src: GUESS (medium) pointer to node->next
            node = node->next;
            // Unlink the node from the list before freeing it.
            *nextField = 0;
            ExtraRoomRefDataBlock* head = (ExtraRoomRefDataBlock*)this->children.next;  // src: GUESS (medium) node being freed
            if (head) {
                head->BSSimpleList_ClearNodes();
                operator_delete_sized(head, 0x10);
            }
            *(char**)&this->children.next = (char*)node;
        }
        this->children.item = 0;
        ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)&this->children);
        *(void**)this = BSExtraData_vftable;
        return (void**)BSExtraData_vftable;
    } catch (...) {
        throw;
    }
}
