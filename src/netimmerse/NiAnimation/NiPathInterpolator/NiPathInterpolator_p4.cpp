// NiPathInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathInterpolator.h
#include "types/NiPathInterpolator.h"

// sub_140f6e6d0  name: NiKeyBasedInterpolator::GetKeyAt  // src: FO4_PDB (order: between 140f6e310 and 140f6e730; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 90, here 90)
// sub_140f6e6d0: returns vfunc+0x1E8(self,a3) + (uint32)(a2 * (uint8)vfunc+0x1F0(self,a3))
long long NiPathInterpolator::GetKeyPtr(int index /* src: GUESS (medium) */, uint16_t channel /* src: GUESS (medium) */) {
    SKD_FN(140f6e6d0);
    unsigned char stride = this->GetKeyStride(channel);  // src: GUESS (medium)
    unsigned int product = (unsigned int)index * (unsigned int)stride;  // src: GUESS (medium)
    return (long long)this->GetKeyArray(channel) + (long long)product;
}
