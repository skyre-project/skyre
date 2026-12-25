// name: fkTableView::Init  // src: GUESS (confidence: low) (sets buffer, mask=count-1, flags=0x80000000, and fills every entry key with -1 hash-table sentinel)
// sub_140c78400: initializes a 16-byte-entry table view and clears each entry key to -1
#include <stdint.h>

namespace {
struct Entry16 {
    int64_t key;
    int64_t value;
};

struct TableView {
    Entry16* entries;
    uint32_t flags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140c78400(TableView* self, Entry16* buffer, uint32_t byteSize) {
    int32_t count = byteSize >> 4;
    self->entries = buffer;
    self->flags = 0x80000000u;
    self->mask = count - 1;
    for (int32_t i = 0; i < count; ++i) {
        self->entries[i].key = -1;
    }
}
