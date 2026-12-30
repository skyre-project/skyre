// name: GASPrototype<GASTextFieldObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8bb00: init two sub-objects, then walk a pointer array at +0xb0 and relink flagged nodes into an intrusive list headed at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d8b930.h"

namespace {
// Struct_140d8bb00_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8bb00_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8bb00_unk18) == 0x10, "Struct_140d8bb00_unk18 layout");
}

namespace {
// Struct_140d8bb00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8bb00_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8bb00_unk08) == 0x20, "Struct_140d8bb00_unk08 layout");
}

namespace {
// Struct_140d8bb00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8bb00_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8bb00_v4) == 0x10, "Struct_140d8bb00_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140d8bb00(Struct_140d59770* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk80), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk98), (long long)prcc);
    Struct_140d8bb00_v4* unkB0 = (Struct_140d8bb00_v4*)self->childObjects;
    if (unkB0) {
        unsigned long long n = unkB0->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140d8b930* listener = (Struct_140d8b930*)((char**)(*(char**)(self->childObjects)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCountAndFlags;
                if ((newRefCount & 0x70000000u) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFFu;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140d8bb00_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140d8bb00_unk08*)listener->next)->prev = listener->prev;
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
