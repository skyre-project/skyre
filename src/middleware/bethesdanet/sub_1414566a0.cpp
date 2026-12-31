// name: bnet::FixedVector::clear  // src: GUESS (confidence: medium) (destroys the items, in the object or on the heap, and sets the size to 0)
// Destroys all items of a vector that keeps its first items inside itself.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::LocalizedText;

extern "C" void std_vector_dtor_53380(LocalizedText* item);  // 141453380: ~LocalizedText

extern "C" void sub_1414566a0(bnet::SmallVector<LocalizedText, 1>* self) {
    bnet::Clear(self, std_vector_dtor_53380);
}
