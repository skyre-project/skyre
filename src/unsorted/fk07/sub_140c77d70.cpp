// name: BSTHashMap::ClearEntries  // src: GUESS (confidence: medium) (sets every bucket key to 0xFFFFFFFF empty over hashMod+1 slots, then masks numElems to its high flag)
// sub_140c77d70: clears 32-byte table entries to 0xFFFFFFFF and masks the count field
#include <stdint.h>

namespace {
struct TableEntry {
    uint32_t key;
    char pad[0x1C];
};

struct Table {
    TableEntry* elem;
    uint32_t numElems;
    int32_t hashMod;
};
}

extern "C" void sub_140c77d70(Table* table /* src: GUESS (low) */) {
    int32_t count = table->hashMod + 1;
    for (int32_t i = 0; i < count; ++i) {
        table->elem[i].key = 0xFFFFFFFF;
    }
    table->numElems &= 0x80000000u;
}
