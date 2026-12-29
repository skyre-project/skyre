// name: ZeroInitUInt32  // src: GUESS (confidence: low) (writes 0 to the single 4-byte argument and returns it; no class context)
// sub_140222cc0: default-initializes a 4-byte object to 0 and returns it.
#include <stdint.h>

extern "C" uint32_t* sub_140222cc0(uint32_t* target /* src: GUESS (high) */) {
    *target = 0;
    return target;
}
