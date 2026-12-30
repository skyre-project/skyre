// name: hkDefaultMemoryTracker::clearTrackingHistory  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkDefaultMemoryTracker::clearTrackingHistory(void))
// sub_140abebb0: calls sub_140aa6680 on this+0x10, then tail-calls it on this+0x20
#include "types/hkDefaultMemoryTracker.h"
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* p);  // 140aa6680

extern "C" long long sub_140abebb0(hkDefaultMemoryTracker* tracker /* src: GUESS (high) */) {
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(&tracker->deletedMap);
    return hkMapBase_unsigned_long_long_unsigned_long_long_clear(&tracker->createdMap);
}
