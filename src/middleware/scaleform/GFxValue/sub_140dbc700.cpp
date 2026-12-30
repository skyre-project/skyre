// name: GASPrototype<GASDate,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dbc700: visits this->+0xa0/+0xb8 subobjects, then walks the +0xd0 array releasing refs and linking unowned entries into pool's list at +0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
struct Struct_140dbc700_arr;
}
namespace {
// Struct_140dbc700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc700_self {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x18];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x18];          // B8  src: SHAPE (embedded object: address only)
    Struct_140dbc700_arr* listeners;        // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbc700_self) == 0xD8, "Struct_140dbc700_self layout");
}

namespace {
// Struct_140dbc700_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc700_arr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbc700_arr) == 0x10, "Struct_140dbc700_arr layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dbc700(Struct_140dbc700_self* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unkA0, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unkB8, (char*)pool);
    Struct_140dbc700_arr* arr = self->listeners;
    if (arr) {
        unsigned long long n = arr->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140d87100* e = (Struct_140d87100*)(*(char***)(self->listeners))[i];
            if (e) {
                unsigned v = --e->refCount;
                if (v & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                    unsigned w = e->refCount | 0x4000000u;
                    e->refCount = w;
                    if (!(((w >> 0x1b) & 1))) {
                        GRefCountBaseGC_323* h = pool->pLastPtr;
                        GRefCountBaseGC_323* t = h->pNext;
                        e->prev = (Struct_140d87100*)t->pPrev;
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
