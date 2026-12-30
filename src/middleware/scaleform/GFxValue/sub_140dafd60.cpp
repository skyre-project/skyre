// name: GASPrototype<GASStageObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dafd60: init two sub-pools, then walk self+0xa0 array, release/relink entries into pool list at +0x58
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dafca0.h"

namespace {
// Struct_140dafd60_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dafd60_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dafd60_v5) == 0x10, "Struct_140dafd60_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140dafd60(Struct_140d0fdd0* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    Struct_140dafd60_v5* nodeArray = (Struct_140dafd60_v5*)self->childObjects;
    if (nodeArray) {
        unsigned long long n = nodeArray->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dafca0* e = (Struct_140dafca0*)((char**)(*(char**)(self->childObjects)))[i];
                if (e) {
                    unsigned* rc = &e->refCount;
                    *rc = *rc - 1;
                    if ((*rc & 0x3ffffffu) != 0) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned v = *rc | 0x4000000u;
                        *rc = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* A = pool->pLastPtr;
                            GRefCountBaseGC_323* C = (GRefCountBaseGC_323*)(void*)A->pNext;
                            e->prev = (void*)C->pPrev;
                            e->next = C;
                            *(void**)&C->pPrev = e;
                            *(void**)&A->pNext = e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCount |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
