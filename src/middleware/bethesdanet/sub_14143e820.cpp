// name: std::vector::_Change_array_14143e820  // src: GUESS (confidence: high) (destroys and frees the old elements, then stores the new block with its size and capacity)
// Gives a vector of 0x2F0-byte records new storage that already holds its contents.
#include "bnet_support.h"

struct Record {
    char unk000[0x2F0];
};

extern "C" void destructor_3db00(Record* self);  // 14143db00: ~Record

extern "C" void sub_14143e820(bnet::Vector<Record>* vector, Record* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, destructor_3db00);
}
