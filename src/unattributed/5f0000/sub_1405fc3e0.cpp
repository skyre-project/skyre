// name: ReleaseSmartPointer  // src: GUESS (confidence: low) (reads pointer at +8, interlocked-decrements refcount at +16, runs vtable dtor at zero, then decremen)
#include <intrin.h>

namespace {
// Struct_1405fc3e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc3e0_self {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc3e0_self) == 0x10, "Struct_1405fc3e0_self layout");
}

// name: ReleaseRefCountedPtr  // src: GUESS (confidence: low) (refcount at +16, dtor slot 0, free slot 1)
extern "C" long long sub_1405fc3e0(Struct_1405fc3e0_self* self /* src: GUESS (medium) */) {
    volatile long* refCounted = (volatile long*)self->controlBlock;  // src: GUESS (medium) (pointer held at +8)
    long long result = 0;  // src: GUESS (medium) (returned status, 0 when no object)
    if (refCounted) {
        result = (unsigned int)_InterlockedExchangeAdd(refCounted + 2, -1);
        if ((int)result == 1) {
            (*(void (**)(void*))(*(char**)refCounted))((void*)refCounted);
            if (_InterlockedExchangeAdd(refCounted + 3, -1) == 1)
                return (*(long long (**)(void*))(*(char**)refCounted + 8))((void*)refCounted);
        }
    }
    return result;
}
