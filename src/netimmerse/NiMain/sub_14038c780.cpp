// name: NiTPointerMap::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets at +0x10 unlinking nodes, calls two virtual node hooks, zeroes count at +0x18)
// sub_14038c780: drain per-bucket linked lists (count@+8, buckets@+0x10, reset@+0x18), returns bucket array ptr
#include "types/NiTMapBase.h"

namespace {
// Struct_14038c780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c780_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14038c780_self) == 0x20, "Struct_14038c780_self layout");
}

namespace {
// Struct_14038c780_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c780_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038c780_node) == 0x8, "Struct_14038c780_node layout");
}

extern "C" void* sub_14038c780(Struct_14038c780_self* self /* src: GUESS (low) */) {
    unsigned index = 0;  // src: GUESS (medium)
    void** buckets;  // src: GUESS (medium)
    if (self->bucketCount) {
        do {
            for (buckets = (void**)self->buckets;
                 ((void**)buckets)[(size_t)index];
                 buckets = (void**)self->buckets) {
                char* bucketArr = (char*)self->buckets;  // src: GUESS (medium)
                Struct_14038c780_node* node = (Struct_14038c780_node*)*(void**)(bucketArr + (size_t)index * 8);  // src: GUESS (medium)
                ((void**)self->buckets)[(size_t)index] = node->next;
                (*(void (**)(void*, void*))(*(char**)self + 0x20))(self, node);
                (*(void (**)(void*, void*))(*(char**)self + 0x30))(self, node);
            }
            index++;
        } while (index < self->bucketCount);
        self->count = 0;
    } else {
        self->count = 0;
    }
    return buckets;  // src: GUESS (low)
}
