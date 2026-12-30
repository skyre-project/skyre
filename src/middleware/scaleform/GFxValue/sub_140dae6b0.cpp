// name: GASPrototype<GASPointObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// Refcount-release loop over self->+0xa0 node array; links zero-refcount nodes into pool list at pool+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dae5f0.h"
#include <windows.h>

namespace {
// Struct_140dae6b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae6b0_holder {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae6b0_holder) == 0x10, "Struct_140dae6b0_holder layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dae6b0(Struct_140d0fdd0* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk70, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk88, (char*)collector);
    Struct_140dae6b0_holder* holder = (Struct_140dae6b0_holder*)objectBase->childObjects;
    if (holder) {
        unsigned long long n = holder->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dae5f0* b = (Struct_140dae5f0*)((char**)(*(char**)(objectBase->childObjects)))[i];
                if (b) {
                    --b->refCountAndFlags;
                    if (b->refCountAndFlags & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)b);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)b);
                        unsigned v = b->refCountAndFlags | 0x4000000u;
                        b->refCountAndFlags = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* head = collector->pLastPtr;
                            GRefCountBaseGC_323* sent = (GRefCountBaseGC_323*)(void*)head->pNext;
                            b->prev = (void*)sent->pPrev;
                            b->next = sent;
                            *(void**)&sent->pPrev = b;
                            *(void**)&head->pNext = b;
                            collector->pLastPtr = (GRefCountBaseGC_323*)b;
                            b->refCountAndFlags |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
