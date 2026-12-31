// name: SmallVector::SmallVector  // src: GUESS (confidence: medium) (takes over the heap part, or moves the inline items one by one; 0x380-byte items)
// Move constructor: takes over the other vector's items and leaves it empty.
#include "bnet_support.h"

namespace {

struct Item {
    char unk0[0x380];
};
using ItemVector = bnet::SmallVector<Item, 1>;
static_assert(offsetof(ItemVector, inlineItems) == 0x20, "small vector layout");

}  // namespace

extern "C" void bnet_FixedVector_clear_747a0(ItemVector* self) throw(...);  // 1412747a0: destroys all items
extern "C" void std_vector_dtor_73ee0(ItemVector* self) throw(...);  // 141273ee0: destroys the heap part
extern "C" void move_constructor_fb6b0(Item* self, Item* other) throw(...);  // 1413fb6b0: move constructor of an item

extern "C" ItemVector* sub_1414531e0(ItemVector* self, ItemVector* other) noexcept {
    bnet::SetEmpty(self);
    self->size = 0;
    bnet_FixedVector_clear_747a0(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            move_constructor_fb6b0(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        bnet_FixedVector_clear_747a0(other);
        return self;
    }
    if (self != other) {
        std_vector_dtor_73ee0(self);
        self->first = other->first;
        self->last = other->last;
        self->endOfBlock = other->endOfBlock;
        bnet::SetEmpty(other);
    }
    self->size = other->size;
    other->size = 0;
    return self;
}
