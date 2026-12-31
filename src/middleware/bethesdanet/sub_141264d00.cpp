// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (std::vector::_Assign_range, sub_141264230, copies its items into new memory with it)
// sub_141264d00: copies the 0xC0-byte items [first, last) into the raw memory at `to` (the item's copy constructor, sub_1412638b0,
// inlined; here each text is only cleared before the other's is appended: its block is left as the memory has it). Returns the end.
#include "bnet_mods.h"
#include "bnet_fixed_string.h"

using bnet::Mods::VideoLinkItem;

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

namespace {
template <size_t kRoom>
__forceinline void CopyText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->Length());
}
}  // namespace

extern "C" VideoLinkItem* sub_141264d00(const VideoLinkItem* first /* src: GUESS (high) */, const VideoLinkItem* last /* src: GUESS (high) */,
                                                VideoLinkItem* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        CopyText(&to->mediaId, &first->mediaId, FixedString_39_Append);
        to->classification = first->classification;
        CopyText(&to->externalId, &first->externalId, FixedString_Append_70a00);
        to->order = first->order;
        to->isDraftDeleted = first->isDraftDeleted;
    }
    return to;
}
