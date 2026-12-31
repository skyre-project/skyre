// name: std::vector::emplace_back_1414523a0  // src: GUESS (confidence: high) (constructs a 0x900-byte element at the end; a full vector reallocates through sub_141450ad0)
// Appends a default-constructed 0x900-byte record to a vector.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_containers.h"

using bnet::Catalog::BundleItem;

extern "C" void fk11_VecElem0x900_EmplaceReallocate(bnet::Vector<BundleItem>* self, BundleItem* where);  // 141450ad0: the same with a new, larger block
extern "C" void bnet_Catalog_BundleItem_ctor(BundleItem* self);  // 141452b10: BundleItem::BundleItem

extern "C" void sub_1414523a0(bnet::Vector<BundleItem>* vector) {
    BundleItem* record = vector->last;
    if (vector->endOfBlock == record) {
        fk11_VecElem0x900_EmplaceReallocate(vector, record);
        return;
    }
    memset(record, 0, sizeof(*record));
    bnet_Catalog_BundleItem_ctor(record);
    ++vector->last;
}
