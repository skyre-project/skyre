// name: G_UpperOrLowerBoundSliced_WithFloat  // src: GUESS (confidence: low) (binary search over a range of an array with a number and a comparison function)
extern "C" __int64 sub_140e2f570(void* a1, __int64 a2, __int64 a3, const float* a4, unsigned int (*a5)(__int64)) {
    __int64 n = a3 - a2;
    __int64 lo = a2;
    while (n > 0) {
        __int64 half = n >> 1;
        __int64 mid = lo + half;
        __int64 v = ((__int64*)(*(char**)a1))[mid];
        if (a5(v)) {
            lo = mid + 1;
            n = n - half - 1;
        } else {
            n = half;
        }
    }
    return lo;
}
