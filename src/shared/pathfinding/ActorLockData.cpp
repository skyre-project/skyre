// ActorLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorLockData.h
#include "types/ActorLockData.h"
#include "types/MemoryManager.h"
#include "mem_tag_ref20_spin_guards.h"
#include "types/PathingLockData.h"
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct PathingLockData;
// Opaque_140268280_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268280_block;
// Opaque_140268130_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268130_buffer;
namespace {
}
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);

// sub_140268280  name: ActorLockData::~ActorLockData  // src: FO4_PDB (order: between 140268110 and 1402682f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 82, here 94)
void ActorLockData::Destruct() {
    SKD_FN(140268280);
    PathingLockData* self = (PathingLockData*)this;
    Opaque_140268280_block* block = (Opaque_140268280_block*)*(void**)&self->actorLockData;  // src: GUESS (medium) owned block freed below
    if (MemoryManager_Instance_uiinitFence != 2) {
        try {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        } catch (...) { throw; }
    }
    try {
        MemoryManager_Instance_cbuffer.Deallocate(block, 0);
    } catch (...) { throw; }
    *(void**)&self->actorLockData = 0;
}

// sub_140268130  name: ActorLockData::ActorLockData  // src: FO4_PDB (??0ActorLockData@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 8.0)
// Copy-constructs a 0x24-byte record: copies header fields, deep-copies a 4-byte-per-element array of n=byte[0x20] entries via the MM allocator, copies 3 trailing flag bytes.
char* ActorLockData::Construct_140268130(void* src__p) {
    SKD_FN(140268130);
    ActorLockData* dst /* src: GUESS (medium) */ = this;
    ActorLockData* src /* src: GUESS (medium) */ = (ActorLockData*)src__p;
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    unsigned char count = src->otherKeyCount;  // src: GUESS (medium)
    dst->otherKeyCount = count;
    if (count) {
        u64 allocSize = 8ULL * count;  // src: GUESS (low)
        // Lazily initialise the allocator slot once before first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140268130_buffer* buffer = (Opaque_140268130_buffer*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        size_t byteCount = 4ULL * dst->otherKeyCount;  // src: GUESS (medium)
        dst->otherKeysA = buffer;
        crt_memcpy_s_0c240(buffer, byteCount, src->otherKeysA, byteCount);
    } else {
        dst->otherKeysA = 0;
    }
    dst->unk21 = src->unk21;
    dst->unk22 = src->unk22;
    dst->unk23 = src->unk23;
    return (char*)dst;
}
