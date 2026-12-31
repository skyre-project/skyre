// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::Price;

extern "C" Price* std_Uninitialized_copy_0x380(void* self, const Price* first, const Price* last, Price* to);  // 141268c20: copies a range, returns its end
extern "C" void std_vector_dtor_73ee0(bnet::Vector<Price>* self);  // 141273ee0: ~vector
extern "C" void std_vector_Xlen_742a0(void* self);  // 1412742a0: throws "vector too long"

extern "C" bnet::Vector<Price>* sub_14126c850(bnet::Vector<Price>* self, const bnet::Vector<Price>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0x380, std_vector_Xlen_742a0, std_vector_dtor_73ee0);
}
