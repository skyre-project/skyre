// name: hkpConstraintProjectorInternal::~hkpConstraintProjectorInternal  // src: HAVOK_SDK (matching code (stage callgraph, score 0.859))
#include "global_names.h"  // global names

namespace {
// Struct_1410a2550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpConstraintProjectorInternal at the same offsets
struct Struct_1410a2550_a1 {
    unsigned char _pad_0[0x40];
    void* constraints;                        // 40
    unsigned int constraintCount;                 // 48  src: GUESS (medium)
    unsigned int constraintCapacity;                 // 4C  src: GUESS (medium)
    void* bodies;                        // 50
    unsigned int bodyCount;                 // 58  src: GUESS (medium)
    unsigned int bodyCapacity;                 // 5C  src: GUESS (medium)
    void* entries;                        // 60  src: GUESS (low)
    unsigned int entryCount;                 // 68  src: GUESS (low)
    unsigned int entryCapacity;                 // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a2550_a1) == 0x70, "Struct_1410a2550_a1 layout");
}
extern "C" char DAT_1420bce08[];

typedef long long (*FreeFn)(void*, void*, unsigned);

extern "C" long long sub_1410a2550(Struct_1410a2550_a1* self /* src: GUESS (medium) */) {
    unsigned n = self->entryCapacity;
    self->entryCount = 0;
    if ((int)n >= 0) {
        ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->entries, (n & 0x3fffffff) << 3);
    }
    self->entries = 0;
    self->entryCapacity = 0x80000000u;
    unsigned m = self->bodyCapacity;
    self->bodyCount = 0;
    if ((int)m >= 0) {
        ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->bodies, (m & 0x3fffffff) * 0x90);
    }
    self->bodies = 0;
    self->bodyCapacity = 0x80000000u;
    long long result = self->constraintCapacity;
    self->constraintCount = 0;
    if ((int)result >= 0) {
        result = ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->constraints, ((unsigned)result & 0x3fffffff) * 0x190);
    }
    self->constraintCapacity = 0x80000000u;
    self->constraints = 0;
    return result;
}
