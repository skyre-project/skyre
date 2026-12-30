// name: hkaMatrix<float>::~hkaMatrix<float>  // src: FO4_PDB (hkaMatrix<float>::~hkaMatrix<float>, grow rv6 G1)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cb8650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb8650_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int count;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140cb8650_a1) == 0x10, "Struct_140cb8650_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140cb8650(Struct_140cb8650_a1* matBuf /* src: GUESS (high) */) {
    unsigned int cnt = matBuf->count;
    matBuf->size = 0;
    if ((int)cnt < 0) {
        matBuf->entries = 0;
        matBuf->count = 0x80000000u;
        return 0;
    }
    unsigned int sz = (cnt & 0x3fffffffu) << 2;
    long long result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, matBuf->entries, sz);
    matBuf->entries = 0;
    matBuf->count = 0x80000000u;
    return result;
}
