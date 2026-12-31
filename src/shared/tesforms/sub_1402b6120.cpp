// name: Actor::~Actor  // src: GUESS (confidence: low) (releases refcounted members at +0x4860/+0x4880/+0x49b0, then optional delete with size 0x49d0; class)
// sub_1402b6120: teardown of a1's refcounted members (4-slot array at +0x4860, +0x49b0, +0x4880), tag-guarded sub-object reset, optional delete tail (flag bit 0).
#include "mem_context.h"
#include "mem_context.h"
#include "types/Struct_1402b4ad0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402b6120_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402b6120_self {
    unsigned char _pad_0[0x4880];
    void* unk4880;  // 4880
    unsigned char _pad_4888[0xE8];
    unsigned char moppCode[0x40];  // +4970  src: GUESS (medium)
    void* unk49B0;  // 49B0
};
static_assert(sizeof(Struct_1402b6120_self) == 0x49B8, "Struct_1402b6120_self layout");
}

struct Mopp;
struct RefObj;

extern "C" unsigned DAT_14369a278;

extern "C" void hkpMoppCode_dtor_b6050(void* s);  // 1402b6050
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long NiPointerRelease_b5fc0(void* smartPtr);  // 1402b5fc0

namespace {
struct TagGuard {
    unsigned* p;
    unsigned old;
    TagGuard(unsigned* q) : p(q), old(*q) { *q = 0x6c; }
    ~TagGuard() { *p = old; }
};

// Drops one reference on *slot and clears it; calls the object's release slot at the last ref.
__forceinline void releaseRef(void** slot /* src: GUESS (high) */) {
    void* obj = *slot;  // src: GUESS (high)
    if (obj) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
}

extern "C" Struct_1402b4ad0* sub_1402b6120(void** self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    unsigned* tagSlot = &tls_memContext;  // src: GUESS (medium)
    TagGuard guard(tagSlot);  // src: GUESS (low)
    void** slot = self + 0x90C;  // src: GUESS (medium)
    s64 count = 4;  // src: GUESS (medium)
    do {
        releaseRef(slot);
        ++slot;
        --count;
    } while (count);
    releaseRef(&((Struct_1402b6120_self*)self)->unk49B0);
    *tagSlot = MC_HAVOK_MOPP;
    hkReferencedObject_RemoveReference((RefObj*)&((Struct_1402b6120_self*)self)->moppCode[0]);  // src: GUESS (low)
    *tagSlot = guard.old;
    releaseRef(&((Struct_1402b6120_self*)self)->unk49B0);
    hkpMoppCode_dtor_b6050(self + 0x92E);  // src: GUESS (low)
    releaseRef(&((Struct_1402b6120_self*)self)->unk4880);
    CRT_EHVectorDestructorIterator(self + 0x90C, 8, 4, (void (*)(void*))NiPointerRelease_b5fc0);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(self, 0x49d0);  // retail frees (p, size); this was sub_1415a743c() with no arguments (src: GUESS (low))
    return (Struct_1402b4ad0*)self;  // src: GUESS (low)
}
