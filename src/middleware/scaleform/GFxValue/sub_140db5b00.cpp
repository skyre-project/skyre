// name: GASPrototype<GASBooleanObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void GASPrototype<GASBooleanObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db5930.h"

namespace {
// Struct_140db5b00_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5b00_unk18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140db5b00_unk18) == 0x10, "Struct_140db5b00_unk18 layout");
}

namespace {
// Struct_140db5b00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5b00_unk08 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140db5b00_unk08) == 0x20, "Struct_140db5b00_unk08 layout");
}

namespace {
struct Struct_140db5b00_v4;
}
namespace {
// Struct_140db5b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5b00_self {
    unsigned char _pad_0[0xA8];
    Struct_140db5b00_v4* unkA8;  // A8
};
static_assert(sizeof(Struct_140db5b00_self) == 0xB0, "Struct_140db5b00_self layout");
}

namespace {
// Struct_140db5b00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5b00_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140db5b00_v4) == 0x10, "Struct_140db5b00_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long p1, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// Walks a node array at this+0xA8, bumps refcounts, and relinks flagged nodes into the list at p2+0x58.
extern "C" void sub_140db5b00(long long p1, long long p2) {
    Struct_140db5b00_self* self = (Struct_140db5b00_self*)p1;
    GRefCountCollector_323* a = (GRefCountCollector_323*)p2;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(p1, p2);
    GASFunctionRefBase_ForEachChild_GC_15c20(p1 + 0x78, p2);
    GASFunctionRefBase_ForEachChild_GC_15c20(p1 + 0x90, p2);
    Struct_140db5b00_v4* v4 = self->unkA8;
    if (v4) {
        unsigned long long n = v4->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140db5930* v7 = (Struct_140db5930*)((char**)(*(char**)(self->unkA8)))[i];
            if (v7) {
                unsigned v8 = ++v7->unk10;
                if (v8 & 0x70000000) {
                    unsigned v9 = v8 & 0x8fffffff;
                    v7->unk10 = v9;
                    if (v9 & 0x8000000) {
                        ((Struct_140db5b00_unk18*)v7->unk18)->unk08 = v7->unk08;
                        ((Struct_140db5b00_unk08*)v7->unk08)->unk18 = v7->unk18;
                        v7->unk18 = (void*)((GRefCountBaseGC_323*)((char*)a->pLastPtr->pNext))->pPrev;
                        v7->unk08 = (char*)a->pLastPtr->pNext;
                        *(void**)&((GRefCountBaseGC_323*)((char*)a->pLastPtr->pNext))->pPrev = v7;
                        *(void**)(char**)&a->pLastPtr->pNext = v7;
                    }
                }
            }
        }
    }
}
