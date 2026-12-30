// name: hkUnionFind::hkUnionFind  // src: GUESS (confidence: medium) (takes the parent array and its size and sets every entry to -1)
// sub_140c12570: store base pointer + count, fill the int array **a1 with -1 (count entries)
#include "types/Struct_140c126f0.h"
extern "C" Struct_140c126f0* sub_140c12570(Struct_140c126f0* self, char* parents /* src: GUESS (medium) */, int numElements /* src: GUESS (medium) */) {
    self->parents = parents;
    self->nodeCount = numElements;
    for (long long i = 0; i < (long long)numElements; ++i)
        (*(int**)(self->parents))[i] = -1;
    return self;
}
