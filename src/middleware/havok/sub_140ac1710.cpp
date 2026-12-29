// name: hkScanReportUtil_AppendBlocksWithTypeIndices  // src: GUESS (confidence: medium) (appendBlocksWithTypeIndex for each type index of an array)
// sub_140ac1710: invoke sub_140ac1780 for each int element in a3[0..a4-1]
#include <stdint.h>

extern "C" void hkScanReportUtil_appendBlocksWithTypeIndex_c1780(void* snapshot, void* typeMap, int index, void* found);  // 140ac1780

struct Opaque_140ac1710_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac1710_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac1710_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ac1710(Opaque_140ac1710_a1* scanSnapshot, Opaque_140ac1710_a2* typeIndexMap, const int* typeIndices /* src: GUESS (medium) */, int numIndices /* src: GUESS (medium) */, Opaque_140ac1710_a5* blocksOut) {
    if (numIndices > 0) {
        long long n = numIndices;
        for (long long i = 0; i < n; ++i)
            hkScanReportUtil_appendBlocksWithTypeIndex_c1780(scanSnapshot, typeIndexMap, typeIndices[i], blocksOut);
    }
}
