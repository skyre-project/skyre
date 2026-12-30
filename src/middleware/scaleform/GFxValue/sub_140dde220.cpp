// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// Walks self->+0x140 array: refcount release / pool list insertion of each entry.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dde220_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde220_e {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pPrev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde220_e) == 0x20, "Struct_140dde220_e layout");
}

namespace {
// Struct_140dde220_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde220_r14 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dde220_r14) == 0x10, "Struct_140dde220_r14 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dde220(Struct_140ddd240* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk110, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk128, (char*)pool);
    Struct_140dde220_r14* r14 = (Struct_140dde220_r14*)self->unk140;
    if (r14) {
        unsigned long long count = r14->count;
        for (unsigned long long i = 0; i < count; ++i) {
            char* arr = self->unk140;
            Struct_140dde220_e* e = (Struct_140dde220_e*)((char**)(*(char**)arr))[i];
            if (e) {
                unsigned* rc = (unsigned*)&e->refCount;
                --*rc;
                if ((*rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                    *rc |= 0x4000000;
                    if (((*rc >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* c = (GRefCountBaseGC_323*)(char*)pool->pLastPtr->pNext;
                        e->pPrev = (char*)(void*)c->pPrev;
                        e->next = (char*)c;
                        *(void**)&c->pPrev = e;
                        *(char**)&pool->pLastPtr->pNext = (char*)e;
                        pool->pLastPtr = (GRefCountBaseGC_323*)e;
                        *rc |= 0x8000000;
                    }
                }
            }
        }
    }
}
