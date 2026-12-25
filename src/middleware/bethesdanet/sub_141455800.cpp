// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char unk0000[0x1598];
};

extern "C" void bnet_Catalog_ItemDetails_dtor(Record* self);  // 141441dd0: ~Record

extern "C" void sub_141455800(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) { bnet_Catalog_ItemDetails_dtor(record); });
}
