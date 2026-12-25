// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator)
// Destroys the old records, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

struct Record {
    char base[0x1598];                  // 0000
    char extension[0x3A0];              // 1598
};
static_assert(sizeof(Record) == 0x1938, "Record size");

extern "C" void bnet_Catalog_ItemDetails_dtor(void* base);  // 141441dd0: the destructors of the two parts
extern "C" void FixedVector_dtor_532d0(void* extension);  // 1414532d0

extern "C" void sub_141455540(bnet::Vector<Record>* self, Record* records, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, records, size, capacity, [](Record* record) {
        FixedVector_dtor_532d0(record->extension);
        bnet_Catalog_ItemDetails_dtor(record->base);
    });
}
