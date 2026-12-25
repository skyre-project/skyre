// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor for items of 0x48 bytes)
// Copy constructor. When an item's copy throws, the block is given back.
#include "bnet_vector.h"

using Item = bnet::Item<0x48>;
extern "C" bool std_vector_Buy_733e0(bnet::Vector<Item>* self, size_t capacity);  // 1412733e0: _Buy
extern "C" Item* std_vector_Ucopy_68750(bnet::Vector<Item>* self, const Item* first, const Item* last, Item* to);  // 141268750: copies a range
extern "C" void std_vector_dtor_73b00(bnet::Vector<Item>* self);  // 141273b00: destroys what there is

extern "C" bnet::Vector<Item>* sub_14126bf20(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    bnet::SetEmpty(self);
    if (std_vector_Buy_733e0(self, other->last - other->first)) {
        try {
            self->last = std_vector_Ucopy_68750(self, other->first, other->last, self->first);
        } catch (...) {
            std_vector_dtor_73b00(self);
            throw;
        }
    }
    return self;
}
