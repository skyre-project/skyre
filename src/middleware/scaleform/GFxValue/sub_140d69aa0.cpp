// name: GASPrototype<GASArrayObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776; declared void GASPrototype<GASArrayObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// sub_140d69aa0: calls sub-helpers over two member arrays, then refcount-relinks entries from a2+0x58 list
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d69aa0.h"
#include "types/Struct_140d69770.h"

namespace {
// Struct_140d69aa0_pLastPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d69aa0_pLastPtr {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140d69aa0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69aa0_unk18 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140d69aa0_unk18) == 0x10, "Struct_140d69aa0_unk18 layout");
}

namespace {
// Struct_140d69aa0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69aa0_unk08 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140d69aa0_unk08) == 0x20, "Struct_140d69aa0_unk08 layout");
}

namespace {
// Struct_140d69aa0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69aa0_p {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x18];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d69aa0_p) == 0xC0, "Struct_140d69aa0_p layout");
}

namespace {
// Struct_140d69aa0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69aa0_v {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140d69aa0_v) == 0x20, "Struct_140d69aa0_v layout");
}

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(void* p, long long p2);  // 140d0b670
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* p, long long ctx);  // 140d15c20

extern "C" void sub_140d69aa0(long long self /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    Struct_140d69770* p = (Struct_140d69770*)self;
    GRefCountCollector_323* ctx = (GRefCountCollector_323*)collector;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(self, collector);
    unsigned long long n = p->unk78;
    unsigned long long i;
    for (i = 0; i < n; ++i) {
        char* v = ((char**)p->unk70)[i];
        if (v)
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(v, collector);
    }
    GASFunctionRefBase_ForEachChild_GC_15c20(((Struct_140d69aa0_p*)p)->unkA0, collector);
    GASFunctionRefBase_ForEachChild_GC_15c20(((Struct_140d69aa0_p*)p)->unkB8, collector);
    Struct_140d69aa0* r8 = (Struct_140d69aa0*)p->unkD0;
    if (r8) {
        unsigned long long cnt = r8->unk08;
        if (cnt) {
            unsigned long long j = 0;
            do {
                Struct_140d69aa0_v* v = (Struct_140d69aa0_v*)((char**)(*(char**)(p->unkD0)))[j];
                if (v) {
                    int c = ++v->unk10;
                    if ((c & 0x70000000) != 0) {
                        unsigned int u = (unsigned int)c & 0x8fffffffu;
                        v->unk10 = u;
                        if ((u & 0x8000000u) != 0) {
                            ((Struct_140d69aa0_unk18*)v->unk18)->unk08 = v->unk08;
                            ((Struct_140d69aa0_unk08*)v->unk08)->unk18 = v->unk18;
                            v->unk18 = ((Struct_140d69aa0_pLastPtr*)(*(char**)(ctx->pLastPtr)))->unk20;
                            v->unk08 = (char*)ctx->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)ctx->pLastPtr->pNext))->pPrev = (char*)v;
                            *(char**)&ctx->pLastPtr->pNext = (char*)v;
                        }
                    }
                }
                ++j;
            } while (j < cnt);
        }
    }
}
