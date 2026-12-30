// name: BSTArrayBase::EraseAndGetNext  // src: GUESS (confidence: low) (computes element index from pointer minus begin, calls removal helper, returns element pointer at sa)
#include "types/Struct_140823470.h"
#include <stdint.h>
#include "skd_ints.h"

// Known name: NiTObjectArray::RemoveRange
extern "C" void NiTObjectArray_RemoveRange_2c510(Struct_140823470* self, unsigned n, int flag);  // 14082c510

// sub_14082c710: computes index (*a3 - base)/8, calls sub_14082c510(self, idx, 1), stores element ptr or null into *a2, returns a2.
extern "C" void* sub_14082c710(Struct_140823470* self /* src: GUESS (medium) */, s64* out /* src: GUESS (low) */, s64* elem /* src: GUESS (medium) */) {
    s64 index = (*elem - (long long)self->entries) >> 3;  // src: GUESS (medium) [retyped index -> s64: GUESS (confidence: low), read off the code]
    NiTObjectArray_RemoveRange_2c510(self, (unsigned)index, 1);
    if ((int)self->entryCount) {
        *out = (long long)self->entries + 8LL * (unsigned)index;
        return out;  // src: GUESS (low)
    } else {
        *out = 0;
        return out;  // src: GUESS (low)
    }
}
