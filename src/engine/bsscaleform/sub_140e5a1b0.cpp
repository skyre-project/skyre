// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (releases five tagged refcounted members, calls base dtor, then flag bit 0 frees a 0x78-byte object s)
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e5a1b0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a1b0_base;
// sub_140e5a1b0: release five tagged refcounted members (+0x18..+0x38), run base dtor, then flag-driven free/dispose.
extern "C" long long ReleaseTaggedRefArray(void* p);  // 140e580b0
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void release_tagged(char* base /* src: GUESS (medium) */, int off /* src: GUESS (medium) */) {
    unsigned long long v = *(unsigned long long*)(base + off);  // src: GUESS (medium)
    volatile long* rc = (volatile long*)((v & 0xFFFFFFFFFFFFFFFCull) + 8);  // low 2 bits are tag bits, refcount sits at +8
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
}
}

extern "C" void* sub_140e5a1b0(Opaque_140e5a1b0_base* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    char* base = (char*)self;  // src: GUESS (high)
    ReleaseTaggedRefArray(base + 0x40);
    release_tagged(base, 0x38);
    release_tagged(base, 0x30);
    release_tagged(base, 0x28);
    release_tagged(base, 0x20);
    release_tagged(base, 0x18);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        // bit 0: dispose; bit 2 selects the sized free path
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x78);
    }
    return self;  // src: GUESS (low)
}
