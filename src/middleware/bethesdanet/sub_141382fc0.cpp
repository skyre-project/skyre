// name: std::vector::clear  // src: GUESS (confidence: high) (destroys the owned pointers and keeps the block)
// Destroys all items.
#include "bnet_support.h"

extern "C" void sub_141382fc0(bnet::Vector<bnet::OwnedPointer>* self) noexcept {
    bnet::DestroyItems(self->first, self->last, [](bnet::OwnedPointer* item) { item->Reset(); });
    self->last = self->first;
}
