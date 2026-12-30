// name: hkpConstraintProjectorInternal::~hkpConstraintProjectorInternal  // src: HAVOK_SDK (matching code (stage callgraph, score 0.859))
#include "global_names.h"  // global names

namespace {
// Struct_1410a2550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpConstraintProjectorInternal at the same offsets
struct Struct_1410a2550_a1 {
    unsigned char _pad_0[0x40];
    void* constraints;                        // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    void* bodies;                        // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    void* unk60;                        // 60
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
};
static_assert(sizeof(Struct_1410a2550_a1) == 0x70, "Struct_1410a2550_a1 layout");
}
extern "C" char DAT_1420bce08[];

typedef long long (*FreeFn)(void*, void*, unsigned);

extern "C" long long sub_1410a2550(Struct_1410a2550_a1* self /* src: GUESS (medium) */) {
    unsigned n = self->unk6C;
    self->unk68 = 0;
    if ((int)n >= 0) {
        ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->unk60, (n & 0x3fffffff) << 3);
    }
    self->unk60 = 0;
    self->unk6C = 0x80000000u;
    unsigned m = self->unk5C;
    self->unk58 = 0;
    if ((int)m >= 0) {
        ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->bodies, (m & 0x3fffffff) * 0x90);
    }
    self->bodies = 0;
    self->unk5C = 0x80000000u;
    long long result = self->unk4C;
    self->unk48 = 0;
    if ((int)result >= 0) {
        result = ((FreeFn)(*(void***)hkContainerHeapAllocator_s_alloc)[4])(hkContainerHeapAllocator_s_alloc, self->constraints, ((unsigned)result & 0x3fffffff) * 0x190);
    }
    self->unk4C = 0x80000000u;
    self->constraints = 0;
    return result;
}
