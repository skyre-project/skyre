// name: BSCachedMeshEntry::SetReference  // src: GUESS (confidence: low) (stores a counted pointer at +0x28 and drops the old one; CacheLookupAndBindRef uses it)
// sub_140fcb740: assigns ref-counted pointer at this+0x28 from *a2
#include "types/Struct_140152b50.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
};
}

extern "C" void sub_140fcb740(Struct_140152b50* object /* src: GUESS (low) */, RefObject** newRef /* src: GUESS (high) */) {
    RefObject* next = *newRef;
    RefObject* prev = (RefObject*)object->resource;
    if (prev != next) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        object->resource = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                ((NiRefObject*)prev)->DeleteThis();
        }
    }
}
