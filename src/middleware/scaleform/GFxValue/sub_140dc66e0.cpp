// name: GASPrototype<GASAmpMarker,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the array at a1+0xa0, refs each node, and relinks flagged nodes into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140dc66e0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc66e0_unk18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140dc66e0_unk18) == 0x10, "Struct_140dc66e0_unk18 layout");
}

namespace {
// Struct_140dc66e0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc66e0_unk08 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dc66e0_unk08) == 0x20, "Struct_140dc66e0_unk08 layout");
}

namespace {
// Struct_140dc66e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc66e0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dc66e0_v4) == 0x10, "Struct_140dc66e0_v4 layout");
}

namespace {
// Struct_140dc66e0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc66e0_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dc66e0_v7) == 0x20, "Struct_140dc66e0_v7 layout");
}

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140dc66e0(Struct_140d0fdd0* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk70), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk88), (long long)prcc);
    Struct_140dc66e0_v4* unkA0 = (Struct_140dc66e0_v4*)self->unkA0;
    if (unkA0) {
        unsigned long long unk08 = unkA0->unk08;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dc66e0_v7* listener = (Struct_140dc66e0_v7*)((char**)(*(char**)(self->unkA0)))[i];
            if (listener) {
                int newRefCount = ++listener->unk10;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->unk10 = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140dc66e0_unk18*)listener->unk18)->unk08 = listener->unk08;
                        ((Struct_140dc66e0_unk08*)listener->unk08)->unk18 = listener->unk18;
                        listener->unk18 = (void*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->unk08 = (char*)prcc->pLastPtr->pNext;
                        *(void**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = listener;
                        *(void**)(char**)&prcc->pLastPtr->pNext = listener;
                    }
                }
            }
        }
    }
}
