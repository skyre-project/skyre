// name: hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair> >  // src: HAVOK_SDK (matching code (stage callgraph, score 0.943))
// sub_140b67ee0 -- in-place quicksort of 8-byte records ordered by their low dword (unsigned), range [lo, hi].
extern "C" void sub_140b67ee0(long long* a, int lo, int hi, bool flag) {
    do {
        int l = lo;
        int h = hi;
        long long piv = a[(l + h) >> 1];
        do {
            while ((unsigned)a[l] < (unsigned)piv) ++l;
            while ((unsigned)piv < (unsigned)a[h]) --h;
            if (h >= l) {
                if (h != l) {
                    long long t = a[l];
                    a[l] = a[h];
                    a[h] = t;
                }
                --h;
                ++l;
            }
        } while (l <= h);
        if (lo < h) sub_140b67ee0(a, lo, h, flag);
        lo = l;
    } while (lo < hi);
}
