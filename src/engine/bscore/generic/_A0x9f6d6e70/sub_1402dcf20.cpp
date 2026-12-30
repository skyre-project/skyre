// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: high) (goes over all buckets, clears the values, deletes the items by the map's virtual functions and sets the count to 0)
// sub_1402dcf20 -- for each bucket i < count (+8): while bucket head (ptr array +0x10) nonzero:
// pop head, vcall[4](self,p), vcall[6](self,p). Then zero flag at +0x18.
#include "engine_slots.h"

namespace {
// Struct_1402dcf20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dcf20_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (low)
    int itemCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402dcf20_self) == 0x20, "Struct_1402dcf20_self layout");
}

namespace {
// Struct_1402dcf20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dcf20_entry {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dcf20_entry) == 0x8, "Struct_1402dcf20_entry layout");
}

extern "C" void sub_1402dcf20(Struct_1402dcf20_self* self) {
    if (self->bucketCount != 0) {
        unsigned int bucketIndex = 0;  // src: GUESS (medium) loop index over bucket count
        do {
            while (((void**)self->buckets)[bucketIndex] != nullptr) {
                void** buckets = (void**)self->buckets;  // src: GUESS (medium) bucket head array at +0x10
                Struct_1402dcf20_entry* entry = (Struct_1402dcf20_entry*)buckets[bucketIndex];  // src: GUESS (medium) head entry popped from the bucket
                buckets[bucketIndex] = entry->next;  // pop: head becomes entry's next link
                void** vtbl = *(void***)self;  // src: GUESS (medium) vtable of self
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vtbl)->ClearValue)(self, entry);  // virtual slot 4 (/* 020 */); class: GUESS (confidence: medium) (read, not recorded)
                vtbl = *(void***)self;
                ((void (*)(void*, void*))((const NiTMapBase_vtbl*)vtbl)->DeleteItem)(self, entry);  // virtual slot 6 (/* 030 */); class: GUESS (confidence: medium) (read, not recorded)
            }
            bucketIndex++;
        } while (bucketIndex < self->bucketCount);
    }
    self->itemCount = 0;  // clear the flag once all buckets are drained
}
