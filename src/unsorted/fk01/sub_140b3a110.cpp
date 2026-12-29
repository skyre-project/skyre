// name: SortRecordArray  // src: GUESS (confidence: medium) (reads array at +0x10 and count at +0x18, quicksorts indices 0..count-1 via callee)
// sub_140b3a110: sorts array at +0x10 via sub_1407e9810 when count (+0x18) > 1
#include "types/hkpAllCdPointCollector.h"
#include <stdint.h>

extern "C" long long quicksort_partition_records64(void* items, int lo, int hi, unsigned char a4);  // 1407e9810

namespace {
struct EmptyTag {};
}

extern "C" void sub_140b3a110(hkpAllCdPointCollector* hitList /* src: GUESS (medium) */) {
    int count = hitList->hits.size;
    if (count > 1) {
        EmptyTag tag;
        quicksort_partition_records64(hitList->hits.data, 0, count - 1, *(unsigned char*)&tag);
    }
}
