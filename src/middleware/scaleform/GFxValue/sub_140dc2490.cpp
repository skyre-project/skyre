// name: GASPrototype<GASExternalInterface,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc2490: init two sub-objects, then walk array at this+0xa0 and splice refcounted nodes into list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc22c0.h"

namespace {
// Struct_140dc2490_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2490_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2490_unk18) == 0x10, "Struct_140dc2490_unk18 layout");
}

namespace {
// Struct_140dc2490_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2490_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2490_unk08) == 0x20, "Struct_140dc2490_unk08 layout");
}

namespace {
// Struct_140dc2490_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2490_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2490_v4) == 0x10, "Struct_140dc2490_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140dc2490(Struct_140d0fdd0* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk70), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk88), (long long)prcc);
    Struct_140dc2490_v4* unkA0 = (Struct_140dc2490_v4*)self->childObjects;
    if (unkA0) {
        unsigned long long unk08 = unkA0->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dc22c0* listener = (Struct_140dc22c0*)((char**)(*(char**)(self->childObjects)))[i];
            if (listener) {
                int newRefCount = ++*(int*)&listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140dc2490_unk18*)listener->prev)->next = (char*)listener->next;
                        ((Struct_140dc2490_unk08*)listener->next)->prev = (char*)listener->prev;
                        listener->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)listener;
                        *(char**)&prcc->pLastPtr->pNext = (char*)listener;
                    }
                }
            }
        }
    }
}
