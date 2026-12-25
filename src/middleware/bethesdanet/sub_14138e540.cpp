// name: std::vector<unsigned short>::_Emplace_reallocate  // src: GUESS (confidence: high) (the runtime's step for a full vector, here with bnet's allocator; sub_141391bc0 lists it as the FixedVector's growth)
// sub_14138e540: puts a 2-byte item into a full vector at `place`, with a larger block. Returns the item's new address.
#include "bnet_vector.h"

extern "C" void std_vector_Xlen_9b8b0(void* self);  // 14139b8b0: throws length_error  // src: GUESS (high)
extern "C" void std_vector_Change_array_9b1f0(bnet::Vector<unsigned short>* self, unsigned short* block, size_t size, size_t capacity);  // 14139b1f0: _Change_array

extern "C" unsigned short* sub_14138e540(bnet::Vector<unsigned short>* self /* src: GUESS (high) */, unsigned short* place /* src: GUESS (high) */,
                                         const unsigned short* item /* src: GUESS (high) */) {
    return bnet::EmplaceReallocate(self, place, item, std_vector_Xlen_9b8b0, std_vector_Change_array_9b1f0);
}
