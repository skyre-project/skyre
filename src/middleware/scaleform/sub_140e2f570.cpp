// name: G_UpperOrLowerBoundSliced_WithFloat  // src: GUESS (confidence: low) (binary search over a range of an array with a number and a comparison function)
extern "C" __int64 sub_140e2f570(void* items /* src: GUESS (medium) */, __int64 lowIndex /* src: GUESS (medium) */, __int64 highIndex /* src: GUESS (medium) */, const float* a4, unsigned int (*a5)(__int64)) {
    __int64 n = highIndex - lowIndex;
    __int64 lo = lowIndex;
    while (n > 0) {
        __int64 half = n >> 1;
        __int64 mid = lo + half;
        __int64 v = ((__int64*)(*(char**)items))[mid];
        if (a5(v)) {
            lo = mid + 1;
            n = n - half - 1;
        } else {
            n = half;
        }
    }
    return lo;
}
