// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x50 bytes)
// Copies a vector of 0x50-byte items.
#include "bnet_vector.h"

using Item = bnet::Item<0x50>;

extern "C" Item* UninitializedCopy_PairSmallStringCloneable(void* self, const Item* first, const Item* last, Item* to);  // 1414581e0: copies a range into raw memory
extern "C" void std_vector_Xlen_59c20(void* self);  // 141459c20: _Xlength
extern "C" void std_vector_dtor_59ba0(bnet::Vector<Item>* self);  // 141459ba0: ~vector

extern "C" bnet::Vector<Item>* sub_1414583e0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct(self, other, UninitializedCopy_PairSmallStringCloneable, std_vector_Xlen_59c20, std_vector_dtor_59ba0);
}
