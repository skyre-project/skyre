// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140de1b40: pool walk over array at a1+0x140; release or relink refcounted entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140de1b40_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de1b40_P {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1b40_P) == 0x10, "Struct_140de1b40_P layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140de1b40(Struct_140ddd240* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk110, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk128, (char*)collector);
    Struct_140de1b40_P* P = (Struct_140de1b40_P*)objectBase->unk140;
    if (P) {
        unsigned long long n = P->count;
        if (n) {
            unsigned long long i = 0;
            do {
                GRefCountBaseGC_323* childRef = (GRefCountBaseGC_323*)((char**)(*(char**)(objectBase->unk140)))[i];
                if (childRef) {
                    if ((--childRef->RefCount) & 0x3FFFFFF) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)childRef);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)childRef);
                        childRef->RefCount = childRef->RefCount | 0x4000000u;
                        unsigned f = childRef->RefCount;
                        if (((f >> 0x1B) & 1) == 0) {
                            GRefCountBaseGC_323* rcx = collector->pLastPtr->pNext;
                            childRef->RootIndex = rcx->RootIndex;
                            childRef->pRCC = rcx;
                            rcx->RootIndex = childRef;
                            *(char**)&collector->pLastPtr->pNext = (char*)childRef;
                            collector->pLastPtr = childRef;
                            childRef->RefCount |= 0x8000000u;
                        }
                    }
                }
            } while (++i < n);
        }
    }
}
