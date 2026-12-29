// name: GASPrototype<GASAmpMarker,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dc6510: init helper over this+0x70/0x88 and an intrusive-list relink of refcounted array entries at this+0xa0
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dc6510_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6510_result {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140dc6510_result) == 0x20, "Struct_140dc6510_result layout");
}

namespace {
// Struct_140dc6510_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6510_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dc6510_v5) == 0x10, "Struct_140dc6510_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long p1, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

extern "C" long long sub_140dc6510(long long p1, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)p1;
    Struct_140dc6510_result* result;
    GASObject_ForEachChild_GC(p1, collector);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->unk70), (long long)collector);
    result = (Struct_140dc6510_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->unk88), (long long)collector);
    Struct_140dc6510_v5* v5 = (Struct_140dc6510_v5*)self->unkA0;
    if (v5) {
        unsigned long long v6 = v5->unk08;
        for (unsigned long long i = 0; i < v6; ++i) {
            result = (Struct_140dc6510_result*)((long long*)(*(char**)(self->unkA0)))[i];
            if (result) {
                if ((--result->unk10 & 0x8000000u) == 0) {
                    result->unk18 = (long long)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                    result->unk08 = (long long)(char*)collector->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (long long)result;
                    *(long long*)(char**)&collector->pLastPtr->pNext = (long long)result;
                    collector->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->unk10 |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
