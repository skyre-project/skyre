// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140ddd300: pre-process two sub-objects, then walk the a1[0x28] array, releasing or linking each entry into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140ddd300_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd300_p {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_140ddd300_p) == 0x20, "Struct_140ddd300_p layout");
}

namespace {
// Struct_140ddd300_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd300_s {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140ddd300_s) == 0x10, "Struct_140ddd300_s layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140ddd300(Struct_140ddd240* a1, GRefCountCollector_323* a2) {
    char ret = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk110, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk128, (char*)a2);
    Struct_140ddd300_s* s = (Struct_140ddd300_s*)a1->unk140;
    if (s) {
        unsigned long long n = s->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(a1->unk140);
            Struct_140ddd300_p* p = (Struct_140ddd300_p*)arr[i];
            if (p) {
                unsigned* rc = (unsigned*)&p->unk10;
                unsigned v = --*rc;
                if (v & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)p);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(a2, (char*)p);
                    unsigned e = *rc | 0x4000000u;
                    *rc = e;
                    if (((e >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* head = a2->pLastPtr;
                        GRefCountBaseGC_323* sn = head->pNext;
                        p->unk18 = (char*)(Struct_140d87100*)sn->pPrev;
                        p->unk08 = (char*)sn;
                        *(char**)(Struct_140d87100**)&sn->pPrev = (char*)p;
                        *(void**)(Struct_140d87100**)&head->pNext = p;
                        a2->pLastPtr = (GRefCountBaseGC_323*)p;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
    return ret;
}
