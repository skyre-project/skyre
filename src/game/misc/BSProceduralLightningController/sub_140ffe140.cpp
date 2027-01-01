// name: BSTEventSource<BSProceduralGeomEvent>::~BSTEventSource<BSProceduralGeomEvent>  // src: FO4_PDB (BSTEventSource<BSProceduralGeomEvent>::~BSTEventSource<BSProceduralGeomEvent>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.5; callees same 1, other 0)
// Destroys the 3 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    bst_array::HeapArray<void*> array00;  // 00
    bst_array::HeapArray<void*> array18;  // 18
    bst_array::HeapArray<void*> array30;  // 30
};
}  // namespace

extern "C" void sub_140ffe140(Arrays* self) noexcept {
    bst_array::Destroy(&self->array30);
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
