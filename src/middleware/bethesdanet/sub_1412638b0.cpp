// name: (unknown)::(copy constructor)  // src: GUESS (confidence: medium) (sub_141268ca0 copies a list of these items one by one with it)
// sub_1412638b0: copies a 0xC0-byte item: two texts (each made empty, then the other's text appended) and the numbers beside them.
// Returns `self`.
#include "bnet_mods.h"
#include "bnet_fixed_string.h"

using bnet::Mods::VideoLinkItem;

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length) throw(...);  // 141270a00: Append

// The copy constructor.
__forceinline bnet::Mods::VideoLinkItem::VideoLinkItem(const VideoLinkItem& other)
    : mediaId(other.mediaId, FixedString_39_Append),
      classification(other.classification),
      externalId(other.externalId, FixedString_Append_70a00),
      order(other.order),
      isDraftDeleted(other.isDraftDeleted) {}

extern "C" VideoLinkItem* sub_1412638b0(VideoLinkItem* self /* src: GUESS (high) */, const VideoLinkItem* other /* src: GUESS (high) */) throw(...) { return new (self) VideoLinkItem(*other); }
