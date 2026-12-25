// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys and frees the old elements, then stores the new block with its size and capacity)
// Gives a vector of 0x50-byte records new storage that already holds its contents.
#include "bnet_support.h"

struct Record {
    char unk00[0x50];
};

extern "C" void bnet_CustomData_Entry_dtor(Record* self);  // 141458850: ~Record

extern "C" void sub_1414599b0(bnet::Vector<Record>* vector, Record* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, bnet_CustomData_Entry_dtor);
}
