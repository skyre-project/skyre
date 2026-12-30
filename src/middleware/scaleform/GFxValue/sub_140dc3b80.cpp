// name: GASPrototype<GASSelection, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASSelection,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3b80: init two sub-objects, then walk a node array and relink flagged nodes into a list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc39b0.h"

namespace {
// Struct_140dc3b80_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc3b80_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3b80_unk18) == 0x10, "Struct_140dc3b80_unk18 layout");
}

namespace {
// Struct_140dc3b80_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc3b80_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3b80_unk08) == 0x20, "Struct_140dc3b80_unk08 layout");
}

namespace {
// Struct_140dc3b80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3b80_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3b80_v4) == 0x10, "Struct_140dc3b80_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140dc3b80(Struct_140d0fdd0* object, GRefCountCollector_323* prcc) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&object->unk70), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&object->unk88), (long long)prcc);
    Struct_140dc3b80_v4* unkA0 = (Struct_140dc3b80_v4*)object->childObjects;
    if (unkA0) {
        unsigned long long unk08 = unkA0->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140dc39b0* listener = (Struct_140dc39b0*)((char**)*(char**)(object->childObjects))[i];
            if (listener) {
                int newRefCount = ++*(int*)&listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8FFFFFFFu;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000u) != 0) {
                        ((Struct_140dc3b80_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140dc3b80_unk08*)listener->next)->prev = listener->prev;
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
