// name: GASPrototype<GASNumberObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4460: calls 3 helpers, then walks the array at a1+0xB0 releasing/relinking entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db43a0.h"

namespace {
// Struct_140db4460_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4460_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4460_v5) == 0x10, "Struct_140db4460_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140db4460(Struct_140d59770* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk80, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)prcc);
    Struct_140db4460_v5* unkB0 = (Struct_140db4460_v5*)self->childObjects;
    if (unkB0) {
        unsigned long long n = unkB0->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char* listenerArray = self->childObjects;
            Struct_140db43a0* object = (Struct_140db43a0*)((char**)*(char**)listenerArray)[i];
            if (object) {
                --object->refCountAndFlags;
                if (object->refCountAndFlags & 0x3FFFFFF) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    unsigned w = object->refCountAndFlags | 0x4000000u;
                    object->refCountAndFlags = w;
                    if (((w >> 0x1B) & 1) == 0) {
                        GRefCountBaseGC_323* head = prcc->pLastPtr;
                        object->prev = (char*)((GRefCountBaseGC_323*)((void*)head->pNext))->pPrev;
                        object->next = (void*)head->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((void*)head->pNext))->pPrev = (char*)object;
                        *(void**)&head->pNext = object;
                        prcc->pLastPtr = (GRefCountBaseGC_323*)object;
                        object->refCountAndFlags |= 0x8000000u;
                    }
                }
            }
        }
    }
}
