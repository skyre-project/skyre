// name: bnet::FixedVector<0xC0,12>::emplace_back  // src: GUESS (confidence: high) (FixedVector<0xC0, 12> emplace/grow back element)
// Adds an empty film to a list that keeps 12 of them inside itself. Returns the new item.
#include <string.h>
#include "bnet_b_small_vector_emplace.h"
#include "bnet_mods.h"

using bnet::Mods::VideoLinkItem;
using Videos = bnet::SmallVector<VideoLinkItem, 12>;

extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();  // _Xlength
extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other);  // 14137c470
extern "C" VideoLinkItem* std_vector_Emplace_reallocate_f7dd0(bnet::Vector<VideoLinkItem>* self, VideoLinkItem* place, VideoLinkItem* item);  // 1413f7dd0: _Emplace_reallocate
extern "C" void std_vector_emplace_back_f9660(bnet::Vector<VideoLinkItem>* self);  // 1413f9660: emplace_back on the heap
extern "C" void FixedVector_DestroyInline_fc890(Videos* self);  // 1413fc890: destroys the items in the buffer
extern "C" void std_vector_Reallocate_03f10(bnet::Vector<VideoLinkItem>* self, size_t capacity);  // 141403f10: _Reallocate

static __forceinline void MoveVideo(VideoLinkItem* self, VideoLinkItem* other) {
    FixedString_FixedString_Move_0c6e0(&self->mediaId, &other->mediaId);
    self->classification = other->classification;
    FixedString_FixedString_Move_7c470(&self->externalId, &other->externalId);
    self->order = other->order;
    self->isDraftDeleted = other->isDraftDeleted;
}

extern "C" VideoLinkItem* sub_141405950(Videos* self) {
    auto construct = [](VideoLinkItem* added) { new (added) VideoLinkItem(); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_742e0, std_vector_Reallocate_03f10, MoveVideo, std_vector_Emplace_reallocate_f7dd0});
        FixedVector_DestroyInline_fc890(self);
    };
    return bnet::EmplaceBack(self, construct, moveToHeap, std_vector_emplace_back_f9660);
}
