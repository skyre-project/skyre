// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk00[0x10];                   // 00
    char values[0x120];                 // 10
};
static_assert(sizeof(Record) == 0x130, "Record size");

extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* values);  // 141390c40: destructor of Record::values

extern "C" void sub_14139b140(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) { bnet_SmallVector_bnet_OwnedPointer_dtor(record->values); });
}
