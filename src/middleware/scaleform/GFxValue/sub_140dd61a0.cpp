// name: GASPrototype<GASButtonObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 4 matched callees agree; declared void GASPrototype<GASButtonObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140dd61a0: init two sub-objects, then walk a refcounted entry array and link released entries into a pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dd61a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd61a0_arr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd61a0_arr) == 0x10, "Struct_140dd61a0_arr layout");
}

namespace {
// Struct_140dd61a0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd61a0_b {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* prev;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd61a0_b) == 0x20, "Struct_140dd61a0_b layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dd61a0(Struct_140d84db0* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (low) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->constructorFunction, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&objectBase->innerConstructor, (char*)collector);
    Struct_140dd61a0_arr* arr = (Struct_140dd61a0_arr*)objectBase->interfaces;
    if (!arr) return 0;
    unsigned long long n = arr->count;
    if (!n) return 0;
    for (unsigned long long i = 0; i < n; ++i) {
        char* arr2 = objectBase->interfaces;
        Struct_140dd61a0_b* b = (Struct_140dd61a0_b*)((char**)(*(char**)arr2))[i];
        if (!b) continue;
        unsigned* rc = (unsigned*)&b->refCount;
        --*rc;
        if (*rc & 0x3ffffff) {
            GRefCountBaseGC_323_ReleaseInternal((char*)b);
        } else {
            GRefCountCollector_323_RemoveFromRoots(collector, (char*)b);
            *rc = *rc | 0x4000000u;
            unsigned v = *rc;
            if (((v >> 0x1b) & 1) == 0) {
                GRefCountBaseGC_323* head = collector->pLastPtr;
                b->prev = (char*)head->pNext->pPrev;
                b->next = (char*)collector->pLastPtr->pNext;
                *(char**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (char*)b;
                *(char**)&collector->pLastPtr->pNext = (char*)b;
                collector->pLastPtr = (GRefCountBaseGC_323*)b;
                *rc |= 0x8000000u;
            }
        }
    }
    return 0;
}
