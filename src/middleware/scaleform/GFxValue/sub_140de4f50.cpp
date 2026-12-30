// name: GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include <stdint.h>

namespace {
// Struct_140de4f50_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4f50_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4f50_unk18) == 0x10, "Struct_140de4f50_unk18 layout");
}

namespace {
// Struct_140de4f50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de4f50_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4f50_unk08) == 0x20, "Struct_140de4f50_unk08 layout");
}

namespace {
// Struct_140de4f50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4f50_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de4f50_v4) == 0x10, "Struct_140de4f50_v4 layout");
}

namespace {
// Struct_140de4f50_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de4f50_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    int refCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4f50_v7) == 0x20, "Struct_140de4f50_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140de4f50(Struct_140ddd240* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk110), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk128), (long long)prcc);
    Struct_140de4f50_v4* unk140 = (Struct_140de4f50_v4*)self->unk140;
    if (unk140) {
        uint64_t unk08 = unk140->listenerCount;
        for (uint64_t i = 0; i < unk08; ++i) {
            Struct_140de4f50_v7* listener = (Struct_140de4f50_v7*)((char**)(*(char**)(self->unk140)))[i];
            if (listener) {
                int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->refCount = unk10;
                    if ((unk10 >> 27) & 1) {
                        ((Struct_140de4f50_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140de4f50_unk08*)listener->next)->prev = listener->prev;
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
