// name: GASPrototype<GASMath,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db7160.h"
#include <windows.h>

namespace {
// Struct_140db7330_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db7330_unk18 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140db7330_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db7330_unk08 {
    unsigned char _pad_0[0x18];
    long long prev;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140db7330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7330_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db7330_a1) == 0x90, "Struct_140db7330_a1 layout");
}

namespace {
// Struct_140db7330_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7330_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db7330_v4) == 0x10, "Struct_140db7330_v4 layout");
}

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// sub_140db7330: init two sub-objects, then walk a1[0x14] array and relink flagged nodes into a2->0x58 list.
extern "C" void sub_140db7330(Struct_140db7330_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->unk70, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->unk88, (long long)prcc);
    Struct_140db7330_v4* listenerArray = (Struct_140db7330_v4*)((long long*)self)[0x14];
    if (listenerArray) {
        unsigned long long unk08 = listenerArray->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140db7160* listener = (Struct_140db7160*)((long long*)(*(long long*)((long long*)self)[0x14]))[i];
            if (listener) {
                int newRefCount = ++*(int*)&listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140db7330_unk18*)listener->prev)->next = (long long)listener->next;
                        ((Struct_140db7330_unk08*)listener->next)->prev = (long long)listener->prev;
                        *(long long*)&listener->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                        *(long long*)&listener->next = (long long)prcc->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)listener;
                        *(long long*)&prcc->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
