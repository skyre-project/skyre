// name: BSSimpleList_PushOldHeadAndAssign  // src: GUESS (confidence: low) (pushes old list head into a 16-byte chain node via alloc callback or MMAlloc, then takes other's hea)
// sub_1402409f0 -- (list, other, alloc, arg): singly-linked 16-byte node chain {value, next} with the head value in
// list[0] and the chain in list[1]: if `other` has a head value and the list already has one, push a node holding the old
// head (allocated through the callback or the MemoryManager) onto the chain; then take other's head.
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

// Opaque_1402409f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402409f0_arg;

namespace {
// Struct_1402409f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402409f0_list {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1402409f0_list) == 0x10, "Struct_1402409f0_list layout");
}
extern "C" void sub_1402409f0(Struct_1402409f0_list* list /* src: GUESS (medium) */, s64* other /* src: GUESS (medium) */, long long* (*alloc)(long long, void*)/* src: GUESS (medium) */, Opaque_1402409f0_arg* arg /* src: GUESS (low) */) {
    long long head = *other;  // src: GUESS (high) pending head value taken from other[0]
    if (head == 0) return;
    if (list->unk00 != 0) {
        Struct_1402409f0_list* node;  // src: GUESS (medium) new chain node holding the old head
        if (alloc == 0) {
            node = (Struct_1402409f0_list*)MMAlloc(0x10);  // no callback: allocate the 16-byte node from the MemoryManager
            if (node != 0) {
                node->unk00 = list->unk00;
                node->unk08 = 0;
            }
        } else {
            node = (Struct_1402409f0_list*)alloc(list->unk00, arg);
        }
        node->unk08 = list->unk08;
        list->unk08 = (long long)node;
        head = *other;
    }
    list->unk00 = head;
}
