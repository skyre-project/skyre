// name: hkMapBase<unsigned long long,unsigned long long>::init  // src: GUESS (confidence: high) (takes over memory of the given size as the slot table and marks the slots as empty; the memory is not its own (0x80000000))
// sub_140aa69f0: initializes a 16-byte-entry table view and sets each entry's key to -1
#include <stdint.h>

namespace {
struct TableEntry {
    int64_t key;
    int64_t value;
};

struct TableView {
    TableEntry* entries;
    uint32_t flags;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140aa69f0(TableView* self, TableEntry* buffer, uint32_t byteSize) {
    int32_t count = (int32_t)(byteSize >> 4);
    self->entries = buffer;
    self->flags = 0x80000000u;
    self->mask = count - 1;
    for (int32_t i = 0; i < count; ++i) {
        self->entries[i].key = -1;
    }
}
