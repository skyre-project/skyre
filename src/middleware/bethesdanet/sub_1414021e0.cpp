// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char first[0xA8];                   // 00
    char second[0xB0];                  // A8
};
static_assert(sizeof(Record) == 0x158, "Record size");

extern "C" void sub_141361130(void* part);  // the destructor of either part

extern "C" void sub_1414021e0(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) {
        sub_141361130(record->second);
        sub_141361130(record->first);
    });
}
