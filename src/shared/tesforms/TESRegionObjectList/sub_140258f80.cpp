// name: TESRegionObjectList::DestroyNodeList  // src: GUESS (confidence: low) (recursively walks and frees child nodes via sub_1415a743csize 0x10, zeroes list head)
// Recursively tears down a singly linked node list hanging off a1[1], zeroing a1[0] and a1[1] links.

namespace {
struct Struct_140258f80_child;
}

namespace {
// Struct_140258f80_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258f80_child {
    void* unk00;                        // 00
    Struct_140258f80_child* unk08;      // 08
};
static_assert(sizeof(Struct_140258f80_child) == 0x10, "Struct_140258f80_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_140258f80(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */) throw(...) {
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
    void** nextLink = 0;  // src: GUESS (low)
    if (node) {
        do {
            nextLink = (void **)&node->next;
            node = node->next;
            *nextLink = 0;
            Struct_140258f80_child* child = (Struct_140258f80_child*)list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140258f80, (clib::BSSimpleList<void *>*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
