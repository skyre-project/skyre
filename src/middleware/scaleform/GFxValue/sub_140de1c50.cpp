// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140de1c50: refcount-walk over a1[0x28] array with intrusive list relink into a2+0x58 list
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140de1c50_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1c50_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1c50_unk18) == 0x10, "Struct_140de1c50_unk18 layout");
}

namespace {
// Struct_140de1c50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de1c50_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1c50_unk08) == 0x20, "Struct_140de1c50_unk08 layout");
}

namespace {
// Struct_140de1c50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de1c50_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de1c50_v4) == 0x10, "Struct_140de1c50_v4 layout");
}

namespace {
// Struct_140de1c50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de1c50_p {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de1c50_p) == 0x20, "Struct_140de1c50_p layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140de1c50(void* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    Struct_140ddd240* self = (Struct_140ddd240*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk110, (long long)collector);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk128, (long long)collector);
    Struct_140de1c50_v4* childArray = (Struct_140de1c50_v4*)self->unk140;
    if (childArray) {
        unsigned long long n = childArray->listenerCount;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140de1c50_p* p = (Struct_140de1c50_p*)(*(char***)(self->unk140))[i];
                if (p) {
                    unsigned c = ++p->refCount;
                    if (c & 0x70000000) {
                        unsigned v = c & 0x8fffffff;
                        p->refCount = v;
                        if (v & 0x8000000) {
                            ((Struct_140de1c50_unk18*)p->prev)->next = (char*)p->next;
                            ((Struct_140de1c50_unk08*)p->next)->prev = (char*)p->prev;
                            p->prev = (char*)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                            p->next = (char*)collector->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (char*)p;
                            *(char**)&collector->pLastPtr->pNext = (char*)p;
                        }
                    }
                }
            }
        }
    }
}
