// name: GASPrototype<GASSharedObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818, 4 matched callees agree; declared void GASPrototype<GASSharedObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcbed0: visits fixed sub-objects, then walks the +0xB0 pointer array releasing/relinking refcounted nodes into a2's list
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140dcbed0_pLastPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcbed0_pLastPtr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140dcbed0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbed0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcbed0_v5) == 0x10, "Struct_140dcbed0_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dcbed0(Struct_140d59770* self, GRefCountCollector_323* prcc) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk80, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)prcc);
    Struct_140dcbed0_v5* unkB0 = (Struct_140dcbed0_v5*)self->childObjects;
    if (unkB0) {
        unsigned long long unk08 = unkB0->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            char* arr = *(char**)(self->childObjects);
            Struct_140d87100* object = (Struct_140d87100*)((char**)arr)[i];
            if (object) {
                unsigned int rc = object->refCount;
                rc = rc - 1;
                object->refCount = rc;
                if ((rc & 0x3FFFFFFu) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    unsigned int t = object->refCount | 0x4000000u;
                    object->refCount = t;
                    if (((t >> 0x1B) & 1) == 0) {
                        *(void**)&object->prev = ((Struct_140dcbed0_pLastPtr*)(*(char**)(prcc->pLastPtr)))->unk08;
                        *(void**)&object->prev = (char*)prcc->pLastPtr->pNext + 0x18 - 0x18;
                        *(void**)&object->prev = (char*)prcc->pLastPtr->pNext;
                        *(void**)&object->prev = (char*)prcc->pLastPtr->pNext;
                        *(void**)&object->prev = (char*)prcc->pLastPtr->pNext;
                        *(void**)&object->prev = (char*)prcc->pLastPtr->pNext;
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
    return 0;
}
