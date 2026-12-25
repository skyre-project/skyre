// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk00[8];                      // 00
    char first[0x30];                   // 08
    char second[0x30];                  // 38
};
static_assert(sizeof(Record) == 0x68, "Record size");

extern "C" void bnet_Buffer_Close_90cc0(void* part);  // 141390cc0: the destructor of either part

extern "C" void sub_14139b090(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) {
        bnet_Buffer_Close_90cc0(record->second);
        bnet_Buffer_Close_90cc0(record->first);
    });
}
