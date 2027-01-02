// name: ClearLinkedNodeList  // src: GUESS (confidence: medium) (recursively frees 16-byte list nodes via sub_1415a743c, then nulls the head)
// Recursively frees the singly linked list at a1[1] (16-byte nodes), then nulls a1[0].
struct Opaque_1401c6330_nodeLink;

namespace {
struct Struct_1401c6330_child;
}

namespace {
// Struct_1401c6330_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c6330_child {
    void* unk00;                        // 00
    Struct_1401c6330_child* unk08;      // 08
};
static_assert(sizeof(Struct_1401c6330_child) == 0x10, "Struct_1401c6330_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_1401c6330(clib::BSSimpleList<void *>* head /* src: GUESS (medium) */) throw(...);

extern "C" void sub_1401c6330(clib::BSSimpleList<void *>* head /* src: GUESS (medium) */) throw(...) {
    Opaque_1401c6330_nodeLink* nodeLink = 0;  // src: GUESS (medium)
    clib::BSSimpleList<void *>* node = head->next;  // src: GUESS (medium)
    if (node) {
        do {
            nodeLink = (Opaque_1401c6330_nodeLink*)(&node->next);
            node = node->next;
            *(void**)nodeLink = 0;
            Struct_1401c6330_child* child = (Struct_1401c6330_child*)head->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_1401c6330, (clib::BSSimpleList<void *>*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            head->next = node;
        } while (node);
        head->item = 0;
    } else {
        head->item = 0;
    }
}
