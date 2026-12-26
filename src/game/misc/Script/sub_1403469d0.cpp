// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: low) (unlinks head-chain nodes, recursively frees each, clears list[0], frees 0x10 header when flag bit 0 )
// sub_1403469d0: cloned from sub_1401c6f30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403469d0 -- list destructor (head node list[1], next at node+8): unlink every node, recursively
// destroying each (flag 1) as it is detached, clear list[0], and free the 0x10-byte list header when
// the deleting flag (bit 0) is set. Returns the list.
#include "types/Struct_140341fd0.h"
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" long long* sub_1403469d0(Struct_140341fd0* list /* src: GUESS (medium) */, unsigned flag /* src: GUESS (medium) */) noexcept {
    long long node = (long long)list->unk08;  // src: GUESS (medium) head node of the chain
    if (node != 0) {
        do {
            long long* link = (long long*)(node + 8);  // src: GUESS (medium) next-pointer slot of node
            node = *link;
            *link = 0;
            if (list->unk08 != nullptr) sub_1403469d0(list->unk08, 1);
            *(long long*)&list->unk08 = node;
        } while (node != 0);
    }
    list->unk00 = 0;
    if (flag & 1) operator_delete_sized(list, 0x10);  // free header only when deleting flag is set
    return (long long*)list;
}
