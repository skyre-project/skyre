// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (between matched neighbours of the same object 0.961; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkpPairCollisionFilter::isCollisionEnabled(hkpEntity const *,hkpEntity const *)const)
// sub_140b70c40: orders (a3,a4) into a pair, calls sub_140b71120(a1+0x48,pair), stores (ret > *(int*)(a1+0x54)) to *a2; else stores 1; returns a2.
#include "types/hkpPairCollisionFilter.h"
extern "C" int sub_140b71120(void* self, unsigned long long* range);

extern "C" bool* sub_140b70c40(hkpPairCollisionFilter* self, bool* out /* src: GUESS (medium) */, unsigned long long a3, unsigned long long a4) {
    if (a3 && a4) {
        unsigned long long v[2];
        if (a3 >= a4) {
            v[0] = a4;
            v[1] = a3;
        } else {
            v[0] = a3;
            v[1] = a4;
        }
        int c = sub_140b71120(&self->disabledPairs, v);
        bool r;
        if (c > self->disabledPairs.hashMod)
            r = true;
        else
            r = false;
        *out = r;
    } else {
        *out = true;
    }
    return out;
}
