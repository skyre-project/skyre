// name: GASPrototype<GASSharedObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739; declared void GASPrototype<GASSharedObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcc1c0: init two sub-objects, then walk a1->+0xB0 array and relink entries with refcount flag bits into a2 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dcc1c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcc1c0_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcc1c0_unk18) == 0x10, "Struct_140dcc1c0_unk18 layout");
}

namespace {
// Struct_140dcc1c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcc1c0_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcc1c0_unk08) == 0x20, "Struct_140dcc1c0_unk08 layout");
}

namespace {
// Struct_140dcc1c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcc1c0_arr {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcc1c0_arr) == 0x10, "Struct_140dcc1c0_arr layout");
}

namespace {
// Struct_140dcc1c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcc1c0_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcc1c0_v7) == 0x20, "Struct_140dcc1c0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, void* ctx);  // 140d15c20

extern "C" void sub_140dcc1c0(Struct_140d59770* self, GRefCountCollector_323* prcc) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk80, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk98, prcc);
    Struct_140dcc1c0_arr* arr = (Struct_140dcc1c0_arr*)self->childObjects;
    if (arr) {
        unsigned long long n = arr->listenerCount;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dcc1c0_v7* listener = (Struct_140dcc1c0_v7*)((char**)self->childObjects)[i];
                if (listener) {
                    int newRefCount = ++listener->refCount;
                    if ((unsigned)newRefCount & 0x70000000u) {
                        unsigned unk10 = (unsigned)newRefCount & 0x8fffffffu;
                        listener->refCount = unk10;
                        if (unk10 & 0x8000000u) {
                            ((Struct_140dcc1c0_unk18*)listener->prev)->next = listener->next;
                            ((Struct_140dcc1c0_unk08*)listener->next)->prev = listener->prev;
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
}
