// name: GASPrototype<GASKeyObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbe1d0.h"

namespace {
// Struct_140dbe290_self_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dbe290_self::unkA0; class not known)
struct Struct_140dbe290_self_unkA0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dbe290_self_unkA0) == 0x10, "Struct_140dbe290_self_unkA0 layout");
}

namespace {
// Struct_140dbe290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbe290_self {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x18];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x18];           // 88  src: SHAPE (embedded object: address only)
    Struct_140dbe290_self_unkA0* table;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbe290_self) == 0xA8, "Struct_140dbe290_self layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// Walks the self+0xa0 entry table, releasing/relinking each entry into the pool list at pool+0x58.
extern "C" char sub_140dbe290(Struct_140dbe290_self* self, GRefCountCollector_323* pool) {
    char r = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    char* arr = (char*)self->table;
    if (arr) {
        unsigned long long n = self->table->unk08;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char* tbl = (char*)self->table;
                Struct_140dbe1d0* e = (Struct_140dbe1d0*)((char**)(*(char**)tbl))[i];
                if (e) {
                    if ((--e->refCountAndFlags) & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        e->refCountAndFlags |= 0x4000000u;
                        if (!((e->refCountAndFlags >> 0x1b) & 1)) {
                            e->prev = (char*)((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev;
                            e->next = (char*)pool->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev = (char*)e;
                            *(char**)&pool->pLastPtr->pNext = (char*)e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCountAndFlags |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
    return r;
}
