// name: GASPrototypeBase::~GASPrototypeBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.671, 4 matched callees agree; declared GASPrototypeBase::~GASPrototypeBase(void))
// sub_140d11840 -- dtor of a record with vtbl 141a28140: owned object @+0x38 (sub_140d11540 dtor, freed through the
// allocator object DAT_143275ae0 vfn[0x60]); then two pairs of flagged intrusive handles:
//   pair A (flags byte @+0x30): p20 released unless flags&2, p28 released unless flags&1
//   pair B (flags byte @+0x18): p08 released unless flags&2, p10 released unless flags&1
// release(p): if p && (p->count@+0x10 & 0x3ffffff): p->count -= 1; sub_140cf6c80(p).  Slots are nulled afterwards.
#include "global_names.h"  // global names

namespace {
// Struct_140d11840_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d11840_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11840_p) == 0x14, "Struct_140d11840_p layout");
}
extern "C" char vtbl_141a28140[];
struct Alloc {
    void** vt;
};
extern "C" Alloc* DAT_143275ae0;
extern "C" void GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_dtor_11540(void*);  // 140d11540
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
struct Rec {
    void* vt;                           // +0x00
    char* p08;                          // +0x08
    char* p10;                          // +0x10
    unsigned char flagsB;               // +0x18
    char pad19[7];
    char* p20;                          // +0x20
    char* p28;                          // +0x28
    unsigned char flagsA;               // +0x30
    char pad31[7];
    void* owned;  // +0x38
};
extern "C" void sub_140d11840(Rec* r) {
    void* o = r->owned;
    r->vt = vtbl_141a28140;
    if (o) {
        GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_dtor_11540(o);
        ((void (*)(Alloc*, void*))GMemory_pGlobalHeap->vt[0x60 / 8])(GMemory_pGlobalHeap, o);
    }
    unsigned char f = r->flagsA;
    if ((f & 2) == 0) {
        Struct_140d11840_p* p = (Struct_140d11840_p*)r->p20;
        if (p) {
            unsigned c = p->refCount;
            if ((c & 0x3ffffff) != 0) {
                p->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
                f = r->flagsA;
            }
        }
    }
    r->p20 = 0;
    if ((f & 1) == 0) {
        Struct_140d11840_p* p = (Struct_140d11840_p*)r->p28;
        if (p) {
            unsigned c = p->refCount;
            if ((c & 0x3ffffff) != 0) {
                p->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
    r->p28 = 0;
    f = r->flagsB;
    if ((f & 2) == 0) {
        Struct_140d11840_p* p = (Struct_140d11840_p*)r->p08;
        if (p) {
            unsigned c = p->refCount;
            if ((c & 0x3ffffff) != 0) {
                p->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
                f = r->flagsB;
            }
        }
    }
    r->p08 = 0;
    if ((f & 1) == 0) {
        Struct_140d11840_p* p = (Struct_140d11840_p*)r->p10;
        if (p) {
            unsigned c = p->refCount;
            if ((c & 0x3ffffff) != 0) {
                p->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
    r->p10 = 0;
}
