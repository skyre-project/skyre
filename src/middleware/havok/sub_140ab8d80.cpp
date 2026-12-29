// name: hkTrackerScanSnapshot::getTraceText  // src: HAVOK_SDK (similar code, object vote 0.941; the same name in the 2010.2.0-r1 x86 libraries; declared char const * hkTrackerScanSnapshot::getTraceText(unsigned long)const)
// sub_140ab8d80: returns (*(int64*)(a1+0xF8) + r) where r = sub_140aa6960(a1+0xE8, a2, -1), or 0 if r < 0
#include "types/hkTrackerScanSnapshot.h"
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, size_t key, unsigned long long defaultVal);  // 140aa6960

extern "C" long long sub_140ab8d80(hkTrackerScanSnapshot* self, size_t addr) {
    int v = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->traceMap, addr, 0xFFFFFFFFFFFFFFFFull);
    if (v < 0)
        return 0;
    return (long long)self->traceText.data + (long long)v;
}
