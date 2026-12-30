// name: GASPrototype<GASStringObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db2c50: init two sub-objects, then walk a1[0x15] array unlinking/relinking refcounted nodes into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db2a80.h"

namespace {
// Struct_140db2c50_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2c50_unk18 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2c50_unk18) == 0x10, "Struct_140db2c50_unk18 layout");
}

namespace {
// Struct_140db2c50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2c50_unk08 {
    unsigned char _pad_0[0x18];
    unsigned long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2c50_unk08) == 0x20, "Struct_140db2c50_unk08 layout");
}

namespace {
struct Struct_140db2c50_v4;
}
namespace {
// Struct_140db2c50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2c50_self {
    unsigned char _pad_0[0xA8];
    Struct_140db2c50_v4* listeners;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140db2c50_self) == 0xB0, "Struct_140db2c50_self layout");
}

namespace {
// Struct_140db2c50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2c50_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db2c50_v4) == 0x10, "Struct_140db2c50_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140db2c50(long long objectBase /* src: GUESS (high) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140db2c50_self* self = (Struct_140db2c50_self*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x78, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x90, (long long)prcc);
    Struct_140db2c50_v4* unkA8 = self->listeners;
    if (unkA8) {
        unsigned long long unk08 = unkA8->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140db2a80* listener = (Struct_140db2a80*)((char**)(*(char**)(self->listeners)))[i];
            if (listener) {
                int newRefCount = ++*(int*)&listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140db2c50_unk18*)listener->prev)->next = (unsigned long long)listener->next;
                        ((Struct_140db2c50_unk08*)listener->next)->prev = (unsigned long long)listener->prev;
                        *(unsigned long long*)&listener->prev = (unsigned long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)prcc->pLastPtr->pNext;
                        *(unsigned long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (unsigned long long)listener;
                        *(unsigned long long*)(char**)&prcc->pLastPtr->pNext = (unsigned long long)listener;
                    }
                }
            }
        }
    }
}
