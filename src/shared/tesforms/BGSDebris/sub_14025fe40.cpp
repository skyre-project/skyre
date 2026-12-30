// name: BGSDebris::ClearEntryList  // src: GUESS (confidence: medium) (walks a head-linked list at +0x8, frees each 0x10-byte node, nulls the head; destructor is the calle)

namespace {
struct Struct_14025fe40_nextInList;
}

namespace {
// Struct_14025fe40_nextInList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025fe40_nextInList {
    void* unk00;                         // 00
    Struct_14025fe40_nextInList* nextInList;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14025fe40_nextInList) == 0x10, "Struct_14025fe40_nextInList layout");
}

namespace {
// Struct_14025fe40_listOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025fe40_listOwner {
    void* item;                        // 00  src: GUESS (low)
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025fe40_listOwner) == 0x10, "Struct_14025fe40_listOwner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// Frees a singly linked list of 0x10-byte nodes; the link lives at +0x8 of each node.
#include "call_noexcept.h"

extern "C" void sub_14025fe40(Struct_14025fe40_listOwner* listOwner /* src: GUESS (low) */) throw(...) {
    Struct_14025fe40_nextInList* node = (Struct_14025fe40_nextInList*)listOwner->head;  // src: GUESS (medium)
    if (node) {
        do {
            Struct_14025fe40_nextInList* nextInList = node->nextInList;  // src: GUESS (high)
            node->nextInList = 0;  // unlink before clearing the child
            Struct_14025fe40_nextInList* ownerHeadNode = (Struct_14025fe40_nextInList*)listOwner->head;  // src: GUESS (medium)
            if (ownerHeadNode) {
                CallNoexcept(sub_14025fe40, (Struct_14025fe40_listOwner*)ownerHeadNode);
                CallNoexcept(operator_delete_sized, (void*)(ownerHeadNode), 0x10);  // free the 0x10-byte node
            }
            listOwner->head = nextInList;
            node = nextInList;
        } while (node);
        listOwner->item = 0;
    } else {
        listOwner->item = 0;
    }
}
