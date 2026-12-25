// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::init  // src: FO4_PDB (order: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::init; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 87, here 87)
// sub_140cbf350: initializes a 0x18-byte-stride buffer pool descriptor and marks each entry free (-1).
#include <stdint.h>

namespace {
struct PoolSlot {
    int64_t key;
    int64_t b;
    int64_t c;
};

struct PoolHeader {
    PoolSlot* slots;
    uint32_t flags;
    int32_t lastIndex;
};
}  // namespace

extern "C" void sub_140cbf350(PoolHeader* self, PoolSlot* buf, uint32_t byteSize) {
    self->slots = buf;
    self->flags = 0x80000000u;
    int count = byteSize / sizeof(PoolSlot);
    self->lastIndex = count - 1;
    for (int i = 0; i < count; ++i) {
        self->slots[i].key = -1;
    }
}
