// name: GASPrototype<GASMatrixObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"
#include <windows.h>

namespace {
// Struct_140da23b0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da23b0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da23b0_v5) == 0x10, "Struct_140da23b0_v5 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140da23b0(Struct_140d0fdd0* self /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    char r = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)collector);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)collector);
    Struct_140da23b0_v5* nodeArray = (Struct_140da23b0_v5*)self->childObjects;
    if (nodeArray) {
        unsigned long long n = nodeArray->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(self->childObjects);
            Struct_140d87100* childNode = (Struct_140d87100*)arr[i];
            if (childNode) {
                --childNode->refCount;
                if (childNode->refCount & 0x3FFFFFFu) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)childNode);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(collector, (char*)childNode);
                    unsigned int f = childNode->refCount | 0x4000000u;
                    childNode->refCount = f;
                    if (!((f >> 0x1B) & 1)) {
                        GRefCountBaseGC_323* head = collector->pLastPtr;
                        Struct_140d87100* tail = (Struct_140d87100*)(void*)head->pNext;
                        childNode->prev = tail->prev;
                        childNode->next = tail;
                        tail->prev = childNode;
                        head = collector->pLastPtr;
                        *(void**)&head->pNext = childNode;
                        collector->pLastPtr = (GRefCountBaseGC_323*)childNode;
                        childNode->refCount |= 0x8000000u;
                    }
                }
            }
        }
    }
    return r;
}
