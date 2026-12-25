// name: NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::SetSize  // src: FO4_PDB (NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::SetSize, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.879), agrees with candidate rank 1)
// sub_140eea050 -- resize the capacity of a u32 array {+8 data, +0x10 capacity, +0x14 size, +0x18 non-zero
// count}.  Shrinking below the current size zeroes (and un-counts) the dropped entries; the data is then
// reallocated to `newCap` entries (copying the live ones, zero-filling the rest) and the old block freed.
#include "types/NiTLargePrimitiveArray.h"
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790: alloc
extern "C" void crt_NiFree(const char*);  // 140eaca30: free

extern "C" void sub_140eea050(NiTLargePrimitiveArray* self /* src: GUESS (medium) */, unsigned uiMaxSize /* name src: FO4_PDB */) {
    if (uiMaxSize == self->_capacity) return;
    if (uiMaxSize < self->_freeIdx) {
        unsigned i = uiMaxSize;  // src: GUESS (medium) -- index of the first dropped entry
        do {
            unsigned* d = (unsigned int*)self->_data;  // src: GUESS (medium) -- data block
            if (d[i]) {
                d[i] = 0;
                --self->_size;
            }
            ++i;
        } while (i < self->_freeIdx);
        self->_freeIdx = uiMaxSize;
    }
    unsigned* old = (unsigned int*)self->_data;  // src: GUESS (high) -- old block to free
    self->_capacity = uiMaxSize;
    if (uiMaxSize) {
        *(void**)&self->_data = crt_NiMalloc(4ull * uiMaxSize);
        unsigned j = 0;  // src: GUESS (medium) -- copy index
        unsigned sz = self->_freeIdx;  // src: GUESS (medium) -- live size
        while (j < sz) {
            unsigned k = j++;  // src: GUESS (low) -- copy index
            ((unsigned int*)self->_data)[k] = old[k];
            sz = self->_freeIdx;
        }
        while (sz < self->_capacity) {
            unsigned k = sz++;  // src: GUESS (low) -- zero-fill index
            ((unsigned int*)self->_data)[k] = 0;
        }
    } else {
        self->_data = nullptr;
    }
    crt_NiFree((const char*)old);
}
