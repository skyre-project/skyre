// name: hkAlgorithm::quickSortRecursive<hkpConstraintInstance *, hkBool (__cdecl*)(hkpConstraintInstance const *, hkpConstraintInstance const *)>  // src: HAVOK_SDK (called from a matched function 0.914; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkpConstraintInstance *,hkBool (__cdecl*)(hkpConstraintInstance const *,hkpConstraintInstance const *)>(hkpConstraintInstance * *,int,int,hkBool (__cdecl*)(hkpConstraintInstance const *,hkpConstraintInstance const *)))
// sub_1410d9990: quicksort of a pointer array [lo, hi] (inclusive) with a comparator that
// writes its verdict into a caller byte and returns a pointer to it.
extern "C" void sub_1410d9990(void** arr, int lo, int hi, unsigned char* (*cmp)(void* out, void* a, void* b)) {
    for (;;) {
        long long i = lo;
        long long j = hi;
        int j32 = hi;
        int i32 = lo;
        void* pivot = arr[((long long)(lo + hi)) >> 1];
        do {
            unsigned char t;
            while (*cmp(&t, arr[i], pivot)) {
                ++i;
                ++i32;
            }
            while (*cmp(&t, pivot, arr[j])) {
                --j;
                --j32;
            }
            if (j < i) {
                break;
            }
            if (i != j) {
                void* a = arr[i];
                void* b = arr[j];
                arr[j] = a;
                arr[i] = b;
            }
            --j;
            --j32;
            ++i32;
            ++i;
        } while (i <= j);
        if (lo < j32)
            sub_1410d9990(arr, lo, j32, cmp);
        if (i32 >= hi)
            return;
        lo = i32;
    }
}
