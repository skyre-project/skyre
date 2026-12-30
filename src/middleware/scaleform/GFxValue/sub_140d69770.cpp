// name: GASPrototype<GASArrayObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.717; declared void GASPrototype<GASArrayObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d69aa0.h"
#include "types/Struct_140d698f0.h"
#include "types/Struct_140d69770.h"

namespace {
// Struct_140d69770_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69770_p {
    unsigned char _pad_0[0xA0];
    unsigned char constructorFunction[0x18];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sortFunction[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d69770_p) == 0xC0, "Struct_140d69770_p layout");
}

extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(void* entry, long long p2);  // 140d0b530
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

// Walks owned child arrays, then re-links refcounted entries into the intrusive list at a2+0x58.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d69770(Struct_140d69770* p, long long prcc) {
    GRefCountCollector_323* s = (GRefCountCollector_323*)prcc;
    GASObject_ForEachChild_GC((long long)p, prcc);
    unsigned long long unk78 = p->childValueCount;
    unsigned long long i;
    for (i = 0; i < unk78; ++i) {
        char* childElement = ((char**)p->childValues)[i];
        if (childElement)
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(childElement, prcc);
    }
    GASFunctionRefBase_ForEachChild_GC_15850(((Struct_140d69770_p*)p)->constructorFunction, prcc);
    long long result = GASFunctionRefBase_ForEachChild_GC_15850(((Struct_140d69770_p*)p)->sortFunction, prcc);
    Struct_140d69aa0* unkD0 = (Struct_140d69aa0*)p->unkD0;
    if (unkD0) {
        unsigned long long unk08 = unkD0->entryCount;
        if (unk08) {
            unsigned long long index = 0;
            do {
                result = ((long long*)(*(char**)(p->unkD0)))[index];
                if (result) {
                    Struct_140d698f0* r = (Struct_140d698f0*)result;
                    if (((--r->refCount) & 0x8000000u) == 0) {
                        *(long long*)&r->unk18 = (long long)((GRefCountBaseGC_323*)((char*)s->pLastPtr->pNext))->pPrev;
                        r->unk08 = (char*)s->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)((char*)s->pLastPtr->pNext))->pPrev = result;
                        *(long long*)(char**)&s->pLastPtr->pNext = result;
                        s->pLastPtr = (GRefCountBaseGC_323*)result;
                        r->refCount |= 0x8000000u;
                    }
                }
                ++index;
            } while (index < unk08);
        }
    }
    return result;
}
