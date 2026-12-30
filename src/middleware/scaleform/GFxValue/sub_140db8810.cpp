// name: GASPrototype<GASAsBroadcaster,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db8810: init two sub-objects, then walk a node array, refcount each node and relink flagged ones into a list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140db8810_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db8810_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8810_unk18) == 0x10, "Struct_140db8810_unk18 layout");
}

namespace {
// Struct_140db8810_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db8810_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8810_unk08) == 0x20, "Struct_140db8810_unk08 layout");
}

namespace {
// Struct_140db8810_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8810_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db8810_v4) == 0x10, "Struct_140db8810_v4 layout");
}

namespace {
// Struct_140db8810_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db8810_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8810_v7) == 0x20, "Struct_140db8810_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

extern "C" void sub_140db8810(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk70, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk88, (long long)prcc);
    Struct_140db8810_v4* unkA0 = (Struct_140db8810_v4*)self->childObjects;
    if (unkA0) {
        unsigned long long unk08 = unkA0->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140db8810_v7* listener = (Struct_140db8810_v7*)((char**)(*(char**)(self->childObjects)))[i];
            if (listener) {
                int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8FFFFFFFu;
                    listener->refCount = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140db8810_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140db8810_unk08*)listener->next)->prev = listener->prev;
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
