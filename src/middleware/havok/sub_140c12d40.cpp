// name: hkUnionFind::merge  // src: HAVOK_SDK (declared in hkUnionFind.h; adds an edge for each element of the other union-find that is not a root)
// sub_140c12d40: for each int entry (>=0) of *(*a2) indexed by i, call sub_140c125b0(self, i, value); returns last result.

namespace {
// Struct_140c12d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c12d40_a1 {
    unsigned char _pad_0[0x8];
    int numNodes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c12d40_a1) == 0xC, "Struct_140c12d40_a1 layout");
}
extern "C" void hkUnionFind_addEdge(long long** self, int a, int b);  // 140c125b0

extern "C" void* sub_140c12d40(Struct_140c12d40_a1* unionFind /* src: GUESS (medium) */, long long* rows /* src: GUESS (medium) */) {
    int i = 0;
    void* result = 0;
    if (unionFind->numNodes > 0) {
        long long off = 0;
        do {
            result = (void*)*rows;
            long long q = *(long long*)(*rows);
            int v = *(int*)((char*)q + off);
            if (v >= 0)
                hkUnionFind_addEdge((long long**)unionFind, i, v);
            ++i;
            off += 4;
        } while (i < unionFind->numNodes);
    }
    return result;
}
