// name: bnet::Mods::MediaItem::MediaItem  // src: GUESS (confidence: low) (clears the 0xC0-byte record and sets up its strings)
// Constructs an empty film. Returns `self`.
#include "bnet_mods.h"

using bnet::Mods::VideoLinkItem;

extern "C" VideoLinkItem* sub_1413f2f20(void* self) {
    return new (self) VideoLinkItem();
}
