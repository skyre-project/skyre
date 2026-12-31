// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (constructs each 0xC0-byte item in raw memory from the old one)
// Moves the items [first, last) into raw memory at `to`. Returns the end of the new items.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::VideoLinkItem;

extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other);  // 14137c470

extern "C" VideoLinkItem* sub_1413f8ea0(VideoLinkItem* first, VideoLinkItem* last, VideoLinkItem* to) {
    for (; first != last; ++first, ++to) {
        FixedString_FixedString_Move_0c6e0(&to->mediaId, &first->mediaId);
        to->classification = first->classification;
        FixedString_FixedString_Move_7c470(&to->externalId, &first->externalId);
        to->order = first->order;
        to->isDraftDeleted = first->isDraftDeleted;
    }
    return to;
}
