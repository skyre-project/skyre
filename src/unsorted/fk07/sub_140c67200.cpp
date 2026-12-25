// name: InitHashTableBuckets  // src: GUESS (confidence: medium) (sets slots/mask from byteSize>>5, fills every key with -1 empty, writes a flag word)
// sub_140c67200: initialize 32-byte bucket array header and mark slot keys as -1
#include <stdint.h>

namespace {
struct Slot32 {
    int64_t key;
    char pad[0x18];
};

struct BucketTable {
    Slot32* slots;
    uint32_t flags;
    uint32_t mask;
};
}  // namespace

extern "C" void sub_140c67200(BucketTable* self, Slot32* buffer, uint32_t byteSize) {
    uint32_t count = byteSize >> 5;
    self->slots = buffer;
    self->flags = 0x80000000u;
    self->mask = count - 1;
    for (uint32_t i = 0; i < count; ++i) {
        self->slots[i].key = -1;
    }
}
