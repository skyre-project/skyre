// name: SmallVector::~SmallVector  // src: GUESS (confidence: medium) (empties the vector and frees its heap part; items without a destructor)
// Destroys a small vector.
#include "bnet_support.h"

extern "C" void sub_1413fba90(bnet::SmallVector<char, 1>* vector) {
    if (!vector->IsInline())
        vector->last = vector->first;
    vector->size = 0;
    vector->FreeBlock();
}
