// name: GASPrototype<GASArrayObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.811, 5 matched callees agree; declared void GASPrototype<GASArrayObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140d698f0: calls callees on a1's two lists, then walks the a1+0xd0 list, releasing or relinking entries into a2's pool.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d69aa0.h"
#include "types/Struct_140d698f0.h"
#include "types/Struct_140d69770.h"

namespace {
// Struct_140d698f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d698f0_a1 {
    unsigned char _pad_0[0xA0];
    unsigned char constructorFunction[0x18];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sortFunction[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d698f0_a1) == 0xC0, "Struct_140d698f0_a1 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(char* self, GRefCountCollector_323* pool);  // 140d0b5b0

extern "C" void sub_140d698f0(Struct_140d69770* self /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, collector);
    unsigned long long n = self->childValueCount;
    if (n) {
        unsigned long long i = 0;
        do {
            char* c = ((char**)self->childValues)[i];
            if (c)
                GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(c, collector);
            ++i;
        } while (i < n);
    }
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)((Struct_140d698f0_a1*)self)->constructorFunction, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)((Struct_140d698f0_a1*)self)->sortFunction, (char*)collector);
    Struct_140d69aa0* p = (Struct_140d69aa0*)self->unkD0;
    if (p) {
        unsigned long long m = p->entryCount;
        if (m) {
            unsigned long long j = 0;
            do {
                Struct_140d698f0* e = (Struct_140d698f0*)((char**)(*(char**)(self->unkD0)))[j];
                if (e) {
                    --e->refCount;
                    if (e->refCount & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(collector, (char*)e);
                        unsigned v = e->refCount | 0x4000000u;
                        e->refCount = v;
                        if (!((v >> 27) & 1)) {
                            GRefCountBaseGC_323* h1 = (GRefCountBaseGC_323*)(char*)collector->pLastPtr->pNext;
                            e->unk18 = (void*)h1->pPrev;
                            e->unk08 = (char*)collector->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (char*)e;
                            *(char**)&collector->pLastPtr->pNext = (char*)e;
                            collector->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCount |= 0x8000000u;
                        }
                    }
                }
                ++j;
            } while (j < m);
        }
    }
}
