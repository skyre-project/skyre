#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e73c40_sub10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e73c40_sub10;

// Opaque_140e73c40_sub18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e73c40_sub18;

// Opaque_140e73c40_sub28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e73c40_sub28;

namespace {
// Struct_140e73c40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e73c40_self {
    unsigned char _pad_0[0x10];
    void* firstRef;                        // 10  src: GUESS (low)
    void* secondRef;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* thirdRef;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e73c40_self) == 0x30, "Struct_140e73c40_self layout");
}
// name: ReleaseObjectSubobjects  // src: GUESS (confidence: low) (nulls-checks and releases sub-objects at +0x28/+0x18/+0x10, then frees self with size 0x30 on flag b)
// Releases a1's sub-objects (+0x28, +0x18, +0x10) and this-dependent state; conditional vtable dispatch or sub_141177a80(this,0x30) on flag bits.
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e73c40(Struct_140e73c40_self* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    Opaque_140e73c40_sub28* sub28 = (Opaque_140e73c40_sub28*)self->thirdRef;  // src: GUESS (medium) sub-object at +0x28
    if (sub28)
        GRefCountNTSImpl_Release(sub28);
    Opaque_140e73c40_sub18* sub18 = (Opaque_140e73c40_sub18*)self->secondRef;  // src: GUESS (medium) sub-object at +0x18
    if (sub18)
        RefCountImpl_Release(sub18);
    Opaque_140e73c40_sub10* sub10 = (Opaque_140e73c40_sub10*)self->firstRef;  // src: GUESS (medium) sub-object at +0x10
    if (sub10)
        RefCountImpl_Release(sub10);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            // flag 0x4 clear: dispatch through the global's vtable slot 0x60
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x30);
    }
    return self;  // src: GUESS (low)
}
