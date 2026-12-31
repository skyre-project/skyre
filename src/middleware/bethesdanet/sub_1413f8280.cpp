// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_1413f4ec0, a vector's reallocation, moves the old items into the new block with it; the allocator is not used)
// sub_1413f8280: moves the items from first to last into raw memory at `to`: their two vectors are taken over (the old ones
// become empty), two members have move constructors of their own, a word is copied and the last member is copied.
// Returns the end of the moved items.
#include "bnet_mods.h"
#include "bnet_containers.h"

using bnet::Mods::BinaryReleaseInfo;

namespace {

__forceinline void Clear(bnet::Vector<bnet::Mods::BinarySlot>* vector) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
}

// std::vector's move constructor
__forceinline void MoveConstruct(bnet::Vector<bnet::Mods::BinarySlot>* self, bnet::Vector<bnet::Mods::BinarySlot>* other) {
    Clear(self);
    self->first = other->first;
    self->last = other->last;
    self->endOfBlock = other->endOfBlock;
    Clear(other);
}
}  // namespace

extern "C" void FixedString_FixedString_Move_f97b0(bnet::FixedString<32>* self, bnet::FixedString<32>* other);  // 1413f97b0: move constructors
extern "C" void FixedString_FixedString_Move_f9860(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 1413f9860
extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 14130c6e0: copy constructor

extern "C" BinaryReleaseInfo* sub_1413f8280(BinaryReleaseInfo* first /* src: GUESS (high) */, BinaryReleaseInfo* last /* src: GUESS (high) */,
                                                BinaryReleaseInfo* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        MoveConstruct(&to->clientFiles, &first->clientFiles);
        MoveConstruct(&to->serverFiles, &first->serverFiles);
        FixedString_FixedString_Move_f97b0(&to->versionName, &first->versionName);
        FixedString_FixedString_Move_f9860(&to->versionId, &first->versionId);
        to->creationTime = first->creationTime;
        FixedString_FixedString_Move_0c6e0(&to->noteId, &first->noteId);
    }
    return to;
}
