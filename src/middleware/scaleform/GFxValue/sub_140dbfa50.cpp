// name: GASPrototype<GASMouse, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASMouse,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbfa50: init helper + two sub-object calls, then refcount-release and relink loop over self[0xa0] array.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbf730.h"

namespace {
// Struct_140dbfa50_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbfa50_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfa50_unk18) == 0x10, "Struct_140dbfa50_unk18 layout");
}

namespace {
// Struct_140dbfa50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbfa50_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfa50_unk08) == 0x20, "Struct_140dbfa50_unk08 layout");
}

namespace {
// Struct_140dbfa50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfa50_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfa50_v4) == 0x10, "Struct_140dbfa50_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, void* ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbfa50(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk70, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk88, prcc);
    Struct_140dbfa50_v4* unkA0 = (Struct_140dbfa50_v4*)self->childObjects;
    if (unkA0) {
        unsigned long long n = unkA0->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dbf730* childObject = (Struct_140dbf730*)((char**)(*(char**)(self->childObjects)))[i];
            if (childObject) {
                unsigned int newRefCount = ++childObject->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    childObject->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140dbfa50_unk18*)childObject->prev)->next = (char*)childObject->next;
                        ((Struct_140dbfa50_unk08*)childObject->next)->prev = (char*)childObject->prev;
                        childObject->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        childObject->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)childObject;
                        *(char**)&prcc->pLastPtr->pNext = (char*)childObject;
                    }
                }
            }
        }
    }
}
