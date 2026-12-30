// name: NiTMap::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets at +0x10 popping nodes, calls two virtual slots per node, then zeroes count at +0)
// sub_1402fbbf0 -- identical shape to sub_1402dcf20: for each bucket i < count (+8): while bucket head (ptr array
// +0x10) nonzero: pop head, vcall[4](self,p), vcall[6](self,p). Then zero flag at +0x18.
#include "engine_slots.h"

namespace {
// Struct_1402fbbf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402fbbf0_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (low)
    int itemCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402fbbf0_self) == 0x20, "Struct_1402fbbf0_self layout");
}

namespace {
// Struct_1402fbbf0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fbbf0_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fbbf0_node) == 0x8, "Struct_1402fbbf0_node layout");
}

extern "C" void sub_1402fbbf0(Struct_1402fbbf0_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucketIndex = 0;  // src: GUESS (medium) loop counter over bucket array
        do {
            while (((void**)self->buckets)[bucketIndex] != nullptr) {
                void** buckets = (void**)self->buckets;  // src: GUESS (medium) bucket head array at +0x10
                Struct_1402fbbf0_node* node = (Struct_1402fbbf0_node*)buckets[bucketIndex];  // src: GUESS (medium) popped list node
                buckets[bucketIndex] = node->next;
                void** vtbl = *(void***)self;  // src: GUESS (high) vtable pointer of self
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vtbl)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                vtbl = *(void***)self;
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vtbl)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucketIndex++;
        } while (bucketIndex < self->bucketCount);
    }
    self->itemCount = 0;
}
