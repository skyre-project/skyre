// name: hkArrayStreamWriter::clear  // src: HAVOK_SDK (vtable slot 0x9 of hkArrayStreamWriter, declared by hkArrayStreamWriter: void clear())
// Zero array size, grow buffer if needed via sub_140aa36f0, NUL-terminate at size, return data ptr.
#include "types/hkArrayStreamWriter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    char* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

}  // namespace
extern "C" long long sub_140ab6750(hkArrayStreamWriter* s) {
    ArrData* d = (ArrData*)s->arr;
    d->size = 0;
    ArrData* d2 = (ArrData*)s->arr;
    s->offset = 0;
    int n = d2->size + 1;
    int cap = d2->cap & 0x3fffffff;
    if (cap < n) {
        int t = 2 * cap;
        if (n < t)
            n = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, d2, n, 1);
    }
    ArrData* d3 = (ArrData*)s->arr;
    size_t idx = (size_t)(long long)d3->size;
    char* p = d3->data;
    p[idx] = 0;
    return (long long)p;
}
