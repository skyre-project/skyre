// name: BSMultiBoundRoom::ClearPortals  // src: GUESS (confidence: low) (walks an intrusive list freeing 0x18-byte nodes, then zeroes head, tail and count)
// sub_140fce480: clear intrusive node list at *a1 (free each 0x18-byte node), zero head/+8/+0x10.
#include "skd_ints.h"

namespace {
struct Struct_140fce480_freed;
}

namespace {
// Struct_140fce480_freed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fce480_freed {
    Struct_140fce480_freed* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140fce480_freed) == 0x18, "Struct_140fce480_freed layout");
}

namespace {
// Struct_140fce480_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fce480_listHead {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fce480_listHead) == 0x18, "Struct_140fce480_listHead layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
typedef __int64 (*FreeFn)(void*, unsigned);
}

extern "C" __int64 sub_140fce480(Struct_140fce480_listHead* listHead /* src: GUESS (medium) intrusive list head */) {
    Struct_140fce480_freed* node = (Struct_140fce480_freed*)listHead->head;  // src: GUESS (medium) walks the list from the head
    s64 freeResult;  // src: GUESS (low) last value returned by the free call
    if (node) {
        do {
            Struct_140fce480_freed* freed = node;  // src: GUESS (medium) node being released this iteration
            node = node->next;
            freed->unk10 = 0;  // clear the node's back-pointer before release
            freeResult = ((FreeFn)operator_delete_sized)(freed, 0x18);
        } while (node);
    }
    listHead->count = 0;
    listHead->head = 0;
    listHead->tail = 0;
    return freeResult;  // src: GUESS (low)
}
