// name: _orderBlocks  // src: FO4_PDB (order: between 140ab95e0 and 140ab9aa0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 39)
// Orders two entries by address and, where that is equal, the larger one first.
#include <stdint.h>

namespace {
struct Struct_140ab9670_entry {  // src: SHAPE
    uint64_t unk00;
    uint64_t address;                   // 08  src: GUESS (low)
    uint64_t size;                      // 10  src: GUESS (low)
};
}

extern "C" bool* sub_140ab9670(bool* result, const Struct_140ab9670_entry* a, const Struct_140ab9670_entry* b) {
    *result = a->address == b->address ? a->size > b->size : a->address < b->address;
    return result;
}
