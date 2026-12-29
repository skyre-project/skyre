// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk000[0xB0];
};

extern "C" void bnet_SystemModel_dtor(Record* self, int flags);  // 1412fad10: deleting destructor; flags 0 = do not free

extern "C" void sub_141416f50(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) { bnet_SystemModel_dtor(record, 0); });
}
