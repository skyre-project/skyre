// name: FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, in itself or on the heap, then runs the destructor of the heap part)
// Destroys a vector that keeps its first items inside itself.
#include "bnet_vector.h"

struct Item {
    bnet::Vector<char> first;           // 00  a fixed string
    char unk18[0x30];                   // 18
    bnet::Vector<char> second;          // 48  another one
    char unk60[0x198];                  // 60
};
static_assert(sizeof(Item) == 0x1F8, "Item size");
using FixedVector = bnet::SmallVector<Item, 1>;  // how many items fit into it does not matter here

extern "C" void* sub_1414422c0(Item* item, int flags);  // destroys an item; flags 0 = do not free it
extern "C" void std_vector_0x1F8_dtor(bnet::Vector<Item>* self);  // 1414437a0: ~vector

extern "C" void sub_141443500(FixedVector* self) {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            self->inlineItems[i].second.FreeBlock();
            self->inlineItems[i].first.FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](Item* item) { sub_1414422c0(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
    std_vector_0x1F8_dtor(self);
}
