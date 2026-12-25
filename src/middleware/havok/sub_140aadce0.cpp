// name: hkStringBuf::clear  // src: HAVOK_SDK (called from a matched function 0.721; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStringBuf::clear(void))
// sub_140aadce0 -- BSTArray<char>-like clear-to-one: if capacity (+0xc & 0x3fffffff) < 1 grow to max(2*cap,1)
// via sub_140aa36f0(&allocator, this, newcap, 1); then size=1 and buf[0]=0.
#include "types/hkStringBuf.h"
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce00[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int cap, int a);  // 140aa36f0

extern "C" void sub_140aadce0(hkStringBuf* a) {
    int cap = a->string.capacityAndFlags & 0x3fffffff;
    if (cap < 1) {
        int n = cap + cap;
        int m = 1;
        if (n > m) m = n;
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, a, m, 1);
    }
    a->string.size = 1;
    *(char*)a->string.data = 0;
}
