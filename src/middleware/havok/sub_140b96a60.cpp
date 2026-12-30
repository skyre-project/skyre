// name: hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine  // src: HAVOK_SDK (matching code (stage callgraph, score 0.957))
// Clears the buffer fields at +0x38/+0x40/+0x44 of a1, calling the global allocator's vtable slot +0x20 when the count is non-negative.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b96a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b96a60_a1 {
    unsigned char _pad_0[0x38];
    void* entries;                        // 38  src: GUESS (medium)
    int count;                          // 40  src: GUESS (medium)
    unsigned int capFlags;                 // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140b96a60_a1) == 0x48, "Struct_140b96a60_a1 layout");
}
extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b96a60(Struct_140b96a60_a1* self /* src: GUESS (high) */) {
    int capFlags = self->capFlags;
    self->count = 0;
    long long result;
    if (capFlags < 0) {
        self->entries = 0;
        self->capFlags = 0x80000000u;
    } else {
        unsigned n = ((unsigned)capFlags & 0x3fffffffu) << 2;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, n);
        self->entries = 0;
        self->capFlags = 0x80000000u;
    }
    return result;
}
