// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (copies the items to a new block and makes it the vector's)
// Moves a vector of items of 0x5A8 bytes to a block with room for `capacity` of them.
#include "bnet_mods.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Mods::MediaInfo;

extern "C" void* bnet_Mods_MediaInfo_MediaInfo_Move(MediaInfo* self, const MediaInfo* other);  // 1413fb480: the item's copy constructor
extern "C" void std_vector_Change_array_02670(bnet::Vector<MediaInfo>* self, MediaInfo* items, size_t size, size_t capacity);  // 141402670: _Change_array

extern "C" void sub_141403d80(bnet::Vector<MediaInfo>* self, size_t capacity) {
    const size_t size = self->last - self->first;
    MediaInfo* items = (MediaInfo*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(MediaInfo));
    MediaInfo* to = items;
    for (const MediaInfo* item = self->first; item != self->last; ++item, ++to)
        bnet_Mods_MediaInfo_MediaInfo_Move(to, item);
    std_vector_Change_array_02670(self, items, size, capacity);
}
