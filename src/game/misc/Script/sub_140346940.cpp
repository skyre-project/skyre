// name: DestroyNodeList  // src: GUESS (confidence: low) (unlinks and recursively frees list nodes, clears head, frees 0x10 header when flag bit 0 set; owner )
// sub_140346940: cloned from sub_1401c6f30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140346940 -- list destructor (head node list[1], next at node+8): unlink every node, recursively
// destroying each (flag 1) as it is detached, clear list[0], and free the 0x10-byte list header when
// the deleting flag (bit 0) is set. Returns the list.
#include "types/TESContainerEntryNode.h"
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" long long* sub_140346940(TESContainerEntryNode* list /* src: GUESS (medium) */, unsigned flag /* src: GUESS (medium) */) noexcept {
    long long node = (long long)list->next;  // src: GUESS (medium)
    if (node != 0) {
        do {
            long long* link = (long long*)(node + 8);  // src: GUESS (medium)
            node = *link;
            *link = 0;
            if (list->next != nullptr) sub_140346940(list->next, 1);
            *(long long*)&list->next = node;
        } while (node != 0);
    }
    list->item = 0;
    if (flag & 1) operator_delete_sized(list, 0x10);
    return (long long*)list;
}
