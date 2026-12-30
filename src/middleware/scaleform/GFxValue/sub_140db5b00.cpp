// name: GASPrototype<GASBooleanObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASBooleanObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db5930.h"

namespace {
// Struct_140db5b00_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5b00_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5b00_unk18) == 0x10, "Struct_140db5b00_unk18 layout");
}

namespace {
// Struct_140db5b00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5b00_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5b00_unk08) == 0x20, "Struct_140db5b00_unk08 layout");
}

namespace {
struct Struct_140db5b00_v4;
}
namespace {
// Struct_140db5b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5b00_self {
    unsigned char _pad_0[0xA8];
    Struct_140db5b00_v4* nodeArray;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140db5b00_self) == 0xB0, "Struct_140db5b00_self layout");
}

namespace {
// Struct_140db5b00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5b00_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5b00_v4) == 0x10, "Struct_140db5b00_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// Walks a node array at this+0xA8, bumps refcounts, and relinks flagged nodes into the list at collectorRef+0x58.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db5b00(long long objectBase /* src: GUESS (medium) */, long long collectorRef /* src: GUESS (medium) */) {
    Struct_140db5b00_self* self = (Struct_140db5b00_self*)objectBase;
    GRefCountCollector_323* a = (GRefCountCollector_323*)collectorRef;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, collectorRef);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x78, collectorRef);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x90, collectorRef);
    Struct_140db5b00_v4* nodeArray = self->nodeArray;
    if (nodeArray) {
        unsigned long long n = nodeArray->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140db5930* nodeEntry = (Struct_140db5930*)((char**)(*(char**)(self->nodeArray)))[i];
            if (nodeEntry) {
                unsigned bumpedCount = ++nodeEntry->refCountAndFlags;
                if (bumpedCount & 0x70000000) {
                    unsigned maskedCount = bumpedCount & 0x8fffffff;
                    nodeEntry->refCountAndFlags = maskedCount;
                    if (maskedCount & 0x8000000) {
                        ((Struct_140db5b00_unk18*)nodeEntry->prev)->next = nodeEntry->next;
                        ((Struct_140db5b00_unk08*)nodeEntry->next)->prev = nodeEntry->prev;
                        nodeEntry->prev = (void*)((GRefCountBaseGC_323*)((char*)a->pLastPtr->pNext))->pPrev;
                        nodeEntry->next = (char*)a->pLastPtr->pNext;
                        *(void**)&((GRefCountBaseGC_323*)((char*)a->pLastPtr->pNext))->pPrev = nodeEntry;
                        *(void**)(char**)&a->pLastPtr->pNext = nodeEntry;
                    }
                }
            }
        }
    }
}
