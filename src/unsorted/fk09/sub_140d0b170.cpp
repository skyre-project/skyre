// name: IsSentinelDouble  // src: GUESS (confidence: low) (compares raw bit pattern of a double against a fixed global constant; no class context)
// Bitwise equality check of a double against DAT_141a27b08.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint64_t DAT_141a27b08;

extern "C" bool sub_140d0b170(double number /* src: GUESS (medium) */) {
    return *(uint64_t*)&number == kInt64_0;
}
