// name: hkpDynamicsCpIdMgr::newId  // src: HAVOK_SDK (between matched neighbours of the same object 0.768, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpDynamicsCpIdMgr::newId(int))
// Array append-or-find-free-slot: scans backward for a 0xFF hole, else grows and appends.
#include "global_names.h"  // global names
struct ArrData {
    char* data;
    int count;
    unsigned int cap;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" __int64 sub_140b8d890(ArrData* a1, int a2) {
    int n = a1->count;
    int idx = n - 1;
    if (idx < 0) goto grow;
    char* p = a1->data;
    long long i = idx;
    do {
        if (p[i] == (char)0xFF) {
            p[idx] = a2;
            return (__int64)(unsigned int)idx;
        }
        idx--;
    } while (--i >= 0);
grow:
    if (n == (int)(a1->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a1, 1);
    a1->data[a1->count++] = a2;
    return (__int64)(unsigned int)(a1->count - 1);
}
