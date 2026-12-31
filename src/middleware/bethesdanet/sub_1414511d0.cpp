// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (BNet's vector of 0x298-byte elements: allocates a larger block, builds an empty element in it and moves the others around that)
// Adds a default element to a full vector, in front of `where`. If anything throws, the vector stays as it was.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_containers.h"
#include "global_names.h"  // global names

using bnet::Catalog::Fulfillment;

namespace {
typedef bnet::Vector<Fulfillment> Elements;
}

extern "C" void std_vector_Xlen_56540() throw(...);  // 141456540: throws std::length_error
extern "C" void sub_141456840(Elements* self, Fulfillment* block) throw(...);  // deallocate
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(Elements* self, Fulfillment* first, Fulfillment* last) throw(...);  // 141442c80: destroys a range
extern "C" void std_Destroy_range_50490(Fulfillment* first, Fulfillment* last, Elements* self) throw(...);  // 141450490: the same
extern "C" void std_Uninitialized_move_52100(Fulfillment* first, Fulfillment* last, Fulfillment* to, Elements* self) throw(...);  // 141452100: moves a range into raw memory

static __forceinline size_t GrownCapacity(size_t oldCapacity, size_t neededSize) {
    const size_t kMaxSize = 0x62B2E43DAFCEA6;
    if (oldCapacity > kMaxSize - (oldCapacity >> 1))
        return neededSize;
    const size_t grown = oldCapacity + (oldCapacity >> 1);
    return grown < neededSize ? neededSize : grown;
}

extern "C" Fulfillment* sub_1414511d0(Elements* self, Fulfillment* where) throw(...) {
    const size_t kMaxSize = 0x62B2E43DAFCEA6;
    const size_t index = where - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == kMaxSize)
        std_vector_Xlen_56540();
    const size_t newSize = oldSize + 1;
    const size_t newCapacity = GrownCapacity(self->endOfBlock - self->first, newSize);
    Fulfillment* block = (Fulfillment*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Fulfillment));

    Fulfillment* added = block + index;
    Fulfillment* constructed = added;  // the first of the elements that already exist in the new block
    memset(added, 0, sizeof(*added));
    added->type = 0x7FFFFFFF;
    try {
        if (where == self->last) {
            std_Uninitialized_move_52100(self->first, self->last, block, self);
        } else {
            std_Uninitialized_move_52100(self->first, where, block, self);
            constructed = block;
            std_Uninitialized_move_52100(where, self->last, added + 1, self);
        }
    } catch (...) {
        bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_42c80(self, constructed, added + 1);
        sub_141456840(self, block);
        throw;
    }

    if (self->first) {
        std_Destroy_range_50490(self->first, self->last, self);
        bnet::Free(self->first);
    }
    self->first = block;
    self->last = block + newSize;
    self->endOfBlock = block + newCapacity;
    return self->first + index;
}
