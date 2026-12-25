// name: std::vector::_Change_array_141402510  // src: GUESS (confidence: high) (destroys and frees the old elements, then stores the new block with its size and capacity)
// Gives a vector of 0xED0-byte records new storage that already holds its contents.
#include "bnet_support.h"

struct Record {
    char unk000[0xED0];
};

extern "C" void bnet_Mods_CollectionInfo_dtor(Record* self);  // 14134e120: ~Record

extern "C" void sub_141402510(bnet::Vector<Record>* vector, Record* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, bnet_Mods_CollectionInfo_dtor);
}
