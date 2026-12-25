// name: hkaNURBS::IsWellPosed  // src: FO4_PDB (hkaNURBS::IsWellPosed, matching code)
// Whether a curve can be fitted: every span between two different knots needs a sample that is not too near to its ends.
#include <string.h>
#include "havok_nurbs.h"
#include "havok_object.h"

extern "C" bool* hkaNURBS_IsUnique(bool* result, int index, const havok::Knots* knots, int lastIndex);  // 140cb7ef0: IsUnique

extern "C" bool* sub_140cb77d0(bool* result, int lastPoint, int degree, const havok::Knots* knots, int lastSample, const clib::hkArrayOf<float>* samples,
                               float tolerance) {
    const int lastKnot = lastPoint + 1 + degree;
    const int spanCount = lastPoint + 1;
    char* hasSample = nullptr;
    int capacity = spanCount;
    if (spanCount)
        hasSample = (char*)havok::ContainerHeap()->bufAlloc(&capacity);
    const int capacityAndFlags = capacity ? capacity : havok::kArrayDontFree;
    if (spanCount > 0)
        memset(hasSample, 0, spanCount);

    for (int i = 0; i <= lastSample; ++i) {
        const float sample = samples->items[i];
        const int span = hkaNURBS_FindSpan(lastPoint, degree, sample, knots);
        const int next = span == lastKnot ? lastKnot : span + 1;
        if (sample >= tolerance + knots->items[span] && sample <= knots->items[next] - tolerance)
            hasSample[span - degree] = 1;
    }
    bool isWellPosed = true;
    for (int i = 0; i <= lastPoint; ++i) {
        bool isUnique;
        if (*hkaNURBS_IsUnique(&isUnique, degree + i, knots, lastKnot) && !hasSample[i]) {
            isWellPosed = false;
            break;
        }
    }
    *result = isWellPosed;
    if (capacityAndFlags >= 0)
        havok::ContainerHeap()->bufFree(hasSample, capacityAndFlags & havok::kArrayCapacityMask);
    return result;
}
