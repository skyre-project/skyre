// name: hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedEdge, hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge> >  // src: HAVOK_SDK (between matched neighbours of the same object 0.646; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedEdge,hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge> >(hkgpConvexHullImpl::SortedEdge *,int,int,hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>))
// Sorts the edges from `first` to `last` (both included) by their key. The left part is sorted by a call, the right one
// by another round of the loop.
namespace {
struct SortedEdge {
    unsigned long long edge[2];         // 00
    float key;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(SortedEdge) == 0x18, "SortedEdge layout");

__forceinline bool IsLess(float a, float b) { return (a - b) * -1.0f > 0.0f; }
}

extern "C" void sub_1410f8b60(SortedEdge* edges, int first, int last, char less) {
    for (;;) {
        const float pivot = edges[(first + last) >> 1].key;
        int left = first;
        int right = last;
        do {
            while (IsLess(edges[left].key, pivot))
                ++left;
            while (IsLess(pivot, edges[right].key))
                --right;
            if (right < left)
                break;
            if (right != left) {
                const SortedEdge moved = edges[right];
                edges[right] = edges[left];
                edges[left] = moved;
            }
            --right;
            ++left;
        } while (left <= right);

        if (first < right)
            sub_1410f8b60(edges, first, right, less);
        if (left >= last)
            return;
        first = left;
    }
}
