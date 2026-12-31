// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140ddd300: pre-process two sub-objects, then walk the a1[0x28] array, releasing or linking each entry into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include "types/GRefCountBaseGC_323.h"

namespace {
// Struct_140ddd300_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd300_p {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pPrev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd300_p) == 0x20, "Struct_140ddd300_p layout");
}

namespace {
// Struct_140ddd300_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd300_s {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd300_s) == 0x10, "Struct_140ddd300_s layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140ddd300(Struct_140ddd240* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    char ret = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk110, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->unk128, (char*)collector);
    Struct_140ddd300_s* s = (Struct_140ddd300_s*)objectBase->unk140;
    if (s) {
        unsigned long long n = s->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(objectBase->unk140);
            Struct_140ddd300_p* p = (Struct_140ddd300_p*)arr[i];
            if (p) {
                unsigned* rc = (unsigned*)&p->refCount;
                unsigned v = --*rc;
                if (v & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)p);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(collector, (char*)p);
                    unsigned e = *rc | 0x4000000u;
                    *rc = e;
                    if (((e >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* head = collector->pLastPtr;
                        GRefCountBaseGC_323* sn = head->pNext;
                        p->pPrev = (char*)(GRefCountBaseGC_323*)sn->pPrev;
                        p->next = (char*)sn;
                        *(char**)(GRefCountBaseGC_323**)&sn->pPrev = (char*)p;
                        *(void**)(GRefCountBaseGC_323**)&head->pNext = p;
                        collector->pLastPtr = (GRefCountBaseGC_323*)p;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
    return ret;
}
