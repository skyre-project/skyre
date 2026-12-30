// name: GASPrototype<GASDate,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbc810: init two sub-objects, then walk array at this+0xd0 and relink flagged nodes into list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dbc810_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbc810_unk18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140dbc810_unk18) == 0x10, "Struct_140dbc810_unk18 layout");
}

namespace {
// Struct_140dbc810_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbc810_unk08 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dbc810_unk08) == 0x20, "Struct_140dbc810_unk08 layout");
}

namespace {
struct Struct_140dbc810_v4;
}
namespace {
// Struct_140dbc810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc810_self {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x18];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x18];          // B8  src: SHAPE (embedded object: address only)
    Struct_140dbc810_v4* unkD0;         // D0
};
static_assert(sizeof(Struct_140dbc810_self) == 0xD8, "Struct_140dbc810_self layout");
}

namespace {
// Struct_140dbc810_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc810_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dbc810_v4) == 0x10, "Struct_140dbc810_v4 layout");
}

namespace {
// Struct_140dbc810_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbc810_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dbc810_v7) == 0x20, "Struct_140dbc810_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* p, long long ctx);  // 140d15c20

extern "C" void sub_140dbc810(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dbc810_self* self = (Struct_140dbc810_self*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unkA0, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unkB8, (long long)prcc);
    Struct_140dbc810_v4* unkD0 = self->unkD0;
    if (unkD0) {
        unsigned long long n = unkD0->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dbc810_v7* listener = (Struct_140dbc810_v7*)((char**)(*(char**)(self->unkD0)))[i];
            if (listener) {
                int newRefCount = ++listener->unk10;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->unk10 = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140dbc810_unk18*)listener->unk18)->unk08 = listener->unk08;
                        ((Struct_140dbc810_unk08*)listener->unk08)->unk18 = listener->unk18;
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
