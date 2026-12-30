// name: GASPrototype<GASMouse,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dbf880: init two pool members, then walk entry array; release/relink refcounted entries into pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbf730.h"

namespace {
// Struct_140dbf880_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf880_x {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf880_x) == 0x10, "Struct_140dbf880_x layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbf880(Struct_140d0fdd0* gcObject /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)gcObject, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk70, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->unk88, (char*)collector);
    Struct_140dbf880_x* x = (Struct_140dbf880_x*)gcObject->childObjects;
    if (x) {
        unsigned long long n = x->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(gcObject->childObjects);
            Struct_140dbf730* childObject = (Struct_140dbf730*)arr[i];
            if (childObject) {
                unsigned* rc = &childObject->refCountAndFlags;
                --*rc;
                if ((*rc & 0x3ffffffu) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)childObject);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(collector, (char*)childObject);
                    unsigned e = childObject->refCountAndFlags | 0x4000000u;
                    childObject->refCountAndFlags = e;
                    if (((e >> 0x1b) & 1u) == 0) {
                        childObject->prev = (char*)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                        childObject->next = (char*)collector->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (char*)childObject;
                        *(char**)&collector->pLastPtr->pNext = (char*)childObject;
                        collector->pLastPtr = (GRefCountBaseGC_323*)childObject;
                        childObject->refCountAndFlags |= 0x8000000u;
                    }
                }
            }
        }
    }
}
