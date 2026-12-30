// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dde330_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde330_unk18 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde330_unk18) == 0x10, "Struct_140dde330_unk18 layout");
}

namespace {
// Struct_140dde330_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde330_unk08 {
    unsigned char _pad_0[0x18];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde330_unk08) == 0x20, "Struct_140dde330_unk08 layout");
}

namespace {
struct Struct_140dde330_v4;
}
namespace {
// Struct_140dde330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde330_self {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x18];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x18];         // 128  src: SHAPE (embedded object: address only)
    Struct_140dde330_v4* listeners;        // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_140dde330_self) == 0x148, "Struct_140dde330_self layout");
}

namespace {
// Struct_140dde330_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde330_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dde330_v4) == 0x10, "Struct_140dde330_v4 layout");
}

namespace {
// Struct_140dde330_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dde330_v7 {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dde330_v7) == 0x20, "Struct_140dde330_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// Refresh subsystem pass over a node array at +0x140: bumps refcounts and relinks released nodes into a2's list.
extern "C" void sub_140dde330(long long objectBase /* src: GUESS (medium) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dde330_self* self = (Struct_140dde330_self*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->unk110, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->unk128, (long long)prcc);
    Struct_140dde330_v4* unk140 = self->listeners;
    if (unk140) {
        unsigned long long unk08 = unk140->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dde330_v7* listener = (Struct_140dde330_v7*)*((long long*)self->listeners + i);
            if (listener) {
                int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    listener->refCount = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140dde330_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140dde330_unk08*)listener->next)->prev = listener->prev;
                        listener->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                        listener->next = (long long)prcc->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)listener;
                        *(long long*)&prcc->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
