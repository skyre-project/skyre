// name: ReadHkArrayInt16  // src: GUESS (confidence: medium) (reads int32 count then 2*count bytes into arr->p via stream vtable; mirrors sibling for 1-byte eleme)
// sub_1410aaa40: like sub_1410aa910 but for 2-byte elements (hkArray<short>): int32 count, then 2*count bytes.
// Returns 4 + 2*count.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* p;
    int n;
    int cap;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

typedef int (*StreamRead)(void* s, void* dst, int n, int* elemSize, int flag);

extern "C" int sub_1410aaa40(NiStream* self, ArrData* arr /* src: GUESS (medium) */) {
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x2f;
    arr->n = 0;
    int cap = arr->cap;  // src: GUESS (medium)
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, arr->p, (unsigned)(cap & 0x3FFFFFFF) * 2u);
    }
    arr->p = 0;
    arr->cap = 0x80000000u;

    int count = 0;  // src: GUESS (medium)
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += (((StreamRead)stream->_readFn))(stream, &count, 4, &readSize, 1);

    if (count > 0) {
        int n = count;  // src: GUESS (low)
        int cur = arr->cap & 0x3FFFFFFF;  // src: GUESS (medium)
        if (cur < n) {
            int nc = n;  // src: GUESS (low)
            if (n < 2 * cur)
                nc = 2 * cur;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, nc, 2);
        }
        arr->n = n;
        stream = self->iStr;
        readSize = 2;
        *(int*)&stream->_absoluteCurrentPos += (((StreamRead)stream->_readFn))(stream, arr->p, count * 2, &readSize, 1);
    }
    core1_tlsAllocTag = prevTag;
    return count * 2 + 4;
}
