// name: hkStringBuf::chompEnd  // src: HAVOK_SDK (declared in hkStringBuf.h; takes n characters off the end)
// sub_140aae210 -- if n>0: i5 = max(0, this[8]-n-1); cap=this[0xc]&0x3fffffff; need=i5+1; if cap<need grow to max(need,2*cap) (sub_140aa36f0); this[8]=need; data[i5]=0.
#include "types/hkStringBuf.h"
extern "C" char vtbl_1420bce00[];
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0

extern "C" void sub_140aae210(hkStringBuf* self, int n) {
    if (0 < n) {
        int i5 = self->string.size - n - 1;
        if (i5 < 0) i5 = 0;
        unsigned int cap = self->string.capacityAndFlags & 0x3fffffffu;
        int need = i5 + 1;
        if ((int)cap < need) {
            int dbl = cap * 2;
            int nc = need;
            if (need < dbl) nc = dbl;
            hkArrayUtil_reserve(vtbl_1420bce00, self, nc, 1);
        }
        self->string.size = need;
        *((char*)self->string.data + i5) = 0;
    }
}
