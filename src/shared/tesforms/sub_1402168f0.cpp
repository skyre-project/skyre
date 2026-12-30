// name: NiTMap::RemoveAll  // src: GUESS (confidence: medium) (walks hash buckets popping chain nodes, calls two vtable hooks per node, zeroes count; named destruc)
// sub_1402168f0 -- for each bucket i < count (+8): while bucket head (ptr array +0x10) nonzero:
// pop head, vcall[4](self,p), vcall[6](self,p). Then zero flag at +0x18.
#include "engine_slots.h"

namespace {
// Struct_1402168f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402168f0_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402168f0_self) == 0x20, "Struct_1402168f0_self layout");
}

namespace {
// Struct_1402168f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402168f0_p {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402168f0_p) == 0x8, "Struct_1402168f0_p layout");
}

namespace {
// Struct_1402168f0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402168f0_vt {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1402168f0_vt) == 0x38, "Struct_1402168f0_vt layout");
}
extern "C" void sub_1402168f0(Struct_1402168f0_self* self) {
    if (self->bucketCount != 0) {
        unsigned int i = 0;  // src: GUESS (medium) bucket index
        do {
            while (((void**)self->buckets)[i] != nullptr) {
                void** arr = (void**)self->buckets;  // src: GUESS (medium) bucket array
                Struct_1402168f0_p* p = (Struct_1402168f0_p*)arr[i];  // src: GUESS (medium) popped list node
                arr[i] = p->next;
                void** vt = *(void***)self;  // src: GUESS (high) vtable of self
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vt)->ClearValue)(self, p);  // class: GUESS (confidence: medium) (read, not recorded)
                vt = *(void***)self;
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vt)->DeleteItem)(self, p);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            i++;
        } while (i < self->bucketCount);
    }
    self->count = 0;
}
