// name: ReadCountedByteArray  // src: GUESS (confidence: medium) (reads int32 count then count bytes from the stream into an hkArray<char>, releasing old storage firs)
// sub_1410aa910: reads a counted byte array (int32 count, then count bytes) from the stream at this+0x298
// into the hkArray<char> a2 (data +0, size +8, capDndFlags +0xc); releases the old storage first. Returns 4 + count.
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

extern "C" int sub_1410aa910(NiStream* self /* src: GUESS (high) */, ArrData* array /* src: GUESS (high) */) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) saved TLS tag, restored on exit
    core1_tlsAllocTag = 0x2f;
    array->n = 0;
    int cap = array->cap;  // src: GUESS (medium) current capacity word, high bit = unowned
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, array->p, cap & 0x3FFFFFFF);
    }
    array->p = 0;
    array->cap = 0x80000000u;

    int count = 0;  // src: GUESS (high) element count read from the stream
    NiBinaryStream* s = self->iStr;  // src: GUESS (medium) stream object
    int elemSize = 4;  // src: GUESS (high) size in bytes of the count field
    *(int*)&s->_absoluteCurrentPos += (((StreamRead)s->_readFn))(s, &count, 4, &elemSize, 1);

    if (count > 0) {
        int n = count;  // src: GUESS (medium) byte count to read
        int cur = array->cap & 0x3FFFFFFF;  // src: GUESS (medium) current capacity
        if (cur < n) {
            int nc = n;  // src: GUESS (low) new capacity
            if (n < 2 * cur)
                nc = 2 * cur;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, array, nc, 1);
        }
        array->n = n;
        s = self->iStr;
        elemSize = 1;
        *(int*)&s->_absoluteCurrentPos += (((StreamRead)s->_readFn))(s, array->p, count, &elemSize, 1);
    }
    core1_tlsAllocTag = oldTag;
    return count + 4;
}
