// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140e553b0: init two sub-objects, then walk self+0xc0 array, releasing refs and relinking nodes into pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140da44f0.h"
#include "types/GRefCountCollector_323.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140e553b0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e553b0_unk08 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140e553b0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e553b0_rbx {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* prev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e553b0_rbx) == 0x20, "Struct_140e553b0_rbx layout");
}

namespace {
// Struct_140e553b0_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e553b0_r14 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e553b0_r14) == 0x10, "Struct_140e553b0_r14 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140e553b0(Struct_140da44f0* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->constructorRef, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->classConstructorRef, (char*)pool);
    Struct_140e553b0_r14* r14 = (Struct_140e553b0_r14*)self->interfaces;
    if (r14) {
        unsigned long long n = r14->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(self->interfaces);
            Struct_140e553b0_rbx* rbx = (Struct_140e553b0_rbx*)arr[i];
            if (rbx) {
                unsigned int* rc = (unsigned int*)&rbx->refCount;
                --*rc;
                if (*rc & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)rbx);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)rbx);
                    unsigned int v = *rc | 0x4000000u;
                    *rc = v;
                    if (((v >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* tail = pool->pLastPtr;
                        rbx->prev = (char*)(GRefCountBaseGC_323*)tail->pNext->pPrev;
                        rbx->next = (char*)&pool->pLastPtr->pNext;
                        ((Struct_140e553b0_unk08*)(&pool->pLastPtr->pNext))->unk10 = (char*)rbx;
                        GRefCountBaseGC_323* t2 = pool->pLastPtr;
                        *(char**)(GRefCountBaseGC_323**)&t2->pNext = (char*)rbx;
                        pool->pLastPtr = (GRefCountBaseGC_323*)rbx;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
}
