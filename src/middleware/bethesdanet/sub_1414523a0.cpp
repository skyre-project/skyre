// name: std::vector::emplace_back_1414523a0  // src: GUESS (confidence: high) (constructs a 0x900-byte element at the end; a full vector reallocates through sub_141450ad0)
// Appends a default-constructed 0x900-byte record to a vector.
#include <string.h>
#include "bnet_containers.h"

struct Record {
    char unk000[0x900];
};

extern "C" void fk11_VecElem0x900_EmplaceReallocate(bnet::Vector<Record>* self, Record* where);  // 141450ad0: the same with a new, larger block
extern "C" void bnet_Catalog_BundleItem_ctor(Record* self);  // 141452b10: Record::Record

extern "C" void sub_1414523a0(bnet::Vector<Record>* vector) {
    Record* record = vector->last;
    if (vector->endOfBlock == record) {
        fk11_VecElem0x900_EmplaceReallocate(vector, record);
        return;
    }
    memset(record, 0, sizeof(*record));
    bnet_Catalog_BundleItem_ctor(record);
    ++vector->last;
}
