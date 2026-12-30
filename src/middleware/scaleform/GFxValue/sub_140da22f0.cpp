// name: GASPrototype<GASMatrixObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140da22f0: call two helpers, then walk the array at this+0xA0 and relink each node with refcount bit 27 clear onto the list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140da22f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da22f0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long nodeCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140da22f0_v5) == 0x10, "Struct_140da22f0_v5 layout");
}

namespace {
// Struct_140da22f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da22f0_node {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da22f0_node) == 0x20, "Struct_140da22f0_node layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da22f0(void* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)objectBase;
    char* result;
    GASObject_ForEachChild_GC((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk70, (long long)collector);
    result = (char*)(GASFunctionRefBase_ForEachChild_GC_15850(&self->unk88, (long long)collector));
    Struct_140da22f0_v5* nodeArray = (Struct_140da22f0_v5*)self->childObjects;
    if (nodeArray) {
        unsigned long long nodeCount = nodeArray->nodeCount;
        for (unsigned long long i = 0; i < nodeCount; ++i) {
            result = (char*)(((long long*)(*(char**)(self->childObjects)))[i]);
            if (result) {
                Struct_140da22f0_node* node = (Struct_140da22f0_node*)result;
                if ((--node->refCount & 0x8000000u) == 0) {
                    node->prev = (void*)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                    node->next = (char*)collector->pLastPtr->pNext;
                    *(void**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = node;
                    *(void**)(char**)&collector->pLastPtr->pNext = node;
                    collector->pLastPtr = (GRefCountBaseGC_323*)node;
                    node->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
