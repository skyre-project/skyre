// name: GASPrototype<GASIme, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 4 matched callees agree; declared void GASPrototype<GASIme,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd14a0: walks the a1+0xa0 pointer array, releasing/relinking each entry into the a2 pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140dd14a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd14a0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd14a0_v5) == 0x10, "Struct_140dd14a0_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dd14a0(Struct_140d0fdd0* self, GRefCountCollector_323* prcc) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)prcc);
    Struct_140dd14a0_v5* unkA0 = (Struct_140dd14a0_v5*)self->childObjects;
    if (unkA0) {
        unsigned long long n = unkA0->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(self->childObjects);
            Struct_140d87100* object = (Struct_140d87100*)arr[i];
            if (object) {
                --object->refCount;
                if (object->refCount & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    unsigned e = object->refCount | 0x4000000u;
                    object->refCount = e;
                    if (!((e >> 0x1b) & 1)) {
                        *(void**)&object->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        *(void**)&object->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)object;
                        *(char**)&prcc->pLastPtr->pNext = (char*)object;
                        prcc->pLastPtr = (GRefCountBaseGC_323*)object;
                        object->refCount |= 0x8000000u;
                    }
                }
            }
        }
    }
}
