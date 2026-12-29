// name: GetCategoryFlagForType  // src: GUESS (confidence: low) (pure switch mapping type codes 1..8 to flags 1, 2, 4, or 0; no class context)
// Maps a 64-bit type/code (1..8) to its corresponding category flag (1, 2, 4, or 0).
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint64_t sub_1412b4530(u64 typeCode /* src: GUESS (medium) */) {
    switch (typeCode) {
    case 3:
    case 4:
        return 1;
    case 5:
    case 6:
        return 4;
    case 1:
    case 8:
        return 2;
    default:
        return 0;
    }
}
