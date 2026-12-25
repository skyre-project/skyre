// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (sets every entry key to -1 empty marker, masks size field, keeps high bit)
// Clears a 0x28-stride hash table by setting each entry's 64-bit key to -1 and masking the size field.
#include <stdint.h>

namespace {
struct Entry {
    int64_t key;
    int64_t pad[4];
};

struct Table {
    Entry* data;
    uint32_t size;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c665c0(Table* self) {
    int32_t count = self->mask + 1;
    for (int32_t i = 0; i < count; ++i) {
        self->data[i].key = -1;
    }
    self->size &= 0x80000000u;
}
