// name: std::vector::_Change_array  // src: GUESS (confidence: high) (MSVC <vector> helper: frees the old block, then sets first, last and end of block)
// Destroys a vector's records, frees its block and takes over a new one.
#include "bnet_two_string_record.h"

extern "C" void sub_1412f43f0(msvc::Vector<TwoStringRecord>* self, TwoStringRecord* newBlock, size_t newSize, size_t newCapacity) {
    if (self->first)
        DestroyRecords(self);
    self->ChangeArray(newBlock, newSize, newCapacity);
}
