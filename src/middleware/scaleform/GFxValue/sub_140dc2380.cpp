// name: GASPrototype<GASExternalInterface,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dc2380: refresh/link loop over a1[0x14] table entries into a2 pool list
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc22c0.h"

namespace {
// Struct_140dc2380_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2380_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2380_v5) == 0x10, "Struct_140dc2380_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc2380(Struct_140d0fdd0* gcObject /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)gcObject, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk70, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk88, (char*)collector);
    Struct_140dc2380_v5* nodeArray = (Struct_140dc2380_v5*)gcObject->childObjects;
    if (nodeArray) {
        unsigned long long n = nodeArray->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dc22c0* e = (Struct_140dc22c0*)((char**)(*(char**)(gcObject->childObjects)))[i];
                if (e) {
                    (e->refCountAndFlags)--;
                    if (e->refCountAndFlags & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                        unsigned v = e->refCountAndFlags | 0x4000000u;
                        e->refCountAndFlags = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* s = (GRefCountBaseGC_323*)(char*)collector->pLastPtr->pNext;
                            e->prev = (void*)s->pPrev;
                            e->next = s;
                            *(void**)&s->pPrev = e;
                            *(char**)&collector->pLastPtr->pNext = (char*)e;
                            collector->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCountAndFlags |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
