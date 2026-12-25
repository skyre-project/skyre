// name: HeapSiftUp  // src: GUESS (confidence: medium) (max-heap sift-up on int key, parent=idx-1>>1, returns final index; owning class unclear)
// sub_140beb8e0: max-heap sift-up of 16-byte entries ordered by signed int key at +0
#include <stdint.h>
#include <string.h>

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct HeapEntry {
    int key;
    int pad;
    uint64_t val;
};

struct HeapArray {
    HeapEntry* data;
};

__forceinline void CopyEntry(HeapEntry* dst, const HeapEntry* src) {
    if (!dst) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    if (!src) {
        *(uint64_t*)dst = 0;
        *((uint64_t*)dst + 1) = 0;
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    *dst = *src;
}

}  // namespace

extern "C" unsigned int sub_140beb8e0(HeapArray* arr, unsigned int idx) {
    if (!idx)
        return 0;

    HeapEntry tmp;
    CopyEntry(&tmp, &arr->data[idx]);
    HeapEntry saved = tmp;

    unsigned int start = idx;
    while (idx) {
        unsigned int parent = (idx - 1) >> 1;
        HeapEntry* p = &arr->data[parent];
        if (p->key >= tmp.key)
            break;
        CopyEntry(&arr->data[idx], p);
        idx = parent;
    }

    if (idx != start)
        CopyEntry(&arr->data[idx], &saved);

    return idx;
}
