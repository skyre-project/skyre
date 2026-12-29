// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: high) (Destroys and frees each following 16-byte node, then clears the item; the caller then frees the head)
// Recursive teardown of a singly linked node list rooted at a1[1]; clears a1[0] and a1[1].
#include <windows.h>
struct Opaque_140767230_ret;

namespace {
struct Struct_140767230_child;
}

namespace {
// Struct_140767230_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140767230_child {
    void* unk00;                        // 00
    Struct_140767230_child* unk08;      // 08
};
static_assert(sizeof(Struct_140767230_child) == 0x10, "Struct_140767230_child layout");
}

namespace {
// Struct_140767230_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140767230_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140767230_list) == 0x10, "Struct_140767230_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140767230(Struct_140767230_list* list /* src: GUESS (high) */) throw(...) {
    Struct_140767230_list* cur = (Struct_140767230_list*)list->unk08;  // src: GUESS (medium)
    Opaque_140767230_ret* ret;  // src: GUESS (medium)
    if (cur) {
        do {
            ret = (Opaque_140767230_ret*)(&cur->unk08);
            cur = (Struct_140767230_list*)cur->unk08;
            *(void**)ret = 0;
            Struct_140767230_child* child = (Struct_140767230_child*)list->unk08;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_140767230, (Struct_140767230_list*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->unk08 = cur;
        } while (cur);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
