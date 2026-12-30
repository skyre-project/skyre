// name: RefCountedHandle::Release  // src: GUESS (confidence: low) (atomic decrement at +8, vtable slot 1 on reaching zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140213910_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140213910_handle {
    void* refTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140213910_handle) == 0x8, "Struct_140213910_handle layout");
}

extern "C" long long sub_140213910(Struct_140213910_handle* handle /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)handle->refTarget;  // src: GUESS (medium)
        s64 oldRefCount;  // src: GUESS (high) [retyped oldRefCount -> s64: GUESS (confidence: low), read off the code]
        if (obj) {
            // Atomically drop the refcount at +8; a previous value of 1 means this was the last reference.
            oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, 0xFFFFFFFF);
            if ((int)oldRefCount == 1)
                obj->DeleteThis();
        }
        return oldRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
