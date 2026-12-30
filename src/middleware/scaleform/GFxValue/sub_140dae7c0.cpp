// name: GASPrototype<GASPointObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dae5f0.h"

namespace {
// Struct_140dae7c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dae7c0_unk18 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae7c0_unk18) == 0x10, "Struct_140dae7c0_unk18 layout");
}

namespace {
// Struct_140dae7c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dae7c0_unk08 {
    unsigned char _pad_0[0x18];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dae7c0_unk08) == 0x20, "Struct_140dae7c0_unk08 layout");
}

namespace {
struct Struct_140dae7c0_v4;
}
namespace {
// Struct_140dae7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae7c0_self {
    unsigned char _pad_0[0xA0];
    Struct_140dae7c0_v4* listeners;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dae7c0_self) == 0xA8, "Struct_140dae7c0_self layout");
}

namespace {
// Struct_140dae7c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dae7c0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dae7c0_v4) == 0x10, "Struct_140dae7c0_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// Walks the array at this+0xa0, bumps refcounts, relinks flagged nodes into the list at arg+0x58.
extern "C" void sub_140dae7c0(long long objectBase /* src: GUESS (medium) */, long long prcc /* src: GUESS (medium) */) {
    Struct_140dae7c0_self* self = (Struct_140dae7c0_self*)objectBase;
    GRefCountCollector_323* arg = (GRefCountCollector_323*)prcc;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x70, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x88, prcc);
    Struct_140dae7c0_v4* unkA0 = self->listeners;
    if (unkA0) {
        unsigned long long n = unkA0->listenerCount;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dae5f0* listener = (Struct_140dae5f0*)((char**)(*(char**)(self->listeners)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8fffffff;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140dae7c0_unk18*)listener->prev)->next = (long long)listener->next;
                        ((Struct_140dae7c0_unk08*)listener->next)->prev = (long long)listener->prev;
                        *(long long*)&listener->prev = (long long)((GRefCountBaseGC_323*)((char*)arg->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)arg->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)((char*)arg->pLastPtr->pNext))->pPrev = (long long)listener;
                        *(long long*)(char**)&arg->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
