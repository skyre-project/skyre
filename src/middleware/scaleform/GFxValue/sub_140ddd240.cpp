// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
#include "types/Struct_140ddd240.h"

namespace {
// Struct_140ddd240_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ddd240_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ddd240_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd240_unk58 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd240_unk58) == 0x10, "Struct_140ddd240_unk58 layout");
}

namespace {
// Struct_140ddd240_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd240_e {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd240_e) == 0x20, "Struct_140ddd240_e layout");
}

namespace {
// Struct_140ddd240_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd240_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long childCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddd240_v5) == 0x10, "Struct_140ddd240_v5 layout");
}

namespace {
// Struct_140ddd240_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd240_other {
    unsigned char _pad_0[0x58];
    void* lastNode;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd240_other) == 0x60, "Struct_140ddd240_other layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

// Walks an array at +0x140 of refcounted nodes, dec-refs each, and relinks unreferenced ones into a list at collector+0x58.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ddd240(Struct_140ddd240* self, long long collector /* src: GUESS (medium) */) {
    Struct_140ddd240_other* other = (Struct_140ddd240_other*)collector;
    long long result;
    GASObject_ForEachChild_GC((long long)self, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk110, collector);
    result = GASFunctionRefBase_ForEachChild_GC_15850(&self->unk128, collector);
    Struct_140ddd240_v5* childArray = (Struct_140ddd240_v5*)self->unk140;
    if (childArray) {
        unsigned long long childCount = childArray->childCount;
        for (unsigned long long i = 0; i < childCount; ++i) {
            Struct_140ddd240_e* e = (Struct_140ddd240_e*)((char**)self->unk140)[i];
            result = (long long)e;
            if (e) {
                if ((--e->refCount >> 27 & 1) == 0) {
                    e->prev = ((Struct_140ddd240_unk08*)(((Struct_140ddd240_unk58*)other->lastNode)->next))->prev;
                    e->next = ((Struct_140ddd240_unk58*)other->lastNode)->next;
                    ((Struct_140ddd240_unk08*)(((Struct_140ddd240_unk58*)other->lastNode)->next))->prev = (char*)e;
                    ((Struct_140ddd240_unk58*)other->lastNode)->next = (char*)e;
                    other->lastNode = e;
                    e->refCount |= 0x8000000u;
                }
            }
        }
    }
    return result;
}
