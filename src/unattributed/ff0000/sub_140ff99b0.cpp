// name: BSTArray<BSCompoundFrustum::FunctionOp,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<BSCompoundFrustum::FunctionOp,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
// sub_140ff99b0 -- set the logical size (+0x10) of a growable array {cap +8}: grows via sub_140ce0cd0 (empty) / sub_140ce0d50 (existing,
// element size 0xc) when n exceeds capacity; returns success.
#include "types/_nested.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" char BSTArrayHeapAllocator_Allocate(void*, unsigned, int);  // 140ce0cd0
extern "C" char BSTArrayHeapAllocator_Reallocate(void*, unsigned, unsigned, int, int, int);  // 140ce0d50
extern "C" char sub_140ff99b0(clib::BSTArray<void>* self, unsigned n /* src: GUESS (high) */) {
    char ok = 1;  // success flag returned to the caller (src: GUESS (low))
    if (n != 0) {
        unsigned logicalSize = self->size;  // src: GUESS (medium)
        if (n == logicalSize) {
            self->size = n;
            return ok;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (n > capacity) {
            // empty array uses the first-allocation path; otherwise the resize path
            if (capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(self, n, 0xc);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(self, n, logicalSize, 0, 0, 0xc);  // src: GUESS (low)
            if (ok == 0) return 0;
        }
    }
    self->size = n;
    return ok;  // src: GUESS (low)
}
