// name: AdvancePtrByLane  // src: GUESS (confidence: low) (returns a1 plus selector a2 for 0..3, else a1; no class or caller context)
// sub_141044160: offsets pointer/value a1 by 0..3 according to selector a2
#include <stdint.h>
#include "skd_ints.h"

extern "C" char* sub_141044160(char* a1, s64 a2) {
    switch (a2) {
    case 0:
        return a1;
    case 1:
        return a1 + 1;
    case 2:
        return a1 + 2;
    case 3:
        return a1 + 3;
    default:
        return a1;
    }
}
