// name: GASPrototype<GASIme, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASIme,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd15b0: init helper; calls two subobject inits, then relinks flagged list nodes into a2->0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
struct Struct_140dd15b0_v4;
}
namespace {
// Struct_140dd15b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd15b0_self {
    unsigned char _pad_0[0xA0];
    Struct_140dd15b0_v4* listeners;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd15b0_self) == 0xA8, "Struct_140dd15b0_self layout");
}

namespace {
// Struct_140dd15b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd15b0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd15b0_v4) == 0x10, "Struct_140dd15b0_v4 layout");
}

namespace {
// Struct_140dd15b0_v7_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd15b0_v7::unk18; class not known)
struct Struct_140dd15b0_v7_unk18 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dd15b0_v7_unk18) == 0x10, "Struct_140dd15b0_v7_unk18 layout");
}

namespace {
// Struct_140dd15b0_v7_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd15b0_v7::unk08; class not known)
struct Struct_140dd15b0_v7_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140dd15b0_v7_unk08) == 0x20, "Struct_140dd15b0_v7_unk08 layout");
}

namespace {
// Struct_140dd15b0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd15b0_v7 {
    unsigned char _pad_0[0x8];
    Struct_140dd15b0_v7_unk08* next;   // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140dd15b0_v7_unk18* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd15b0_v7) == 0x20, "Struct_140dd15b0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140dd15b0(long long objectBase /* src: GUESS (high) */, GRefCountCollector_323* prcc) {
    Struct_140dd15b0_self* self = (Struct_140dd15b0_self*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x70, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x88, (long long)prcc);
    Struct_140dd15b0_v4* unkA0 = self->listeners;
    if (unkA0) {
        unsigned long long unk08 = unkA0->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dd15b0_v7* listener = (Struct_140dd15b0_v7*)((char**)(*(char**)(self->listeners)))[i];
            if (listener) {
                int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8FFFFFFFu;
                    listener->refCount = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        listener->prev->unk08 = (long long)listener->next;
                        listener->next->unk18 = (long long)listener->prev;
                        *(long long*)&listener->prev = (long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        *(long long*)&listener->next = (long long)(char*)prcc->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (long long)listener;
                        *(long long*)(char**)&prcc->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
