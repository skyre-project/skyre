// name: bnet::FixedVector::FixedVector_Move_1413fa1e0  // src: GUESS (confidence: medium) (clears the vector and takes the elements of the other over)
// Moves a list of films that keeps 12 of them inside itself. `other` is empty afterwards. Returns `self`.
#include "bnet_b_member_move.h"
#include "bnet_mods.h"

using bnet::Mods::VideoLinkItem;
using Videos = bnet::SmallVector<VideoLinkItem, 12>;

extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other) throw(...);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_7c470(bnet::FixedString<64>* self, bnet::FixedString<64>* other) throw(...);  // 14137c470
extern "C" void bnet_FixedVector_clear_74840(Videos* self) throw(...);  // 141274840: clear
extern "C" void std_vector_dtor_73fb0(bnet::Vector<VideoLinkItem>* self);  // 141273fb0: ~vector

static __forceinline void MoveVideo(VideoLinkItem* self, VideoLinkItem* other) {
    FixedString_FixedString_Move_0c6e0(&self->mediaId, &other->mediaId);
    self->classification = other->classification;
    FixedString_FixedString_Move_7c470(&self->externalId, &other->externalId);
    self->order = other->order;
    self->isDraftDeleted = other->isDraftDeleted;
}

extern "C" Videos* sub_1413fa1e0(Videos* self, Videos* other) {
    bnet::MoveConstruct(self, other, bnet_FixedVector_clear_74840, std_vector_dtor_73fb0, MoveVideo);
    return self;
}
