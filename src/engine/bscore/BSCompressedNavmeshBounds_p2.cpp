// BSCompressedNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCompressedNavmeshBounds.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCompressedNavmeshBounds.cpp.
#include "types/BSCompressedNavmeshBounds.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1411ed090_copy1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ed090_copy1;
// Opaque_1411ed090_copy2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ed090_copy2;
namespace {
// Struct_1411ed090_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ed090_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1411ed090_src) == 0x30, "Struct_1411ed090_src layout");
}
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1411ed090  name: BSCompressedNavmeshBounds::CopyTo  // src: FO4_PDB (order: between 1411ece40 and 1411edc80; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 305, here 306)
// Copies a 0x30-byte record and deep-copies two 3-byte-stride arrays via the MM allocator.
void BSCompressedNavmeshBounds::CopyTo(void* dstRec__p) {
    SKD_FN(1411ed090);
    Struct_1411ed090_src* srcRec /* src: GUESS (medium) */ = (Struct_1411ed090_src*)this;
    Struct_1411ed090_src* dstRec /* src: GUESS (medium) */ = (Struct_1411ed090_src*)dstRec__p;
    Struct_1411ed090_src* src = srcRec;  // src: GUESS (medium)
    Struct_1411ed090_src* dst = dstRec;  // src: GUESS (medium)
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk28 = src->unk28;
    unsigned char count1 = src->unk28;  // src: GUESS (medium)
    if (count1) {
        unsigned long long hiProduct;  // src: GUESS (low)
        unsigned long long loProduct = _umul128(3, count1, &hiProduct);  // src: GUESS (low)
        unsigned long long allocSize = hiProduct ? ~0ULL : loProduct;  // src: GUESS (low)
        // One-time init of the MM allocator, guarded by DAT_14369ac98.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411ed090_copy1* copy1 = (Opaque_1411ed090_copy1*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
        dst->unk18 = copy1;
        crt_memcpy_s_0c240(copy1, 3ULL * src->unk28, src->unk18,
                           3ULL * src->unk28);
    }
    dst->unk29 = src->unk29;
    unsigned char count2 = src->unk29;  // src: GUESS (medium)
    if (count2) {
        unsigned long long hiProduct;  // src: GUESS (low)
        unsigned long long loProduct = _umul128(3, count2, &hiProduct);  // src: GUESS (low)
        unsigned long long allocSize = hiProduct ? ~0ULL : loProduct;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411ed090_copy2* copy2 = (Opaque_1411ed090_copy2*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
        dst->unk20 = copy2;
        crt_memcpy_s_0c240(copy2, 3ULL * src->unk29, src->unk20,
                           3ULL * src->unk29);
    }
}
