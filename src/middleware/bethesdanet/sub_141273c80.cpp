// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::BinaryReleaseInfo;

extern "C" void BinaryReleaseInfo_dtor(BinaryReleaseInfo* item);  // 14126e8c0: ~BinaryReleaseInfo

extern "C" void sub_141273c80(bnet::Vector<BinaryReleaseInfo>* self) {
    bnet::DestroyVector(self, BinaryReleaseInfo_dtor);
}
