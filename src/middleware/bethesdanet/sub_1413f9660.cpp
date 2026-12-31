// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0xC0 bytes at the end of a vector.
#include <string.h>
#include "bnet_mods.h"
#include "bnet_b_fixed_string.h"

using bnet::Mods::VideoLinkItem;

extern "C" VideoLinkItem* std_vector_Emplace_reallocate_f6cf0(bnet::Vector<VideoLinkItem>* self, VideoLinkItem* place);  // 1413f6cf0: _Emplace_reallocate

extern "C" void sub_1413f9660(bnet::Vector<VideoLinkItem>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_f6cf0(self, self->last);
        return;
    }
    VideoLinkItem* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->mediaId);
    item->classification = 0;
    bnet::SetEmpty(&item->externalId);
    item->order = 0;
    item->isDraftDeleted = false;
    ++self->last;
}
