// name: hkArrayBase<hkStackTracer::CallTree::Node>::_spliceInto  // src: FO4_PDB (hkArrayBase<hkStackTracer::CallTree::Node>::_spliceInto, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.835), agrees with candidate rank 1)
// sub_140ab32c0: replaces a range of 24-byte elements in an array
#include <stdint.h>

struct ArrData;

namespace {
struct Elem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct ArrLayout {
    Elem24* data;
    int size;
    int capAndFlags;
};
}

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* a, void* b, int size);  // 140aaaa10

extern "C" void sub_140ab32c0(ArrData* d, void*** alloc, int idx, int removeCount, const Elem24* insertData, int insertCount) {
    ArrLayout* arr = (ArrLayout*)d;
    int oldSize = arr->size;
    int cap = arr->capAndFlags & 0x3FFFFFFF;
    int newSize = oldSize - removeCount + insertCount;
    int tailCount = oldSize - idx - removeCount;

    if (newSize > cap) {
        if (cap < newSize) {
            int doubleCap = cap * 2;
            int newCap = newSize;
            if (newSize < doubleCap)
                newCap = doubleCap;
            hkArrayUtil_reserve(alloc, d, newCap, 0x18);
        }
    }

    Elem24* base = arr->data;
    hkMemUtil_MemMove(base + idx + insertCount, base + idx + removeCount, tailCount * 0x18);

    Elem24* dst = arr->data + idx;
    for (int i = 0; i < insertCount; ++i) {
        dst[i] = insertData[i];
    }

    arr->size = newSize;
}
