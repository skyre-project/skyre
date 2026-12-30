// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcf910: init helper; walks array at this+0xc8, relinks nonzero-refcount-free entries into list at a2+0x58.

namespace {
// Struct_140dcf910_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dcf910_unk08 {
    unsigned char _pad_0[0x18];
    long long prev;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140dcf910_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcf910_unk58 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf910_unk58) == 0x10, "Struct_140dcf910_unk58 layout");
}

namespace {
// Struct_140dcf910_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf910_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf910_result) == 0x20, "Struct_140dcf910_result layout");
}

namespace {
struct Struct_140dcf910_v5;
}
namespace {
// Struct_140dcf910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf910_a1 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x18];          // B0  src: SHAPE (embedded object: address only)
    Struct_140dcf910_v5* listeners;         // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcf910_a1) == 0xD0, "Struct_140dcf910_a1 layout");
}

namespace {
// Struct_140dcf910_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf910_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf910_v5) == 0x10, "Struct_140dcf910_v5 layout");
}

namespace {
// Struct_140dcf910_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf910_a2 {
    unsigned char _pad_0[0x58];
    long long insertionPoint;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcf910_a2) == 0x60, "Struct_140dcf910_a2 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

extern "C" long long sub_140dcf910(void* objectBase /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    Struct_140dcf910_a1* savedP1 = (Struct_140dcf910_a1*)objectBase;
    Struct_140dcf910_a2* savedP2 = (Struct_140dcf910_a2*)collector;
    Struct_140dcf910_result* result;
    GASObject_ForEachChild_GC((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&savedP1->unk98, collector);
    result = (Struct_140dcf910_result*)GASFunctionRefBase_ForEachChild_GC_15850(&savedP1->unkB0, collector);
    Struct_140dcf910_v5* unkC8 = savedP1->listeners;
    if (unkC8) {
        unsigned long long unk08 = unkC8->count;
        if (unk08) {
            unsigned long long i = 0;
            do {
                result = (Struct_140dcf910_result*)((long long*)(*(long long*)(savedP1->listeners)))[i];
                if (result) {
                    if ((--result->refCount & 0x8000000u) == 0) {
                        result->prev = ((Struct_140dcf910_unk08*)(((Struct_140dcf910_unk58*)savedP2->insertionPoint)->next))->prev;
                        result->next = ((Struct_140dcf910_unk58*)savedP2->insertionPoint)->next;
                        ((Struct_140dcf910_unk08*)(((Struct_140dcf910_unk58*)savedP2->insertionPoint)->next))->prev = (long long)result;
                        ((Struct_140dcf910_unk58*)savedP2->insertionPoint)->next = (long long)result;
                        savedP2->insertionPoint = (long long)result;
                        result->refCount |= 0x8000000u;
                    }
                }
            } while (++i < unk08);
        }
    }
    return (long long)result;
}
