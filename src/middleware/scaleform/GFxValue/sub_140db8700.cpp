// name: GASPrototype<GASAsBroadcaster,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140db8700: refresh two sub-objects, then walk the entry array at self+0xa0 releasing/relinking entries.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140db8700_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8700_h {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8700_h) == 0x8, "Struct_140db8700_h layout");
}

namespace {
// Struct_140db8700_self_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140db8700_self::unkA0; class not known)
struct Struct_140db8700_self_unkA0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140db8700_self_unkA0) == 0x10, "Struct_140db8700_self_unkA0 layout");
}

namespace {
// Struct_140db8700_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db8700_self {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x18];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x18];           // 88  src: SHAPE (embedded object: address only)
    Struct_140db8700_self_unkA0* listeners;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140db8700_self) == 0xA8, "Struct_140db8700_self layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140db8700(Struct_140db8700_self* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    Struct_140db8700_h* h = (Struct_140db8700_h*)self->listeners;
    if (h) {
        unsigned long long n = self->listeners->unk08;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                h = (Struct_140db8700_h*)self->listeners;
                Struct_140d87100* e = (Struct_140d87100*)((char**)h->entries)[i];
                if (e) {
                    unsigned* rc = &e->refCount;
                    --*rc;
                    if (*rc & 0x3ffffffu) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned v = e->refCount | 0x4000000u;
                        e->refCount = v;
                        if (((v >> 0x1b) & 1u) == 0) {
                            *(char**)&e->prev = (char*)((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev;
                            *(char**)&e->next = (char*)pool->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev = (char*)e;
                            *(char**)&pool->pLastPtr->pNext = (char*)e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCount |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
