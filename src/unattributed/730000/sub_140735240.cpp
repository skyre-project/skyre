// name: NiPointer_Assign  // src: GUESS (confidence: medium) (AddRef new at +0xC, swap, Release old via sub_140222700, returns dest; generic smart-pointer assign)
// sub_140735240: refcounted smart-pointer assign (*a1 = a2 with AddRef on new, Release on old); returns a1
#include <intrin.h>

namespace {
// Struct_140735240_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140735240_src {
    unsigned char _pad_0[0xC];
    unsigned char refCount[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140735240_src) == 0x10, "Struct_140735240_src layout");
}

namespace {
// Struct_140735240_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735240_dest {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140735240_dest) == 0x8, "Struct_140735240_dest layout");
}

// Opaque_140735240_oldObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140735240_oldObj;

extern "C" void ReleaseRefCountedBuffer(void* self);  // 140222700

extern "C" void* sub_140735240(Struct_140735240_dest* dest /* src: GUESS (high) */, Opaque_140735240_oldObj* src /* src: GUESS (high) */) {
    Opaque_140735240_oldObj* oldObj = (Opaque_140735240_oldObj*)dest->heldRef;  // src: GUESS (medium)
    if (oldObj != src) {
        // AddRef the new object (refcount at +0xC) before the swap
        if (src)
            _InterlockedIncrement((volatile long*)((Struct_140735240_src*)src)->refCount);
        dest->heldRef = src;
        // Release the old object
        if (oldObj)
            ReleaseRefCountedBuffer(oldObj);
    }
    return dest;  // src: GUESS (low)
}
