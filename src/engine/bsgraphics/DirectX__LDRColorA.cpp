// DirectX__LDRColorA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__LDRColorA.h
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/DirectX__LDRColorA.h"
#include <stdint.h>
#include "skd_ints.h"

// sub_141044130  name: DirectX::LDRColorA::operator[]  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; DirectX::LDRColorA::operator[]: gives the address of the r, g, b or a byte of a colour by its number; the BC7 encoder goes over the channels with it)
// sub_141044130: offset pointer/value by 0..3 based on 64-bit selector
char* DirectX__LDRColorA::sub_141044130(u64 channel /* src: GUESS (medium) */) {
    SKD_FN(141044130);
    char* colorBytes = (char*)this;
    switch (channel) {
    case 0:
        return colorBytes;
    case 1:
        return colorBytes + 1;
    case 2:
        return colorBytes + 2;
    case 3:
        return colorBytes + 3;
    default:
        return colorBytes;
    }
}
