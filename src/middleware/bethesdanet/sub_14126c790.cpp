// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor: buys a block of the same size and copies the items)
// Copy constructor of a vector.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MediaInfo;

extern "C" MediaInfo* std_Uninitialized_copy_0x5A8(void* self, const MediaInfo* first, const MediaInfo* last, MediaInfo* to);  // 141268ba0: copies a range, returns its end
extern "C" void std_vector_dtor_73e60(bnet::Vector<MediaInfo>* self);  // 141273e60: ~vector
extern "C" void std_vector_Xlen_74280(void* self);  // 141274280: throws "vector too long"

extern "C" bnet::Vector<MediaInfo>* sub_14126c790(bnet::Vector<MediaInfo>* self, const bnet::Vector<MediaInfo>* other) {
    return bnet::CopyConstruct(self, other, std_Uninitialized_copy_0x5A8, std_vector_Xlen_74280, std_vector_dtor_73e60);
}
