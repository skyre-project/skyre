// name: BSTArray<MovementMessageWarpToLocation,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: LE_MAP (?ConstructDefaultItems@?$BSTArray@VMovementMessageWarpToLocation@@VBSTArrayHeapAllocator@@@@AAEXII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141218440: if (count) for each of count 0x50-byte records from *a1[index], call sub_141217b90(rec)
#include "types/MovementMessageWarpToLocation.h"
#include "skd_ints.h"

extern "C" MovementMessageWarpToLocation* sub_141218440(s64* recordTable /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long lastResult;  // src: GUESS (high)
    if (count) {
        s64 remaining = count;  // src: GUESS (high)
        MovementMessageWarpToLocation* rec = (MovementMessageWarpToLocation*)((char*)(*recordTable) + 0x50ULL * index);  // src: GUESS (medium) [retyped rec -> MovementMessageWarpToLocation: GUESS (confidence: medium), read off the code]
        do {
            lastResult = (long long)rec->Construct_141217b90();  // src: GUESS (low)
            rec += 1;
            --remaining;
        } while (remaining);
    }
    return (MovementMessageWarpToLocation*)lastResult;  // src: GUESS (low)
}
