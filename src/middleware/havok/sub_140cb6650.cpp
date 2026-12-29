// name: hkaNURBS::ComputeKnotRemovalBounds  // src: GUESS (confidence: medium) (sets the bounds of a range of knots to the largest float and works them out for each removable knot)
// Fills float range [lo..hi] of *a5 with sentinel, then per-index recomputes via sub_140cb5190 when sub_140cb7ef0 flags it.
#include <intrin.h>

extern "C" unsigned char* hkaNURBS_IsUnique(void* p, unsigned idx, void* knots, unsigned n);  // 140cb7ef0
extern "C" int hkaNURBS_Multiplicity(int i, unsigned n, void* knots);  // 140cb5500
extern "C" float hkaNURBS_ComputeKnotRemovalBound(unsigned a1, int degree, __int64* knots, __int64* controlPoints, float f, int lo, int r);  // 140cb5190

extern "C" void sub_140cb6650(unsigned lastPoint /* src: GUESS (low) */, int degree /* src: GUESS (medium) */, __int64* knots /* src: GUESS (medium) */, __int64* controlPoints /* src: GUESS (medium) */, __int64* bounds /* src: GUESS (low) */, int lo, int hi) {
    unsigned v6 = lastPoint + degree;
    if (lo <= hi) {
        int cnt = hi - lo + 1;
        __int64 count = cnt;
        __stosd(&((unsigned long*)(*bounds))[(__int64)lo], 0x7F7FFFEEul, count);
        if (lo <= hi) {
            int i = lo;
            __int64 off = (__int64)i * 4;
            do {
                if (*hkaNURBS_IsUnique(&lo, i, knots, v6 + 1)) {
                    __int64 v14 = *knots;
                    __int64 v15 = *bounds;
                    int r = hkaNURBS_Multiplicity(i, v6 + 1, knots);
                    float f = *(float*)(v14 + off);
                    *(float*)(v15 + off) = hkaNURBS_ComputeKnotRemovalBound(lastPoint, degree, knots, controlPoints, f, i, r);
                }
                i++;
                off += 4;
            } while (i <= hi);
        }
    }
}
