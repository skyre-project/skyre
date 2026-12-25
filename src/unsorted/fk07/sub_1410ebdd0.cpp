// name: BSTArray_AppendRange  // src: GUESS (confidence: medium) (copies `count` 16-byte elements to the end, grows capacity via sub_140aa36f0, masks capacity with 0x)
// sub_1410ebdd0: append `count` 16-byte elements to array `arr`, growing capacity via sub_140aa36f0
#include <stdint.h>

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};

struct ArrData {
    Elem16* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_1410ebdd0(ArrData* arr, void*** alloc, const Elem16* src, int count) {
    int oldCap = arr->capAndFlags & 0x3FFFFFFF;
    int newSize = arr->size + count;
    if (newSize > oldCap) {
        if (oldCap < newSize) {
            int newCap = oldCap * 2;
            if (newSize >= newCap)
                newCap = newSize;
            hkArrayUtil_reserve(alloc, arr, newCap, 16);
        }
    }
    Elem16* dst = arr->data + arr->size;
    for (int i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
    arr->size = newSize;
}
