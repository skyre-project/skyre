// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dde160: calls two helpers on this, then walks the array at +0x140 and relinks flagged entries into the a2+0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dde160_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde160_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long childCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dde160_v5) == 0x10, "Struct_140dde160_v5 layout");
}

namespace {
// Struct_140dde160_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dde160_e {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde160_e) == 0x20, "Struct_140dde160_e layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dde160(Struct_140ddd240* self, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC((long long)self, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk110, (long long)collector);
    long long result = GASFunctionRefBase_ForEachChild_GC_15850(&self->unk128, (long long)collector);
    Struct_140dde160_v5* childArray = (Struct_140dde160_v5*)self->unk140;
    if (childArray) {
        unsigned long long childCount = childArray->childCount;
        if (childCount) {
            for (unsigned long long i = 0; i < childCount; ++i) {
                result = ((long long*)(*(char**)(self->unk140)))[i];
                if (result) {
                    Struct_140dde160_e* e = (Struct_140dde160_e*)result;
                    unsigned int rc = --e->refCount;
                    if ((rc & 0x8000000u) == 0) {
                        e->prev = (long long)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                        e->next = (long long)(char*)collector->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = result;
                        *(long long*)(char**)&collector->pLastPtr->pNext = result;
                        collector->pLastPtr = (GRefCountBaseGC_323*)result;
                        e->refCount |= 0x8000000u;
                    }
                }
            }
        }
    }
    return result;
}
