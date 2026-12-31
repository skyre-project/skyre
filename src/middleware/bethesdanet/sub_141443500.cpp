// name: FixedVector::~FixedVector  // src: GUESS (confidence: high) (clears the vector, in itself or on the heap, then runs the destructor of the heap part)
// Destroys a vector that keeps its first items inside itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::LocalizedText;

using FixedVector = bnet::SmallVector<LocalizedText, 1>;  // how many items fit into it does not matter here

extern "C" void* sub_1414422c0(LocalizedText* item, int flags);  // destroys an item; flags 0 = do not free it
extern "C" void std_vector_0x1F8_dtor(bnet::Vector<LocalizedText>* self);  // 1414437a0: ~vector

extern "C" void sub_141443500(FixedVector* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i) {
            self->inlineItems[i].text.heap.FreeBlock();
            self->inlineItems[i].name.heap.FreeBlock();
        }
    } else {
        bnet::DestroyItems(self->first, self->last, [](LocalizedText* item) { sub_1414422c0(item, 0); });
        self->last = self->first;
    }
    self->size = 0;
    std_vector_0x1F8_dtor(self);
}
