// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk000[0xC0];
};

extern "C" void bnet_RecordC0_delete(Record* self, int flags);  // 14126ff30: deleting destructor; flags 0 = do not free

extern "C" void sub_141402720(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) { bnet_RecordC0_delete(record, 0); });
}
