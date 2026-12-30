// name: GASPrototype<GASBevelFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140de2e60: init two sub-objects, then walk self[0x140] array, release/relink refcounted entries into pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140de2e60_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2e60_v {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2e60_v) == 0x10, "Struct_140de2e60_v layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140de2e60(Struct_140ddd240* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk110, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk128, (char*)collector);
    Struct_140de2e60_v* v = (Struct_140de2e60_v*)objectBase->unk140;
    if (v) {
        unsigned long long n = v->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char* arr = objectBase->unk140;
                Struct_140d87100* e = (Struct_140d87100*)((char**)(*(char**)arr))[i];
                if (e) {
                    (e->refCount)--;
                    if (e->refCount & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                        unsigned f = e->refCount | 0x4000000u;
                        e->refCount = f;
                        if (!((f >> 27) & 1)) {
                            GRefCountBaseGC_323* H = collector->pLastPtr;
                            Struct_140d87100* P = (Struct_140d87100*)H->pNext;
                            e->prev = P->prev;
                            e->next = P;
                            P->prev = e;
                            *(Struct_140d87100**)&H->pNext = e;
                            collector->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCount |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
