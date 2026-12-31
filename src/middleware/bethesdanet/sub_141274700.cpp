// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::MediaInfo;

extern "C" void bnet_AccountRecord_dtor(MediaInfo* item);  // 14126ee30: ~MediaInfo

extern "C" void sub_141274700(bnet::SmallVector<MediaInfo, 1>* self) {
    bnet::Clear(self, bnet_AccountRecord_dtor);
}
