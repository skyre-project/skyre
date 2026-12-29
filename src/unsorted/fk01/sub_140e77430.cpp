// name: GArrayBase<GArrayData<GFxTextHighlightDesc, GAllocatorLH<GFxTextHighlightDesc, 2>, GArrayDefaultPolicy> >::InsertAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.899, 1 matched callees agree; declared void GArrayBase<GArrayData<GFxTextHighlightDesc,GAllocatorLH<GFxTextHighlightDesc,2>,GArrayDefaultPolicy> >::InsertAt(unsigned __int64,GFxTextHighlightDesc const &))
// Array insert-at-index for 0x40-byte elements (resizes by +1, shifts tail via memmove, copies fields).
#include <stdint.h>
#include "skd_ints.h"

extern "C" void GArrayData_Resize_77ac0(void* array, unsigned long long newCount);  // 140e77ac0
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

namespace {
struct Elem40 {
    uint64_t q0;
    uint64_t q1;
    uint64_t q2;
    uint64_t q3;
    uint64_t q4;
    uint32_t d0;
    uint32_t d1;
    uint32_t d2;
    uint32_t d3;
    uint8_t b0;
};

struct Array40 {
    Elem40* data;
    uint64_t size;
};
}  // namespace

extern "C" void sub_140e77430(Array40* arr, size_t idx, const Elem40* elem) {
    GArrayData_Resize_77ac0(arr, arr->size + 1);
    u64 newSize = arr->size;
    if (idx < newSize - 1) {
        Elem40* src = &arr->data[idx];
        crt_memmove(src + 1, src, ((newSize - idx) << 6) - 0x40);
    }
    Elem40* dst = &arr->data[idx];
    dst->q0 = elem->q0;
    dst->q1 = elem->q1;
    dst->q2 = elem->q2;
    dst->q3 = elem->q3;
    dst->q4 = elem->q4;
    dst->d0 = elem->d0;
    dst->d1 = elem->d1;
    dst->d2 = elem->d2;
    dst->d3 = elem->d3;
    dst->b0 = elem->b0;
}
