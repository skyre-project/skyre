// name: GASPrototype<GASColorTransformObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140da44f0: calls two sub-inits, then walks the array at this+0xc0 and splices live nodes onto the list at a2+0x58.
#include "types/Struct_140da44f0.h"

namespace {
// Struct_140da44f0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da44f0_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140da44f0_unk08) == 0x20, "Struct_140da44f0_unk08 layout");
}

namespace {
// Struct_140da44f0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da44f0_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da44f0_result) == 0x20, "Struct_140da44f0_result layout");
}

namespace {
// Struct_140da44f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da44f0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long nodeCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140da44f0_v5) == 0x10, "Struct_140da44f0_v5 layout");
}

namespace {
// Struct_140da44f0_b_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140da44f0_b::unk58; class not known)
struct Struct_140da44f0_b_unk58 {
    unsigned char _pad_0[0x8];
    Struct_140da44f0_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140da44f0_b_unk58) == 0x10, "Struct_140da44f0_b_unk58 layout");
}

namespace {
// Struct_140da44f0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da44f0_b {
    unsigned char _pad_0[0x58];
    Struct_140da44f0_b_unk58* lastNode;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da44f0_b) == 0x60, "Struct_140da44f0_b layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140da44f0(long long* objectBase /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    Struct_140da44f0* self = (Struct_140da44f0*)objectBase;
    Struct_140da44f0_b* b = (Struct_140da44f0_b*)collector;
    Struct_140da44f0_result* result;
    GASObject_ForEachChild_GC((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->constructorRef), collector);
    result = (Struct_140da44f0_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->classConstructorRef), collector);
    Struct_140da44f0_v5* nodeArray = (Struct_140da44f0_v5*)self->interfaces;
    if (nodeArray) {
        unsigned long long nodeCount = nodeArray->nodeCount;
        for (unsigned long long i = 0; i < nodeCount; ++i) {
            result = (Struct_140da44f0_result*)((long long*)(*(char**)(self->interfaces)))[i];
            if (result) {
                unsigned v = --result->refCount;
                if (!(v & 0x8000000)) {
                    result->prev = b->lastNode->unk08->unk18;
                    result->next = (long long)b->lastNode->unk08;
                    b->lastNode->unk08->unk18 = (long long)result;
                    *(long long*)&b->lastNode->unk08 = (long long)result;
                    *(long long*)&b->lastNode = (long long)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
