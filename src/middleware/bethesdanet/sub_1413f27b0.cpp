// name: MoveConstruct_1413f27b0  // src: GUESS (confidence: high) (moves the first 0x48 bytes with sub_14130c6e0, then takes over a vector's three pointers)
// Move constructor of a 0x60-byte record that ends in a vector.
#include "bnet_support.h"

struct Record {
    char unk00[0x48];
    bnet::Vector<char> items;  // 48
};
static_assert(sizeof(Record) == 0x60, "Record layout");

extern "C" void FixedString_FixedString_Move_0c6e0(Record* self, Record* other);  // 14130c6e0: moves what comes before `items`

extern "C" Record* sub_1413f27b0(Record* self, Record* other) {
    FixedString_FixedString_Move_0c6e0(self, other);
    self->items = other->items;
    bnet::SetEmpty(&other->items);
    return self;
}
