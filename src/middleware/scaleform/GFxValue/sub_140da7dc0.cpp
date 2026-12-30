// name: GASPrototype<GASRectangleObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASRectangleObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140da7bf0.h"

namespace {
// Struct_140da7dc0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da7dc0_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da7dc0_unk18) == 0x10, "Struct_140da7dc0_unk18 layout");
}

namespace {
// Struct_140da7dc0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da7dc0_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da7dc0_unk08) == 0x20, "Struct_140da7dc0_unk08 layout");
}

namespace {
// Struct_140da7dc0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da7dc0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da7dc0_v4) == 0x10, "Struct_140da7dc0_v4 layout");
}
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void sub_140da7dc0(void* a1, GRefCountCollector_323* prcc);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da7dc0(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk70), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk88), (long long)prcc);
    Struct_140da7dc0_v4* unkA0 = (Struct_140da7dc0_v4*)self->childObjects;
    if (unkA0) {
        unsigned long long n = unkA0->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140da7bf0* childNode = (Struct_140da7bf0*)((char**)(*(char**)self->childObjects))[i];
            if (childNode) {
                int newRefCount = ++*(int*)&childNode->refCountAndFlags;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned unk10 = newRefCount & 0x8FFFFFFF;
                    childNode->refCountAndFlags = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        ((Struct_140da7dc0_unk18*)childNode->prev)->next = (char*)childNode->next;
                        ((Struct_140da7dc0_unk08*)childNode->next)->prev = (char*)childNode->prev;
                        childNode->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        childNode->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)childNode;
                        *(char**)&prcc->pLastPtr->pNext = (char*)childNode;
                    }
                }
            }
        }
    }
}
