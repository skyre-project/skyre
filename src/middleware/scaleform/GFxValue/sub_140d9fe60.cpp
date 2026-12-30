// name: GASPrototype<GASColorObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"
#include <windows.h>

namespace {
// Struct_140d9fe60_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9fe60_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fe60_unk18) == 0x10, "Struct_140d9fe60_unk18 layout");
}

namespace {
// Struct_140d9fe60_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9fe60_unk08 {
    unsigned char _pad_0[0x18];
    char* previous;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fe60_unk08) == 0x20, "Struct_140d9fe60_unk08 layout");
}

namespace {
// Struct_140d9fe60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fe60_a1 {
    unsigned char _pad_0[0xA8];
    char* listeners;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9fe60_a1) == 0xB0, "Struct_140d9fe60_a1 layout");
}

namespace {
// Struct_140d9fe60_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fe60_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fe60_v4) == 0x10, "Struct_140d9fe60_v4 layout");
}

namespace {
// Struct_140d9fe60_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9fe60_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* previous;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fe60_v7) == 0x20, "Struct_140d9fe60_v7 layout");
}

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140d9fe60(Struct_140d9fe60_a1* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140d84db0* self = (Struct_140d84db0*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->constructorFunction), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->innerConstructor), (long long)prcc);
    Struct_140d9fe60_v4* unkA8 = (Struct_140d9fe60_v4*)self->interfaces;
    if (unkA8) {
        unsigned long long unk08 = unkA8->elementCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140d9fe60_v7* listener = (Struct_140d9fe60_v7*)((char**)(*(char**)(object->listeners)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCount;
                if (newRefCount & 0x70000000) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    listener->refCount = unk10;
                    if (unk10 & 0x8000000) {
                        ((Struct_140d9fe60_unk18*)listener->previous)->next = (char*)listener->next;
                        ((Struct_140d9fe60_unk08*)listener->next)->previous = (char*)listener->previous;
                        listener->previous = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)listener;
                        *(char**)&prcc->pLastPtr->pNext = (char*)listener;
                    }
                }
            }
        }
    }
}
