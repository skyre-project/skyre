// name: bnet::FixedVector::FixedVector(FixedVector&&)  // src: GUESS (confidence: medium) (the move constructor of a vector that keeps its first 8 items inside itself; sub_14144fbd0 moves two of them with it)
// sub_141452700: move constructor of a vector of 0x60-byte items that keeps up to 8 of them inside itself: items inside `other`
// are moved one by one, a heap block changes its owner. `other` is empty afterwards. Returns `self`.
#include "bnet_support.h"

namespace {
// One item; src: SHAPE
struct Struct_141452700_item {
    void* unk00;                        // 00  // src: GUESS (low)
    void* unk08;                        // 08  // src: GUESS (low)
    bool unk10;                         // 10  // src: GUESS (low)
    bool unk11;                         // 11  // src: GUESS (low)
    unsigned char _pad_12[2];
    int unk14;                          // 14  // src: GUESS (low)
    bnet::FixedString<16> text;         // 18  // src: GUESS (medium)
    void* unk48;                        // 48  // src: GUESS (low)
    void* optionalValue;                // 50  only if hasOptional  // src: GUESS (medium)
    bool hasOptional;                   // 58  // src: GUESS (medium)
    unsigned char _pad_59[7];
};
static_assert(offsetof(Struct_141452700_item, text) == 0x18 && offsetof(Struct_141452700_item, unk48) == 0x48 &&
                  offsetof(Struct_141452700_item, hasOptional) == 0x58 && sizeof(Struct_141452700_item) == 0x60,
              "Struct_141452700_item layout");

using Items = bnet::SmallVector<Struct_141452700_item, 8>;
static_assert(sizeof(Items) == 0x320, "Items layout");
}  // namespace

extern "C" void bnet_FixedVector_0x60_Destroy_Inline40(Items* self);  // 141453d50: destroys the items inside the vector
extern "C" void std_Destroy_range_50380(Struct_141452700_item* first, Struct_141452700_item* last, Items* allocator);  // 141450380: std::_Destroy_range
extern "C" void std_vector_dtor_562d0(Items* self);  // 1414562d0: destroys the items on the heap and frees the block
extern "C" void FixedString_FixedString_Move_4aca0(bnet::FixedString<16>* self, bnet::FixedString<16>* other);  // 14144aca0: move constructor

namespace {
// clear(): destroys the items; size is set by the caller
__forceinline void DestroyItems(Items* items) {
    if (items->IsInline()) {
        bnet_FixedVector_0x60_Destroy_Inline40(items);
    } else {
        std_Destroy_range_50380(items->first, items->last, items);
        items->last = items->first;
    }
}

__forceinline void MoveItem(Struct_141452700_item* self, Struct_141452700_item* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    self->unk10 = other->unk10;
    self->unk11 = other->unk11;
    self->unk14 = other->unk14;
    FixedString_FixedString_Move_4aca0(&self->text, &other->text);
    self->unk48 = other->unk48;
    self->hasOptional = other->hasOptional;
    if (other->hasOptional) {
        self->optionalValue = other->optionalValue;
        other->hasOptional = false;
    }
}
}  // namespace

extern "C" Items* sub_141452700(Items* self /* src: GUESS (high) */, Items* other /* src: GUESS (high) */) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    self->size = 0;
    DestroyItems(self);
    self->size = 0;
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            MoveItem(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        DestroyItems(other);
    } else {
        if (self != other) {
            std_vector_dtor_562d0(self);
            self->first = other->first;
            self->last = other->last;
            self->endOfBlock = other->endOfBlock;
            other->first = nullptr;
            other->last = nullptr;
            other->endOfBlock = nullptr;
        }
        self->size = other->size;
    }
    other->size = 0;
    return self;
}
