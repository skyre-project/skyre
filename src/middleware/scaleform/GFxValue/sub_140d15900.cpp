// name: GASSuperObject::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: medium) (the object's visit, then super prototype, saved prototype and constructor; ExecuteForEachChild_GC calls it for operation 1)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/GVClass_141a288b0.h"

namespace {
// Struct_140d15900_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d15900_p {
    unsigned char _pad_0[0x8];
    char* nextRoot;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15900_p) == 0x20, "Struct_140d15900_p layout");
}

extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

extern "C" long long sub_140d15900(GVClass_141a288b0* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC((long long)self, prcc);
    {
        Struct_140d15900_p* p = (Struct_140d15900_p*)self->superPrototype;
        if (p) {
            if ((--p->refCount & 0x8000000u) == 0) {
                p->prevRoot = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                p->nextRoot = (char*)prcc->pLastPtr->pNext;
                *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)p;
                *(char**)&prcc->pLastPtr->pNext = (char*)p;
                prcc->pLastPtr = (GRefCountBaseGC_323*)p;
                p->refCount |= 0x8000000u;
            }
        }
    }
    {
        Struct_140d15900_p* p = (Struct_140d15900_p*)self->savedPrototype;
        if (p) {
            if ((--p->refCount & 0x8000000u) == 0) {
                p->prevRoot = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                p->nextRoot = (char*)prcc->pLastPtr->pNext;
                *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)p;
                *(char**)&prcc->pLastPtr->pNext = (char*)p;
                prcc->pLastPtr = (GRefCountBaseGC_323*)p;
                p->refCount |= 0x8000000u;
            }
        }
    }
    return GASFunctionRefBase_ForEachChild_GC_15850(&self->function, (long long)prcc);
}
