// name: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Triangle*,hkgpConvexHullImpl::Triangle::SortByPlaneId>  // src: FO4_PDB (order: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Triangle * __ptr64,hkgpConvexHullImpl::Triangle::SortByPlaneId>; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 218, here 218)
// sub_1410f8a80: sorts the triangle pointers data[low..high] by the int key at +0x58 of each triangle with a quicksort.
// Recurses on the left part and loops on the right part. The flag is only handed on to the recursion.

namespace {
// the part of a triangle the sort reads; src: SHAPE (the key at +0x58)
struct Struct_1410f8a80_triangle {
    unsigned char _pad_0[0x58];
    int key;  // 58  // src: GUESS (confidence: medium) (sort key, compared as a signed int)
};
static_assert(sizeof(Struct_1410f8a80_triangle) == 0x5C, "Struct_1410f8a80_triangle layout");
}  // namespace

extern "C" void sub_1410f8a80(Struct_1410f8a80_triangle** data /* src: GUESS (high) */, int low /* src: GUESS (high) */,
                              int high /* src: GUESS (high) */, bool flag /* src: GUESS (low) (rotateToWidestCorner in the caller; not read here) */) {
    for (;;) {
        int i = low;
        int j = high;
        const int pivot = data[(low + high) >> 1]->key;  // the middle triangle's key, read once per pass
        do {
            while (data[i]->key < pivot)
                ++i;
            while (pivot < data[j]->key)
                --j;
            if (i > j)
                break;
            if (i != j) {
                Struct_1410f8a80_triangle* swapped = data[i];
                data[i] = data[j];
                data[j] = swapped;
            }
            ++i;
            --j;
        } while (i <= j);

        if (low < j)
            sub_1410f8a80(data, low, j, flag);
        if (i >= high)
            return;
        low = i;
    }
}
