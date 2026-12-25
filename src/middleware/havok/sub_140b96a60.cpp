// name: hkpMoppKDopGeometriesVirtualMachine::~hkpMoppKDopGeometriesVirtualMachine  // src: HAVOK_SDK (matching code (stage callgraph, score 0.957))
// Clears the buffer fields at +0x38/+0x40/+0x44 of a1, calling the global allocator's vtable slot +0x20 when the count is non-negative.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b96a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b96a60_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned int unk44;                 // 44
};
static_assert(sizeof(Struct_140b96a60_a1) == 0x48, "Struct_140b96a60_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140b96a60(Struct_140b96a60_a1* a1) {
    int v1 = a1->unk44;
    a1->unk40 = 0;
    long long result;
    if (v1 < 0) {
        a1->unk38 = 0;
        a1->unk44 = 0x80000000u;
    } else {
        unsigned n = ((unsigned)v1 & 0x3fffffffu) << 2;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk38, n);
        a1->unk38 = 0;
        a1->unk44 = 0x80000000u;
    }
    return result;
}
