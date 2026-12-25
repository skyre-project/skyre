// name: BSScatterTable::InitBuffer  // src: GUESS (confidence: medium) (sets buffer pointer, flag bit 31, mask=count-1, fills entry keys with -1)
// sub_140c783b0: initialize 8-byte-entry table header and fill entry keys with -1
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct TableHeader {
    uint64_t* entries;
    uint32_t flags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c783b0(TableHeader* self, uint64_t* buf, uint32_t byteSize) {
    int32_t count = byteSize >> 3;
    self->entries = buf;
    self->flags = 0x80000000u;
    self->mask = count - 1;
    for (s64 i = 0; i < count; ++i) {
        *reinterpret_cast<uint32_t*>(&self->entries[i]) = 0xFFFFFFFFu;
    }
}
