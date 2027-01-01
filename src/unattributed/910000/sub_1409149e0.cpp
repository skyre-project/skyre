// name: InventoryListUtils::ItemChangeComparator::~ItemChangeComparator  // src: GUESS (confidence: high) (frees the two per-slot arrays of the worn armour table that 1409413c0 builds for comparing items)
// Destroys the 2 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    bst_array::HeapArray<void*> array00;  // 00
    bst_array::HeapArray<void*> array18;  // 18
};
}  // namespace

extern "C" void sub_1409149e0(Arrays* self) noexcept {
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
