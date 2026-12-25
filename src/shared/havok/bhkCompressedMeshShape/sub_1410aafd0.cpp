// name: hkArray::clear  // src: GUESS (confidence: medium) (destroys each 0x20-byte element via callee, frees buffer through allocator vtable, resets size and c)
// sub_1410aafd0: clear 0x20-element array (dtor each element, free buffer via allocator vtbl+0x20, reset header)
#include "types/NiRefObject.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long hkArrayPair_Free(void* p);  // 140aaa250
extern "C" char DAT_1420bce08[];
namespace {
struct HdrReset {
    char* a;
    HdrReset(char* p) : a(p) {}
    // Reset the header on scope exit, whichever path returns.
    ~HdrReset() {
        *(int*)(a + 0xC) = 0x80000000;
        *(void**)a = 0;
    }
};
}
extern "C" __int64 sub_1410aafd0(NiRefObject* self /* src: GUESS (medium) */) {
    HdrReset guard((char*)self);  // src: GUESS (low)
    int lastIndex = (int)self->_refCount - 1;  // src: GUESS (medium)
    __int64 result = 0;
    if (lastIndex >= 0) {
        // Destroy elements from the last one back to the first.
        char* elem = *(char**)self + 0x20LL * lastIndex;  // src: GUESS (medium)
        do {
            result = hkArrayPair_Free(elem);
            elem -= 0x20;
            --lastIndex;
        } while (lastIndex >= 0);
    }
    self->_refCount = 0;
    int capacity = *(uint32_t*)&self->unk0C;  // src: GUESS (low)
    if (capacity >= 0) {
        typedef __int64 (*FreeFn)(void*, void*, unsigned int);
        FreeFn freeFn = *(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20);  // src: GUESS (medium)
        result = freeFn(hkContainerHeapAllocator_s_alloc, *(void**)self, 0x20 * capacity);
    }
    return result;
}
