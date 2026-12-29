// name: Scaleform::HeapPT::ListBin::GetAlignedPtr  // src: FO4_PDB (Scaleform::HeapPT::ListBin::GetAlignedPtr, exact hash of the masked bytes, unique on both sides)
// sub_141191690: aligns pointer with mask, advancing by (mask + 1) until padding is 0 or >= 0x20
#include <stdint.h>

extern "C" uint64_t sub_141191690(uint64_t block /* src: GUESS (low) */, uint64_t alignMask /* src: GUESS (low) */) {
    uint64_t aligned = (block + alignMask) & ~alignMask;
    uint64_t diff = aligned - block;
    if (diff != 0) {
        uint64_t step = alignMask + 1;
        while (diff < 0x20) {
            aligned += step;
            diff += step;
            if (diff == 0)
                break;
        }
    }
    return aligned;
}
