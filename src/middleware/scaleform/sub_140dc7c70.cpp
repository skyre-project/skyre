// name: GASPrototype<GASTextFormatObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc7b60.h"

namespace {
// Struct_140dc7c70_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7c70_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7c70_unk18) == 0x10, "Struct_140dc7c70_unk18 layout");
}

namespace {
// Struct_140dc7c70_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7c70_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7c70_unk08) == 0x20, "Struct_140dc7c70_unk08 layout");
}

namespace {
struct Struct_140dc7c70_v4;
}
namespace {
// Struct_140dc7c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7c70_self {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x18];          // D8  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x18];          // F0  src: SHAPE (embedded object: address only)
    Struct_140dc7c70_v4* childArray;        // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7c70_self) == 0x110, "Struct_140dc7c70_self layout");
}

namespace {
// Struct_140dc7c70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7c70_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long childCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7c70_v4) == 0x10, "Struct_140dc7c70_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc7c70(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dc7c70_self* self = (Struct_140dc7c70_self*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unkD8, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unkF0, (long long)prcc);
    Struct_140dc7c70_v4* unk108 = self->childArray;
    if (unk108) {
        unsigned long long n = unk108->childCount;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dc7b60* entryRef = (Struct_140dc7b60*)((char**)(*(char**)(self->childArray)))[i];
                if (entryRef) {
                    int ecx = ++*(int*)&entryRef->refCountAndFlags;
                    if ((ecx & 0x70000000) != 0) {
                        unsigned int unk10 = (unsigned int)ecx & 0x8fffffffu;
                        entryRef->refCountAndFlags = unk10;
                        if ((unk10 & 0x8000000u) != 0) {
                            ((Struct_140dc7c70_unk18*)entryRef->prev)->next = (char*)entryRef->next;
                            ((Struct_140dc7c70_unk08*)entryRef->next)->prev = (char*)entryRef->prev;
                            entryRef->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                            entryRef->next = (char*)prcc->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)entryRef;
                            *(char**)&prcc->pLastPtr->pNext = (char*)entryRef;
                        }
                    }
                }
            }
        }
    }
}
