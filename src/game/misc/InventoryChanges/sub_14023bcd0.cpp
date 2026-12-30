// name: InventoryChanges::FindEntryAndAddCountDelta  // src: GUESS (confidence: medium) (walks a linked list matching the first qword of each payload to a key, then adds delta to payload+0x)
#include "skd_ints.h"
// Walks the BSSimpleList-style chain (item at node[0], next at node[1]) and matches on the payload's first qword.

namespace {
// Struct_14023bcd0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023bcd0_listHead {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14023bcd0_listHead) == 0x8, "Struct_14023bcd0_listHead layout");
}

namespace {
// Struct_14023bcd0_node_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14023bcd0_node::unk00; class not known)
struct Struct_14023bcd0_node_unk00 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14023bcd0_node_unk00) == 0x14, "Struct_14023bcd0_node_unk00 layout");
}

namespace {
// Struct_14023bcd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023bcd0_node {
    Struct_14023bcd0_node_unk00* unk00;  // 00
    void* next;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023bcd0_node) == 0x10, "Struct_14023bcd0_node layout");
}
extern "C" void* sub_14023bcd0(Struct_14023bcd0_listHead* listHead /* src: GUESS (medium) */, s64 key /* src: GUESS (medium) */, int countDelta /* src: GUESS (medium) */) {
    try {
        Struct_14023bcd0_node* node = (Struct_14023bcd0_node*)listHead->unk00;  // src: GUESS (medium)
        char searching = 1;  // src: GUESS (medium)
        if (node) {
            while (searching) {
                if (node->unk00 && *(long long*)node->unk00 == key)
                    searching = 0;
                else
                    node = (Struct_14023bcd0_node*)node->next;
                if (!node)
                    return node;  // src: GUESS (low)
            }
            // Add the delta to the matched entry's counter at +0x10.
            if (node && node->unk00)
                node->unk00->unk10 += countDelta;
        }
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
