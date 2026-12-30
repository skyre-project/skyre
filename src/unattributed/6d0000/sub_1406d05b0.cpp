// name: ReleaseRefCountedPointers  // src: GUESS (confidence: medium) (releases two interlocked refcounts at self+0 and self+8, calling vtable slot 1 at zero)
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1406d05b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d05b0_self {
    void* firstRef;                        // 00  src: GUESS (medium)
    void* secondRef;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d05b0_self) == 0x10, "Struct_1406d05b0_self layout");
}
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    __forceinline ~RefRelease() {
        char* ownedPtr = obj + 0x20;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)(obj + 0x28)) & 0x3FF) == 0)
            ((void (*)(char*))(*(void***)ownedPtr)[1])(ownedPtr);
    }
};
}
// Releases the two ref-counted pointers held at self+0 and self+8.
extern "C" void sub_1406d05b0(Struct_1406d05b0_self* self /* src: GUESS (high) */) {
    if (self->secondRef) {
        RefRelease guard{*(char**)&self->secondRef};  // src: GUESS (medium)
    }
    if (self->firstRef) {
        RefRelease guard{*(char**)&self->firstRef};  // src: GUESS (medium)
    }
}
