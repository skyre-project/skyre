// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dcf9d0: call two helpers on a1, then walk a1[0x19] table, refcount-release or relink entries into a2's list
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dcf9d0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf9d0_e {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    char* pPrev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf9d0_e) == 0x20, "Struct_140dcf9d0_e layout");
}

namespace {
// Struct_140dcf9d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf9d0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dcf9d0_obj) == 0x10, "Struct_140dcf9d0_obj layout");
}

namespace {
// Struct_140dcf9d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf9d0_a1 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x18];          // B0  src: SHAPE (embedded object: address only)
    Struct_140dcf9d0_obj* unkC8;        // C8
};
static_assert(sizeof(Struct_140dcf9d0_a1) == 0xD0, "Struct_140dcf9d0_a1 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dcf9d0(Struct_140dcf9d0_a1* gcObject /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    char r;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)gcObject, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk98, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unkB0, (char*)collector);
    Struct_140dcf9d0_obj* obj = gcObject->unkC8;
    if (obj) {
        unsigned long long n = obj->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dcf9d0_e* e = (Struct_140dcf9d0_e*)*(char**)(*(char**)(gcObject->unkC8));
            e = (Struct_140dcf9d0_e*)((char**)*(char**)(gcObject->unkC8))[i];
            if (e) {
                unsigned* rc = (unsigned*)&e->unk10;
                if ((--*rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                    unsigned v = *rc | 0x4000000u;
                    *rc = v;
                    if (!((v >> 0x1b) & 1)) {
                        GRefCountBaseGC_323* hn = (GRefCountBaseGC_323*)(char*)collector->pLastPtr->pNext;
                        e->pPrev = (char*)(void*)hn->pPrev;
                        e->unk08 = (char*)hn;
                        *(void**)&hn->pPrev = e;
                        *(char**)&collector->pLastPtr->pNext = (char*)e;
                        collector->pLastPtr = (GRefCountBaseGC_323*)e;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
    return r;
}
