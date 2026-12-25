// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk000[0x380];
};

extern "C" void delete_fbf60(Record* self, int flags);  // 1413fbf60: deleting destructor; flags 0 = do not free

extern "C" void sub_14144c3d0(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) { delete_fbf60(record, 0); });
}
