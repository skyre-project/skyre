// name: Scaleform::HeapPT::ListBin::GetAlignedPtr  // src: FO4_PDB (Scaleform::HeapPT::ListBin::GetAlignedPtr, exact hash of the masked bytes, unique on both sides)
// sub_141191690: aligns pointer with mask, advancing by (mask + 1) until padding is 0 or >= 0x20
#include <stdint.h>

extern "C" uint64_t sub_141191690(uint64_t a1, uint64_t a2) {
    uint64_t aligned = (a1 + a2) & ~a2;
    uint64_t diff = aligned - a1;
    if (diff != 0) {
        uint64_t step = a2 + 1;
        while (diff < 0x20) {
            aligned += step;
            diff += step;
            if (diff == 0)
                break;
        }
    }
    return aligned;
}
