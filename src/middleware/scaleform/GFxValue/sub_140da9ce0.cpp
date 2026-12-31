// name: GASPrototype<GASTransformObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (matching code (stage gap, score 0.818))
// sub_140da9ce0: flush/relink entries of self's pointer array into pool's intrusive list
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/GRefCountBaseGC_323.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140da9ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9ce0_self {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x18];          // B0  src: SHAPE (embedded object: address only)
    char* interfaces;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140da9ce0_self) == 0xD0, "Struct_140da9ce0_self layout");
}

namespace {
// Struct_140da9ce0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9ce0_v {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pPrev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9ce0_v) == 0x20, "Struct_140da9ce0_v layout");
}

namespace {
// Struct_140da9ce0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9ce0_p {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9ce0_p) == 0x10, "Struct_140da9ce0_p layout");
}

extern "C" char GASTransformObject_ForEachChild_GC_a9df0(char* self, char* pool);  // 140da9df0: arity: callee +0xf mov rdi,rdx; retail +0x16 calls with rdx = pool untouched.
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140da9ce0(Struct_140da9ce0_self* self, GRefCountCollector_323* pool) {
    char r = 0;
    GASTransformObject_ForEachChild_GC_a9df0((char*)self, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unkB0, (char*)pool);
    Struct_140da9ce0_p* p = (Struct_140da9ce0_p*)self->interfaces;
    if (p) {
        size_t n = p->count;
        for (size_t i = 0; i < n; ++i) {
            char* q = self->interfaces;
            Struct_140da9ce0_v* v = (Struct_140da9ce0_v*)((char**)*(char**)q)[i];
            if (v) {
                unsigned* rc = (unsigned*)&v->refCount;
                --*rc;
                if ((*rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)v);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)v);
                    *rc |= 0x4000000u;
                    unsigned bit27 = (*rc >> 0x1b) & 1;
                    if (bit27 == 0) {
                        GRefCountBaseGC_323* L = pool->pLastPtr;
                        GRefCountBaseGC_323* S = L->pNext;
                        v->pPrev = (char*)(GRefCountBaseGC_323*)S->pPrev;
                        v->next = (char*)S;
                        *(char**)(GRefCountBaseGC_323**)&S->pPrev = (char*)v;
                        *(void**)(GRefCountBaseGC_323**)&L->pNext = v;
                        pool->pLastPtr = (GRefCountBaseGC_323*)v;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
    return r;
}
