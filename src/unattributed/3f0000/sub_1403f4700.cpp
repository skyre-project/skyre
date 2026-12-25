// name: AppendToLinkedList  // src: GUESS (confidence: medium) (walks next links at +0x40 to the tail, then links node there; sets head if empty)
// sub_1403f4700 -- append node a2 at the tail of a singly linked list whose head pointer is *a1
// (next link at node+0x40).
#include "types/Struct_1403f3300.h"
extern "C" void sub_1403f4700(Struct_1403f3300** head /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */) {
    Struct_1403f3300* tail = *head;  // src: GUESS (medium)
    if (tail) {
        Struct_1403f3300* cur;  // src: GUESS (medium)
        // Walk the next links (node+0x40) to the last node.
        for (cur = tail->unk40; cur; cur = cur->unk40) tail = cur;
        *(char**)&tail->unk40 = node;
    } else {
        *(char**)head = node;
    }
}
