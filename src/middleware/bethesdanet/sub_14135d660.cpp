// name: std::vector::~vector_14135d660  // src: GUESS (confidence: high) (destroys 0xED0-byte elements, frees the block through the library's allocator, clears the three pointers)
// Destroys a vector of 0xED0-byte records.
#include "bnet_support.h"

struct Record {
    char unk000[0xED0];
};

extern "C" void bnet_Mods_CollectionInfo_dtor(Record* self) throw(...);  // 14134e120: ~Record

extern "C" void sub_14135d660(bnet::Vector<Record>* vector) noexcept {
    if (!vector->first)
        return;
    bnet::DestroyItems(vector->first, vector->last, bnet_Mods_CollectionInfo_dtor);
    vector->FreeBlock();
}
