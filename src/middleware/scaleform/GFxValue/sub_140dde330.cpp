// name: GASPrototype<GASDropShadowFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dde330_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde330_unk18 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dde330_unk18) == 0x10, "Struct_140dde330_unk18 layout");
}

namespace {
// Struct_140dde330_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dde330_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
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
    Struct_140dde330_v4* unk140;        // 140
};
static_assert(sizeof(Struct_140dde330_self) == 0x148, "Struct_140dde330_self layout");
}

namespace {
// Struct_140dde330_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dde330_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dde330_v4) == 0x10, "Struct_140dde330_v4 layout");
}

namespace {
// Struct_140dde330_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dde330_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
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
    Struct_140dde330_v4* unk140 = self->unk140;
    if (unk140) {
        unsigned long long unk08 = unk140->unk08;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dde330_v7* listener = (Struct_140dde330_v7*)*((long long*)self->unk140 + i);
            if (listener) {
                int newRefCount = ++listener->unk10;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    listener->unk10 = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140dde330_unk18*)listener->unk18)->unk08 = listener->unk08;
                        ((Struct_140dde330_unk08*)listener->unk08)->unk18 = listener->unk18;
                        listener->unk18 = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                        listener->unk08 = (long long)prcc->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)listener;
                        *(long long*)&prcc->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
