// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::AssociatedMedia;

extern "C" AssociatedMedia* std_vector_Ucopy_68a10(void* self, const AssociatedMedia* first, const AssociatedMedia* last, AssociatedMedia* to);  // 141268a10: copies a range, returns its end
extern "C" void std_vector_dtor_73c30(bnet::Vector<AssociatedMedia>* self);  // 141273c30: ~vector
extern "C" void std_vector_Xlen_741e0(void* self);  // 1412741e0: throws "vector too long"

extern "C" bnet::Vector<AssociatedMedia>* sub_14126c1e0(bnet::Vector<AssociatedMedia>* self, const bnet::Vector<AssociatedMedia>* other) {
    return bnet::CopyConstruct(self, other, std_vector_Ucopy_68a10, std_vector_Xlen_741e0, std_vector_dtor_73c30);
}
