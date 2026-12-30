// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (between matched neighbours of the same object 0.961; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkpPairCollisionFilter::isCollisionEnabled(hkpEntity const *,hkpEntity const *)const)
// sub_140b70c40: orders (a3,a4) into a pair, calls sub_140b71120(a1+0x48,pair), stores (ret > *(int*)(a1+0x54)) to *a2; else stores 1; returns a2.
#include "types/hkpPairCollisionFilter.h"
extern "C" int sub_140b71120(void* self, unsigned long long* range);

extern "C" bool* sub_140b70c40(hkpPairCollisionFilter* self, bool* out /* src: GUESS (medium) */, unsigned long long entA /* src: GUESS (high) */, unsigned long long entB /* src: GUESS (high) */) {
    if (entA && entB) {
        unsigned long long v[2];
        if (entA >= entB) {
            v[0] = entB;
            v[1] = entA;
        } else {
            v[0] = entA;
            v[1] = entB;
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
