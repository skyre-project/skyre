// name: bnet::FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, then destroys its heap part)
// Destroys a vector of owned pointers that keeps the first ones inside itself.
#include "bnet_support.h"

struct Item {
    char bytes[0x20];
};
using List = bnet::SmallVector<Item, 1>;
extern "C" void bnet_SmallVector_DestroyInline30_93d70(List* self) throw(...);  // 141393d70: destroys the items in the buffer
extern "C" void std_vector_0x20_clear(bnet::Vector<Item>* self) throw(...);  // 141309440: std::vector::clear
extern "C" void std_Destroy_range_0x20(bnet::Vector<Item>* self, Item* first, Item* last) throw(...);  // 1413093e0: destroys a range

extern "C" void sub_141390bc0(List* self) noexcept {
    if (self->IsInline())
        bnet_SmallVector_DestroyInline30_93d70(self);
    else
        std_vector_0x20_clear(self);
    self->size = 0;
    if (self->first) {
        std_Destroy_range_0x20(self, self->first, self->last);
        self->FreeBlock();
    }
}
