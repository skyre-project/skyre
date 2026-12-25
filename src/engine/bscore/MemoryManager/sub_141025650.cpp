// name: DirectX::_Copy24bppScanline  // src: FO4_PDB (DirectX::_Copy24bppScanline, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.96; callees same 0, other 0)
// sub_141025650: Unpacks 32-bit pixels into 24-bit byte stream
#include <stdint.h>
#include <stddef.h>

extern "C" void sub_141025650(uint8_t* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */, const uint32_t* src /* src: GUESS (medium) */, size_t srcSize /* src: GUESS (medium) */) {
    size_t offset = 0;  // src: GUESS (medium)  // counts source bytes consumed (4 per pixel)
    uint8_t* dstEnd = dst + dstSize;  // src: GUESS (medium)
    if (srcSize != 0) {
        uint8_t* ptrCheck = dst + 2;  // src: GUESS (low)  // end of the 3-byte write window
        do {
            uint32_t val = *src++;  // src: GUESS (medium)
            if (ptrCheck > dstEnd)
                break;
            dst[0] = val;
            dst[1] = val >> 8;
            dst[2] = val >> 16;
            ptrCheck += 3;
            offset += 4;
            dst += 3;
        } while (offset < srcSize);
    }
}
