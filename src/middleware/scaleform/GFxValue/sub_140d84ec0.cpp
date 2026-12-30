// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d84ec0: init two sub-objects, then walk a node array and relink flagged nodes into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d84cf0.h"

namespace {
// Struct_140d84ec0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d84ec0_unk18 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84ec0_unk18) == 0x10, "Struct_140d84ec0_unk18 layout");
}

namespace {
// Struct_140d84ec0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d84ec0_unk08 {
    unsigned char _pad_0[0x18];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84ec0_unk08) == 0x20, "Struct_140d84ec0_unk08 layout");
}

namespace {
// Struct_140d84ec0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84ec0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84ec0_v4) == 0x10, "Struct_140d84ec0_v4 layout");
}

namespace {
// Struct_140d84ec0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d84ec0_a2 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140d84ec0_a2) == 0x60, "Struct_140d84ec0_a2 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140d84ec0(Struct_140d84db0* object, GRefCountCollector_323* refCountCollector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, refCountCollector);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&object->constructorFunction), (long long)refCountCollector);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&object->innerConstructor), (long long)refCountCollector);
    Struct_140d84ec0_v4* unkA8 = (Struct_140d84ec0_v4*)object->interfaces;
    if (unkA8) {
        unsigned long long unk08 = unkA8->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140d84cf0* listener = (Struct_140d84cf0*)((char**)(*(char**)(object->interfaces)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8fffffff;
                    listener->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140d84ec0_unk18*)listener->prev)->next = (long long)listener->next;
                        ((Struct_140d84ec0_unk08*)listener->next)->prev = (long long)listener->prev;
                        *(long long*)&listener->prev = (long long)((GRefCountBaseGC_323*)((char*)refCountCollector->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)refCountCollector->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)((char*)refCountCollector->pLastPtr->pNext))->pPrev = (long long)listener;
                        *(long long*)(char**)&refCountCollector->pLastPtr->pNext = (long long)listener;
                    }
                }
            }
        }
    }
}
