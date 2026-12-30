// name: GASPrototype<GASButtonObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASButtonObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd62b0: init two sub-objects, then walk array at this+0xa8 and relink each live node into the list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dd62b0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd62b0_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd62b0_unk18) == 0x10, "Struct_140dd62b0_unk18 layout");
}

namespace {
// Struct_140dd62b0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd62b0_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd62b0_unk08) == 0x20, "Struct_140dd62b0_unk08 layout");
}

namespace {
// Struct_140dd62b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd62b0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd62b0_v4) == 0x10, "Struct_140dd62b0_v4 layout");
}

namespace {
// Struct_140dd62b0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd62b0_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd62b0_v7) == 0x20, "Struct_140dd62b0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140dd62b0(long long objectBase /* src: GUESS (medium) */, GRefCountCollector_323* prcc) {
    Struct_140d84db0* self = (Struct_140d84db0*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->constructorFunction), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->innerConstructor), (long long)prcc);
    Struct_140dd62b0_v4* unkA8 = (Struct_140dd62b0_v4*)self->interfaces;
    if (unkA8) {
        unsigned long long unk08 = unkA8->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dd62b0_v7* listener = (Struct_140dd62b0_v7*)((char**)(*(char**)(self->interfaces)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000u) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFFu;
                    listener->refCount = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140dd62b0_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140dd62b0_unk08*)listener->next)->prev = listener->prev;
                        listener->prev = (void*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)prcc->pLastPtr->pNext;
                        *(void**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = listener;
                        *(void**)(char**)&prcc->pLastPtr->pNext = listener;
                    }
                }
            }
        }
    }
}
