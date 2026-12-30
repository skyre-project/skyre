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

namespace {
// Struct_140258f80_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140258f80_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140258f80_list) == 0x10, "Struct_140258f80_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140258f80(Struct_140258f80_list* list /* src: GUESS (medium) */) throw(...) {
    Struct_140258f80_list* node = (Struct_140258f80_list*)list->next;  // src: GUESS (medium)
    void** nextLink = 0;  // src: GUESS (low)
    if (node) {
        do {
            nextLink = &node->next;
            node = (Struct_140258f80_list*)node->next;
            *nextLink = 0;
            Struct_140258f80_child* child = (Struct_140258f80_child*)list->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140258f80, (Struct_140258f80_list*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
