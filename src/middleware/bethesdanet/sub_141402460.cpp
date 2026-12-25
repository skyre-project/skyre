// name: std::vector::_Change_array_141402460  // src: GUESS (confidence: high) (destroys and frees the old elements, then stores the new block with its size and capacity)
// Gives a vector of 0x59A8-byte records new storage that already holds its contents.
#include "bnet_support.h"

struct Record {
    char unk000[0x59A8];
};

extern "C" void bnet_Mods_BundleInfo_dtor(Record* self);  // 141354440: ~Record

extern "C" void sub_141402460(bnet::Vector<Record>* vector, Record* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, bnet_Mods_BundleInfo_dtor);
}
