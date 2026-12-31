// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC 14's vector code: sub_141405950 inserts an item into a full vector with it)
// sub_1413f7dd0: puts a copy of `item` (0xC0 bytes) into a full vector at `place`, with a block half as large again (or as large
// as needed): the old items are moved before and after it, and the old block is given back. Returns the new item's address.
#include "bnet_mods.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

using bnet::Mods::VideoLinkItem;

namespace {

using Items = bnet::Vector<VideoLinkItem>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();  // throws std::length_error ("vector<T> too long")
extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 14130c6e0: copy constructors
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, const bnet::FixedString<64>* other);  // 14137c470
extern "C" VideoLinkItem* std_Uninitialized_move_f8ea0(VideoLinkItem* first, VideoLinkItem* last, VideoLinkItem* to, Items* allocator);  // 1413f8ea0: std::_Uninitialized_move
extern "C" void std_vector_Change_array_02720(Items* self, VideoLinkItem* block, size_t size, size_t capacity);  // 141402720: _Change_array

namespace {
__forceinline void CopyConstruct(VideoLinkItem* self, const VideoLinkItem* other) {
    FixedString_FixedString_Move_0c6e0(&self->mediaId, &other->mediaId);
    self->classification = other->classification;
    FixedString_FixedString_Move_7c470(&self->externalId, &other->externalId);
    self->order = other->order;
    self->isDraftDeleted = other->isDraftDeleted;
}
}  // namespace

extern "C" VideoLinkItem* sub_1413f7dd0(Items* self /* src: GUESS (high) */, VideoLinkItem* place /* src: GUESS (high) */,
                                                const VideoLinkItem* item /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<VideoLinkItem>)
        std_vector_Xlen_742e0();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<VideoLinkItem>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (VideoLinkItem*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(VideoLinkItem));  // src: GUESS (high)
    VideoLinkItem* newItem = block + index;  // src: GUESS (high)
    CopyConstruct(newItem, item);
    if (place == self->last) {
        std_Uninitialized_move_f8ea0(self->first, self->last, block, self);
    } else {
        std_Uninitialized_move_f8ea0(self->first, place, block, self);
        std_Uninitialized_move_f8ea0(place, self->last, newItem + 1, self);
    }
    std_vector_Change_array_02720(self, block, size, capacity);
    return self->first + index;
}
