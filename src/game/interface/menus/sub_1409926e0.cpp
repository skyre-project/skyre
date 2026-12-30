// name: MenuComponent::Destroy  // src: GUESS (confidence: low) (releases refcounted owner[1] sub-object, then virtual slot 0 with arg 1 deleting-destructor pattern)
// sub_1409926e0: release refcounted a1[1] sub-object (virtual slot 1 every 0x400 drops), then tail-call virtual slot 0 of a1[0] with arg 1.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1409926e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409926e0_owner {
    void* owned;                        // 00  src: GUESS (low)
    void* subRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409926e0_owner) == 0x10, "Struct_1409926e0_owner layout");
}

namespace {
struct RefRelease {
    char* p;  // src: GUESS (medium) refcounted sub-object holder
    __forceinline ~RefRelease() {
        if (p) {
            char* obj = p + 0x20;  // src: GUESS (medium) object whose vtable slot 1 is the destructor-like call
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium) refcount at +0x28
            unsigned int r = (unsigned int)_InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium) new refcount after decrement
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" long long sub_1409926e0(Struct_1409926e0_owner* owner /* src: GUESS (low) array of two object pointers */) {
    {
        // Scope ends before the virtual call so the sub-object release happens first.
        RefRelease subRef{(char*)owner->subRef};  // src: GUESS (medium) guard that drops the owner[1] reference
    }
    if (owner->owned)
        return (*(long long (**)(void*, long long))(*(char**)owner->owned))(owner->owned, 1);
    return 0;
}
