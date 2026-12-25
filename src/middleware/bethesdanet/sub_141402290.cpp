// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char first[0x18];                   // 00
    char second[0x20];                  // 18
};
static_assert(sizeof(Record) == 0x38, "Record size");

extern "C" void std_vector_dtor_6e6c0(void* part);  // 14126e6c0: the destructor of either part

extern "C" void sub_141402290(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) {
        std_vector_dtor_6e6c0(record->second);
        std_vector_dtor_6e6c0(record->first);
    });
}
