// name: GASPrototype<GASBitmapData, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818, 4 matched callees agree; declared void GASPrototype<GASBitmapData,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140dab920: release-walk over self->+0xb0 array; refcount drop, intrusive list reinsert into pool->+0x58 when count hits zero.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dab920_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab920_arr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab920_arr) == 0x10, "Struct_140dab920_arr layout");
}

namespace {
// Struct_140dab920_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dab920_e {
    unsigned char _pad_0[0x8];
    void* prev;                        // 08  src: GUESS (low)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pPrev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab920_e) == 0x20, "Struct_140dab920_e layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dab920(Struct_140d59770* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk80, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)pool);
    Struct_140dab920_arr* arr = (Struct_140dab920_arr*)self->childObjects;
    if (arr) {
        unsigned long long n = arr->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char* arr2 = self->childObjects;
            Struct_140dab920_e* e = (Struct_140dab920_e*)((char**)(*(char**)arr2))[i];
            if (e) {
                unsigned int rc = --e->refCount;
                if ((rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                    unsigned int v = e->refCount | 0x4000000u;
                    e->refCount = v;
                    if (((v >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* head = pool->pLastPtr;
                        GRefCountBaseGC_323* prev = (GRefCountBaseGC_323*)(void*)head->pNext;
                        e->pPrev = (void*)prev->pPrev;
                        e->prev = prev;
                        *(void**)&prev->pPrev = e;
                        *(void**)&head->pNext = e;
                        pool->pLastPtr = (GRefCountBaseGC_323*)e;
                        e->refCount |= 0x8000000u;
                    }
                }
            }
        }
    }
}
