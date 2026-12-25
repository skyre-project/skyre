// name: LoadVariableSizedValueFromBuffer  // src: FO4_PDB (LoadVariableSizedValueFromBuffer, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
// sub_140614440: read a variable-sized (1/2/4-byte) length prefix; returns bytes consumed (0 for tag 3)
#include <stdint.h>

extern "C" unsigned sub_140614440(uint8_t* src /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    switch (*src & 3) {
    case 0:
        *out = *src >> 2;
        return 1;
    case 1:
        *out = *(uint16_t*)src >> 2;
        return 2;
    case 2:
        *out = *(uint32_t*)src >> 2;
        return 4;
    }
    return 0;
}
