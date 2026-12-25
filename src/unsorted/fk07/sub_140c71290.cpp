// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::init  // src: FO4_PDB (order: between 140c70b20 and 140c71320; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 87, here 87)
// sub_140c71290: initializes a 24-byte-stride buffer header and clears each entry's key to -1
#include <stdint.h>

namespace {
struct Elem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct BufHeader {
    Elem24* data;
    uint32_t flags;
    int32_t lastIdx;
};
}  // namespace

extern "C" void sub_140c71290(BufHeader* self, Elem24* buf, uint32_t byteSize) {
    self->data = buf;
    int32_t count = byteSize / sizeof(Elem24);
    self->flags = 0x80000000u;
    self->lastIdx = count - 1;
    for (int32_t i = 0; i < count; ++i) {
        self->data[i].a = ~0ull;
    }
}
