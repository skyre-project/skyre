// name: GASPrototype<GASBooleanObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 4 matched callees agree; declared void GASPrototype<GASBooleanObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140db59f0: two sub-object updates, then walks the entry array at self+0xA8, releasing or pool-linking each entry.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db5930.h"

namespace {
// Struct_140db59f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db59f0_s {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db59f0_s) == 0x10, "Struct_140db59f0_s layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140db59f0(Struct_140d84db0* gcObject /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)gcObject, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->constructorFunction, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&gcObject->innerConstructor, (char*)collector);
    Struct_140db59f0_s* s = (Struct_140db59f0_s*)gcObject->interfaces;
    if (s) {
        unsigned long long n = s->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char* st = gcObject->interfaces;
            char** arr = *(char***)st;
            Struct_140db5930* e = (Struct_140db5930*)arr[i];
            if (e) {
                unsigned* rc = &e->refCountAndFlags;
                --*rc;
                if ((*rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                    e->refCountAndFlags = e->refCountAndFlags | 0x4000000u;
                    unsigned v = e->refCountAndFlags;
                    if (((v >> 0x1b) & 1) == 0) {
                        GRefCountBaseGC_323* P = collector->pLastPtr;
                        e->prev = (char*)((GRefCountBaseGC_323*)((void*)P->pNext))->pPrev;
                        e->next = (void*)P->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((void*)P->pNext))->pPrev = (char*)e;
                        *(void**)&P->pNext = e;
                        collector->pLastPtr = (GRefCountBaseGC_323*)e;
                        e->refCountAndFlags |= 0x8000000u;
                    }
                }
            }
        }
    }
}
