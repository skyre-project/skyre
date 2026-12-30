// name: GFxResource::AddRef_NotZero  // src: FO4_PDB (order: Scaleform::GFx::Resource::AddRef_NotZero; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 39)
// sub_140d077e0: atomically increments the refcount at +8 unless it is zero; returns whether it did
#include <intrin.h>

namespace {
// Struct_140d077e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d077e0_self {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d077e0_self) == 0x10, "Struct_140d077e0_self layout");
}

// Opaque_140d077e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d077e0_self;

extern "C" char sub_140d077e0(Opaque_140d077e0_self* self) {
    volatile long* refCount = (volatile long*)((Struct_140d077e0_self*)self)->refCount;  // src: GUESS (medium)
    long cur = *refCount;  // src: GUESS (medium)
    if (!cur)
        return 0;
    while (cur != _InterlockedCompareExchange(refCount, cur + 1, cur)) {
        cur = *refCount;
        if (!cur)
            return 0;
    }
    return 1;
}
