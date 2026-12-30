// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_1413f4ec0, a vector's reallocation, moves the old items into the new block with it; the allocator is not used)
// sub_1413f8280: moves the items from first to last into raw memory at `to`: their two vectors are taken over (the old ones
// become empty), two members have move constructors of their own, a word is copied and the last member is copied.
// Returns the end of the moved items.
#include "bnet_containers.h"

namespace {
// Struct_1413f8280_a, _b, _c: members with constructors of their own; src: SHAPE
struct Struct_1413f8280_a {
    unsigned char data[0x40];
};
struct Struct_1413f8280_b {
    unsigned char data[0x48];
};
struct Struct_1413f8280_c {
    unsigned char data[0x48];
};

// Struct_1413f8280_item: src: SHAPE
struct Struct_1413f8280_item {
    bnet::Vector<void*> first;          // 00  // src: GUESS (low)
    bnet::Vector<void*> second;         // 18  // src: GUESS (low)
    Struct_1413f8280_a firstText;           // 30  src: GUESS (low)
    Struct_1413f8280_b secondText;           // 70  src: GUESS (low)
    unsigned long long unkB8;           // B8
    Struct_1413f8280_c thirdText;           // C0  src: GUESS (low)
};
static_assert(offsetof(Struct_1413f8280_item, unkB8) == 0xB8 && sizeof(Struct_1413f8280_item) == 0x108, "Struct_1413f8280_item layout");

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

extern "C" void FixedString_FixedString_Move_f97b0(Struct_1413f8280_a* self, Struct_1413f8280_a* other);  // 1413f97b0: move constructors
extern "C" void FixedString_FixedString_Move_f9860(Struct_1413f8280_b* self, Struct_1413f8280_b* other);  // 1413f9860
extern "C" void FixedString_FixedString_Move_0c6e0(Struct_1413f8280_c* self, const Struct_1413f8280_c* other);  // 14130c6e0: copy constructor

extern "C" Struct_1413f8280_item* sub_1413f8280(Struct_1413f8280_item* first /* src: GUESS (high) */, Struct_1413f8280_item* last /* src: GUESS (high) */,
                                                Struct_1413f8280_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        MoveConstruct(&to->first, &first->first);
        MoveConstruct(&to->second, &first->second);
        FixedString_FixedString_Move_f97b0(&to->firstText, &first->firstText);
        FixedString_FixedString_Move_f9860(&to->secondText, &first->secondText);
        to->unkB8 = first->unkB8;
        FixedString_FixedString_Move_0c6e0(&to->thirdText, &first->thirdText);
    }
    return to;
}
