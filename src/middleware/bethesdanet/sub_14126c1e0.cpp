// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_vector.h"

using Item = bnet::Item<0x910>;

extern "C" Item* std_vector_Ucopy_68a10(void* self, const Item* first, const Item* last, Item* to);  // 141268a10: copies a range, returns its end
extern "C" void std_vector_dtor_73c30(bnet::Vector<Item>* self);  // 141273c30: ~vector
extern "C" void std_vector_Xlen_741e0(void* self);  // 1412741e0: throws "vector too long"

extern "C" bnet::Vector<Item>* sub_14126c1e0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, std_vector_Ucopy_68a10, std_vector_Xlen_741e0, std_vector_dtor_73c30);
}
