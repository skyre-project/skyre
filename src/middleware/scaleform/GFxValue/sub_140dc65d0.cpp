// name: GASPrototype<GASAmpMarker,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dc65d0: init two sub-objects, then walk a1[0xa0] array, refcount-release or relink entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140dc65d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc65d0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc65d0_obj) == 0x10, "Struct_140dc65d0_obj layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dc65d0(Struct_140d0fdd0* gcObject /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)gcObject, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk70, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk88, (char*)collector);
    Struct_140dc65d0_obj* obj = (Struct_140dc65d0_obj*)gcObject->childObjects;
    if (obj) {
        unsigned long long n = obj->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140d87100* e = (Struct_140d87100*)((char**)(*(char**)(gcObject->childObjects)))[i];
                if (e) {
                    --e->refCount;
                    if ((e->refCount & 0x3ffffff) != 0) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                        unsigned v = e->refCount | 0x4000000u;
                        e->refCount = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* h = collector->pLastPtr;
                            e->prev = (Struct_140d87100*)h->pNext->pPrev;
                            e->next = (Struct_140d87100*)h->pNext;
                            *(Struct_140d87100**)&h->pNext->pPrev = e;
                            *(char**)&collector->pLastPtr->pNext = (char*)e;
                            collector->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCount |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
