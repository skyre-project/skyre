// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::init  // src: FO4_PDB (order: between 140c6baa0 and 140c6d1b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 87, here 87)
// sub_140c6bfd0: initialize a 24-byte-stride buffer wrapper and mark each slot's head qword as -1
#include <stdint.h>
#include <stddef.h>

namespace {
struct Slot24 {
    uint64_t key;
    uint64_t pad1;
    uint64_t pad2;
};

struct SlotBuffer {
    Slot24* data;
    uint32_t flags;
    int32_t maxIndex;
};
}  // namespace

extern "C" void sub_140c6bfd0(SlotBuffer* self, Slot24* buf, uint32_t byteSize) {
    self->data = buf;
    int32_t count = (int32_t)(byteSize / sizeof(Slot24));
    self->flags = 0x80000000u;
    self->maxIndex = count - 1;
    for (int32_t i = 0; i < count; ++i) {
        self->data[i].key = (uint64_t)-1;
    }
}
