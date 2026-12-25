// name: GetFlagsState  // src: GUESS (confidence: low) (reads byte at +0x8, maps bits 0 and 1 to returned state 0/1/2)
// sub_140d489d0: returns state (0, 1, or 2) from flag bits at +0x8
#include "types/GVClass_141a2abc0.h"
#include <stdint.h>

extern "C" uint32_t sub_140d489d0(const GVClass_141a2abc0* self /* src: GUESS (low) */) {
    uint8_t flags = (const uint8_t)self->unk08;  // src: GUESS (medium)
    bool bit0 = (flags & 1) != 0;  // src: GUESS (medium)
    bool bit1 = (flags & 2) != 0;  // src: GUESS (medium)
    if (bit1 && bit0)
        return 2;
    if (!bit1 && bit0)
        return 1;
    return 0;
}
