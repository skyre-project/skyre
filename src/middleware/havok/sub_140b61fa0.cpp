// name: hkAlgorithm::quickSortRecursive<hkpSimulationIsland *, hkBool (__cdecl*)(hkpSimulationIsland const *, hkpSimulationIsland const *)>  // src: HAVOK_SDK (called from a matched function 0.914; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkpSimulationIsland *,hkBool (__cdecl*)(hkpSimulationIsland const *,hkpSimulationIsland const *)>(hkpSimulationIsland * *,int,int,hkBool (__cdecl*)(hkpSimulationIsland const *,hkpSimulationIsland const *)))
// sub_140b61fa0 -- recursive in-place quicksort of a pointer array [lo..hi] using a "less" comparator returned through a hidden return slot.
namespace {
struct R {
    bool v;
    R() {}
};
typedef R (*Cmp)(void*, void*);
}

extern "C" void sub_140b61fa0(void** arr, int lo, int hi, Cmp less) {
    for (;;) {
        int i = lo;
        int j = hi;
        void* pivot = arr[(hi + lo) >> 1];
        do {
            while (less(arr[i], pivot).v) ++i;
            while (less(pivot, arr[j]).v) --j;
            if (i <= j) {
                if (i != j) {
                    void* t = arr[j];
                    arr[j] = arr[i];
                    arr[i] = t;
                }
                ++i;
                --j;
            }
        } while (i <= j);
        if (lo < j) sub_140b61fa0(arr, lo, j, less);
        if (i >= hi) return;
        lo = i;
    }
}
