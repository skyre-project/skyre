// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_1413f5ea0, a vector's reallocation, moves the old items into the new block with it; the allocator is not used)
// sub_1413f8bd0: moves the items from first to last into raw memory at `to`: their two vectors are taken over (the old ones become
// empty), the last word is copied. Returns the end of the moved items.
#include "bnet_containers.h"

namespace {
// Struct_1413f8bd0_item: src: SHAPE
struct Struct_1413f8bd0_item {
    bnet::Vector<void*> first;          // 00  // src: GUESS (low)
    bnet::Vector<void*> second;         // 18  // src: GUESS (low)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_1413f8bd0_item) == 0x38, "Struct_1413f8bd0_item layout");

__forceinline void Clear(bnet::Vector<void*>* vector) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
}

// std::vector's move constructor
__forceinline void MoveConstruct(bnet::Vector<void*>* self, bnet::Vector<void*>* other) {
    Clear(self);
    self->first = other->first;
    self->last = other->last;
    self->endOfBlock = other->endOfBlock;
    Clear(other);
}
}  // namespace

extern "C" Struct_1413f8bd0_item* sub_1413f8bd0(Struct_1413f8bd0_item* first /* src: GUESS (high) */, Struct_1413f8bd0_item* last /* src: GUESS (high) */,
                                                Struct_1413f8bd0_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        MoveConstruct(&to->first, &first->first);
        MoveConstruct(&to->second, &first->second);
        to->unk30 = first->unk30;
    }
    return to;
}
