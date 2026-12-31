// name: bnet::SmallVector::operator=  // src: GUESS (confidence: medium) (moves the inline items one by one, or takes over the heap block)
// Move assignment for a small vector of callbacks: drops what it has, then takes the other one's items.
#include "bnet_support.h"

namespace {
struct Callback {
    unsigned long long unk0;            // 00
    unsigned long long unk8;            // 08
    bnet::OwnedPointer functor;         // 10
};
static_assert(sizeof(Callback) == 0x20, "Callback layout");
typedef bnet::SmallVector<Callback, 8> Callbacks;
}

extern "C" void bnet_SmallVector_DestroyInline30_93de0(Callbacks* callbacks);  // 141393de0: destroys the inline items
extern "C" void std_vector_0x20_clear(Callbacks* callbacks);  // 141309440: destroys the items on the heap and keeps the block
extern "C" void std_Destroy_range_0x20(void* allocator, Callback* first, Callback* last);  // 1413093e0: destroys a range of items

namespace {
__forceinline void DestroyItems(Callbacks* callbacks) {
    if (callbacks->IsInline())
        bnet_SmallVector_DestroyInline30_93de0(callbacks);
    else
        std_vector_0x20_clear(callbacks);
}

__forceinline void TakeBlock(Callbacks* self, Callbacks* other) {
    if (self == other)
        return;
    if (self->first) {
        std_Destroy_range_0x20(self, self->first, self->last);
        self->FreeBlock();
    }
    self->first = other->first;
    self->last = other->last;
    self->endOfBlock = other->endOfBlock;
    bnet::SetEmpty(other);
}
}

extern "C" Callbacks* sub_1413916e0(Callbacks* self, Callbacks* other) noexcept {
    DestroyItems(self);
    self->size = 0;
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i) {
            self->inlineItems[i] = other->inlineItems[i];
            other->inlineItems[i].functor = {};
        }
        self->size = other->size;
        DestroyItems(other);
    } else {
        TakeBlock(self, other);
        self->size = other->size;
    }
    other->size = 0;
    return self;
}
