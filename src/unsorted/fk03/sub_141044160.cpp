// name: AdvancePtrByLane  // src: GUESS (confidence: low) (returns base plus selector step for 0..3, else base; no class or caller context)
// sub_141044160: offsets pointer/value base by 0..3 according to selector step
#include <stdint.h>
#include "skd_ints.h"

extern "C" char* sub_141044160(char* base /* src: GUESS (medium) */, s64 step /* src: GUESS (medium) */) {
    switch (step) {
    case 0:
        return base;
    case 1:
        return base + 1;
    case 2:
        return base + 2;
    case 3:
        return base + 3;
    default:
        return base;
    }
}
