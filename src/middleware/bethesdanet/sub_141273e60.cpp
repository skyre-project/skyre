// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MediaInfo;

extern "C" void bnet_AccountRecord_dtor(MediaInfo* item);  // 14126ee30: ~MediaInfo

extern "C" void sub_141273e60(bnet::Vector<MediaInfo>* self) {
    bnet::DestroyVector(self, bnet_AccountRecord_dtor);
}
