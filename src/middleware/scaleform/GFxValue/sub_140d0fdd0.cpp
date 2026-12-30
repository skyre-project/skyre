// name: GASPrototype<GASObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then the constructor function and the interfaces; ExecuteForEachChild_GC calls it for operation 0)
// sub_140d0fdd0: walks self->array[0xA0], releases entries and links zero-refcount ones into pool list at +0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d0faf0.h"

namespace {
// Struct_140d0fdd0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0fdd0_arr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0fdd0_arr) == 0x10, "Struct_140d0fdd0_arr layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140d0fdd0(Struct_140d0fdd0* self, GRefCountCollector_323* pool) {
    char r = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    Struct_140d0fdd0_arr* arr = (Struct_140d0fdd0_arr*)self->childObjects;
    if (arr) {
        unsigned long long n = arr->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char** base = *(char***)(self->childObjects);
                Struct_140d0faf0* e = (Struct_140d0faf0*)base[i];
                if (e) {
                    if ((--e->refCountAndFlags & 0x3FFFFFF) != 0) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned int f = e->refCountAndFlags | 0x4000000u;
                        e->refCountAndFlags = f;
                        if (((f >> 0x1B) & 1) == 0) {
                            e->unk18 = (char*)((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev;
                            e->unk08 = (char*)pool->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev = (char*)e;
                            *(char**)&pool->pLastPtr->pNext = (char*)e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCountAndFlags |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
    return r;
}
