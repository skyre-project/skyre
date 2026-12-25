// name: hkaNURBS::ComputeKnotRemovalBounds  // src: GUESS (confidence: medium) (sets the bounds of a range of knots to the largest float and works them out for each removable knot)
// Fills float range [lo..hi] of *a5 with sentinel, then per-index recomputes via sub_140cb5190 when sub_140cb7ef0 flags it.
#include <intrin.h>

extern "C" unsigned char* hkaNURBS_IsUnique(void* p, unsigned idx, void* a3, unsigned n);  // 140cb7ef0
extern "C" int hkaNURBS_Multiplicity(int i, unsigned n, void* a3);  // 140cb5500
extern "C" float hkaNURBS_ComputeKnotRemovalBound(unsigned a1, int a2, __int64* a3, __int64* a4, float f, int lo, int r);  // 140cb5190

extern "C" void sub_140cb6650(unsigned a1, int a2, __int64* a3, __int64* a4, __int64* a5, int lo, int hi) {
    unsigned v6 = a1 + a2;
    if (lo <= hi) {
        int cnt = hi - lo + 1;
        __int64 count = cnt;
        __stosd(&((unsigned long*)(*a5))[(__int64)lo], 0x7F7FFFEEul, count);
        if (lo <= hi) {
            int i = lo;
            __int64 off = (__int64)i * 4;
            do {
                if (*hkaNURBS_IsUnique(&lo, i, a3, v6 + 1)) {
                    __int64 v14 = *a3;
                    __int64 v15 = *a5;
                    int r = hkaNURBS_Multiplicity(i, v6 + 1, a3);
                    float f = *(float*)(v14 + off);
                    *(float*)(v15 + off) = hkaNURBS_ComputeKnotRemovalBound(a1, a2, a3, a4, f, i, r);
                }
                i++;
                off += 4;
            } while (i <= hi);
        }
    }
}
