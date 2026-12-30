// hkTrackerLayoutCalculator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerLayoutCalculator.h
#include "types/hkTrackerLayoutCalculator.h"
#include <stdint.h>

// sub_140ac3940  name: hkTrackerLayoutCalculator::calcBasicAlignment  // src: FO4_PDB (hkTrackerLayoutCalculator::calcBasicAlignment, Diaphora best match (Same rare KOKA hash, ratio 1.000), agrees with candidate rank 1)
// sub_140ac3940: returns element byte width (1, 2, 4, 8, or 0) for a type enum
// static
uint32_t hkTrackerLayoutCalculator::calcBasicAlignment(int typeCode /* src: GUESS (high) */) {
    SKD_FN(140ac3940);
    switch (typeCode) {
    case 4:
    case 8:
    case 14:
        return 1;
    case 5:
    case 9:
        return 2;
    case 6:
    case 10:
    case 12:
        return 4;
    case 1:
    case 2:
    case 7:
    case 11:
    case 13:
        return 8;
    default:
        return 0;
    }
}

// sub_140ac39c0  name: hkTrackerLayoutCalculator::calcBasicSize  // src: FO4_PDB (hkTrackerLayoutCalculator::calcBasicSize, Diaphora best match (Same rare KOKA hash, ratio 1.000), agrees with candidate rank 1)
// sub_140ac39c0: returns byte size (1, 2, 4, 8, or 0) for type code 1..14
// static
unsigned __int64 hkTrackerLayoutCalculator::calcBasicSize(int typeCode /* src: GUESS (high) */) {
    SKD_FN(140ac39c0);
    switch (typeCode) {
    case 4:
    case 8:
    case 14:
        return 1;
    case 5:
    case 9:
        return 2;
    case 6:
    case 10:
    case 12:
        return 4;
    case 1:
    case 2:
    case 7:
    case 11:
    case 13:
        return 8;
    default:
        return 0;
    }
}
