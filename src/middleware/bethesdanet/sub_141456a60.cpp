// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Catalog::BundleItem;

using Items = bnet::SmallVector<BundleItem, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_564a0();  // _Xlength
extern "C" void std_vector_Reallocate_55cd0(bnet::Vector<BundleItem>* self, size_t capacity);  // 141455cd0: _Reallocate
extern "C" void bnet_Catalog_BundleItem_BundleItem_Copy(BundleItem* self, BundleItem* other);  // 14144fbd0: move constructor
extern "C" BundleItem* std_vector_0x900_Emplace_reallocate(bnet::Vector<BundleItem>* self, BundleItem* place, BundleItem* item);  // 141451560: _Emplace_reallocate with an item
extern "C" BundleItem* fk11_VecElem0x900_EmplaceReallocate(bnet::Vector<BundleItem>* self, BundleItem* place);  // 141450ad0: _Emplace_reallocate, an empty item
extern "C" void std_Destroy_range_0x900_53c30(Items* self);  // 141453c30: destroys the items in the buffer
extern "C" void std_vector_emplace_back_523a0(bnet::Vector<BundleItem>* self);  // 1414523a0: emplace_back on the heap
extern "C" BundleItem* bnet_Catalog_BundleItem_ctor(BundleItem* self);  // 141452b10: sets up the texts in an item of zeros

static __forceinline BundleItem* Construct(BundleItem* item) {
    memset(item, 0, sizeof(BundleItem));
    return bnet_Catalog_BundleItem_ctor(item);
}

extern "C" BundleItem* sub_141456a60(Items* self) {
    if (self->IsInline()) {
        auto moveToHeap = [self](size_t capacity) {
            bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_564a0, std_vector_Reallocate_55cd0, bnet_Catalog_BundleItem_BundleItem_Copy, std_vector_0x900_Emplace_reallocate});
            std_Destroy_range_0x900_53c30(self);
        };
        return bnet::EmplaceBack(self, Construct, moveToHeap, std_vector_emplace_back_523a0);
    }
    if (self->endOfBlock == self->last) {
        fk11_VecElem0x900_EmplaceReallocate(self, self->last);
    } else {
        Construct(self->last);
        ++self->last;
    }
    self->size = self->last - self->first;
    return self->last - 1;
}
