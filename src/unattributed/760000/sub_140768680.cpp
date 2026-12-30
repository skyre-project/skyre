// name: ReleaseRefCountedHandle  // src: GUESS (confidence: medium) (copies *handle into a guard whose dtor atomically decrements obj+8 and calls vtbl[1] on last ref)
// sub_140768680: release a refcounted pointer (dec [obj+8]; if last, call vtbl[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140768680_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140768680_handle {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768680_handle) == 0x8, "Struct_140768680_handle layout");
}

namespace {
struct RcRelease {
    char* obj;  // src: GUESS (medium) (refcounted object held by this guard)
    __forceinline ~RcRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}

extern "C" void sub_140768680(Struct_140768680_handle* handle /* src: GUESS (medium) (pointer to a slot holding the object) */) {
    RcRelease releaseGuard;  // src: GUESS (medium) (RAII guard that drops the reference on scope exit)
    releaseGuard.obj = (char*)handle->refObject;
}
