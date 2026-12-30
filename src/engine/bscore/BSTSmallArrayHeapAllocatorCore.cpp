// BSTSmallArrayHeapAllocatorCore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTSmallArrayHeapAllocatorCore.h
#include "types/BSTSmallArrayHeapAllocatorCore.h"
#include "types/MemoryManager.h"
#include "mem_tag_field_vcall.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "mem_alloc_free_inline.h"
#include "types/MovementPlannerAgentNavmeshBounds.h"
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_140ce26c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce26c0_self {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (low) (field of BSTSmallArrayHeapAllocatorCore)
};
static_assert(sizeof(Struct_140ce26c0_self) == 0x10, "Struct_140ce26c0_self layout");
}
// Opaque_140ce26c0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce26c0_buffer;
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* arr, unsigned int newCount, unsigned int elemSize, unsigned int inlineBytes);
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
extern "C" void MemoryManager_Free_21210(void* p);
namespace {
}
// Opaque_140ce2900_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce2900_data;
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);

// sub_140ce26c0  name: BSTSmallArrayHeapAllocatorCore::Allocate  // src: LE_MAP (?Allocate@BSTSmallArrayHeapAllocatorCore@@QAE_NIII@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ce26c0 -- reserve capacity for a counted buffer {u32 cap|flag31 @0, ptr @8}: if a*b <= c just set cap = c/b (keep bit31);
// else cap = max(a, (b+15)/b), allocate cap*b from the MemoryManager into +8; true on success.
bool BSTSmallArrayHeapAllocatorCore::Allocate(unsigned auiMinNewSize /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */, unsigned auiActualInternalBufferSize /* name src: FO4_PDB */) {
    SKD_FN(140ce26c0);
    unsigned* self /* src: GUESS (high) */ = (unsigned*)this;
    if (auiMinNewSize * auiElemSize <= auiActualInternalBufferSize) {
        // keep the flag in bit 31, replace the capacity
        *self = *self & 0x80000000;
        *self = *self | ((auiActualInternalBufferSize / auiElemSize) & 0x7fffffff);
        return true;
    }
    unsigned capacity = (auiElemSize + 0xf) / auiElemSize;  // src: GUESS (medium)
    if (capacity < auiMinNewSize) capacity = auiMinNewSize;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ce26c0_buffer* buffer = (Opaque_140ce26c0_buffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, capacity * auiElemSize, 0, 0);  // src: GUESS (medium)
    ((Struct_140ce26c0_self*)self)->buffer = buffer;
    if (buffer != 0) {
        *self = capacity & 0x7fffffff;
        return true;
    }
    return false;
}

// sub_140ce2780  name: BSTSmallArrayHeapAllocatorCore::Reallocate  // src: FO4_PDB (BSTSmallArrayHeapAllocatorCore::Reallocate, Diaphora partial match (Same rare MD Index, ratio 0.763), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ce2780 -- small-buffer array "reallocate with gap": arr = {u32 cap|0x80000000 (inline flag) @0, storage ptr / inline buffer @+8}.
// (arr, newCount, nFront, gap, nBack, elemSize, inlineBytes): if empty tail-calls sub_140ce26c0(arr,newCount,elemSize,inlineBytes);
// otherwise picks the inline buffer (when newCount*elemSize fits inlineBytes) or a fresh MemoryManager block of
// max(2*cap, max((elemSize+15)/elemSize, newCount)) elements, copies the first nFront elements and the nBack tail elements
// (shifted by `gap`) with sub_14010c1d0(dst, dstSz, src, n), frees the old block (sub_140121210) when it was heap, and
// publishes the new storage pointer. Returns false only if the allocation fails.
bool BSTSmallArrayHeapAllocatorCore::Reallocate(unsigned auiMinNewSizeInItems /* name src: FO4_PDB */, unsigned auiFrontCopyCount /* name src: FO4_PDB */, unsigned auiShiftCount /* name src: FO4_PDB */, unsigned auiBackCopyCount /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */, unsigned auiActualInternalBufferSize /* name src: FO4_PDB */) {
    SKD_FN(140ce2780);
    unsigned* arr /* src: GUESS (medium) */ = (unsigned*)this;
    unsigned cap = arr[0];  // src: GUESS (medium)
    if ((cap & 0x7fffffff) == 0) return BSTSmallArrayHeapAllocatorCore_Allocate(arr, auiMinNewSizeInItems, auiElemSize, auiActualInternalBufferSize);
    unsigned* inl = arr + 2;  // src: GUESS (high) inline buffer at +8
    unsigned* old = inl;  // src: GUESS (medium) current storage
    if ((int)cap >= 0) old = *(unsigned**)inl;
    unsigned* nw;  // src: GUESS (medium) new storage
    unsigned newCap;  // src: GUESS (medium) new cap word
    if (auiMinNewSizeInItems * auiElemSize <= auiActualInternalBufferSize) {
        newCap = (auiActualInternalBufferSize / auiElemSize) | 0x80000000u;
        nw = inl;
    } else {
        unsigned q = (auiElemSize + 0xf) / auiElemSize;  // src: GUESS (low) minimum element count
        if (q < auiMinNewSizeInItems) q = auiMinNewSizeInItems;
        unsigned doubledCap = cap * 2;  // src: GUESS (medium) doubled capacity
        if (doubledCap < q) doubledCap = q;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        nw = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, doubledCap * auiElemSize, 0, 0);
        if (!nw) return false;
        newCap = doubledCap & 0x7fffffff;
    }
    arr[0] = newCap;
    if (auiFrontCopyCount && old != nw) crt_memmove_s_0c1d0(nw, auiFrontCopyCount * auiElemSize, old, auiFrontCopyCount * auiElemSize);
    if (auiBackCopyCount && (old != nw || auiShiftCount))
        crt_memmove_s_0c1d0((char*)nw + (auiFrontCopyCount + auiShiftCount) * auiElemSize, auiBackCopyCount * auiElemSize, (char*)old + auiFrontCopyCount * auiElemSize, auiBackCopyCount * auiElemSize);
    if (old != inl) MemoryManager_Free_21210(old);
    if (nw != inl) *(unsigned**)inl = nw;
    return true;
}

// sub_140ce2900  name: BSTSmallArrayHeapAllocatorCore::Deallocate  // src: FO4_PDB (?Deallocate@BSTSmallArrayHeapAllocatorCore@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.8)
// sub_140ce2900 -- release a heap-owned buffer record: { int cap (bit31 set = nothing owned); void* data @+8 }.
// If the record owns memory (cap >= 0) free the block via the MemoryManager, then mark as empty (0x80000000).
void BSTSmallArrayHeapAllocatorCore::Deallocate() {
    SKD_FN(140ce2900);
    BSTSmallArrayHeapAllocatorCore* rec /* src: GUESS (medium) */ = this;
    if (*(int*)rec >= 0) {
        Opaque_140ce2900_data* data = (Opaque_140ce2900_data*)rec->buffer;  // src: GUESS (medium) -- heap block owned by the record
        MMFree(data);
        *(int*)rec = 0x80000000;
        return;
    }
    *(int*)rec = 0x80000000;
}

// sub_140ce2970  name: BSTSmallArrayHeapAllocatorCore::Adopt  // src: FO4_PDB (order: between 140ce2780 and 140ce3150; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 200, here 187)
// Record move/copy: reserve-and-copy when the source is inline or too small, else steal the buffer.
void BSTSmallArrayHeapAllocatorCore::Adopt(MovementPlannerAgentNavmeshBounds* src /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */, unsigned inlineBytes /* src: GUESS (medium) */) {
    SKD_FN(140ce2970);
    MovementPlannerAgentNavmeshBounds* dst /* src: GUESS (medium) */ = (MovementPlannerAgentNavmeshBounds*)this;
    unsigned byteCount = elemSize * newCount;  // src: GUESS (medium)
    int srcSize = *(int*)src;  // src: GUESS (medium)
    // The high bit of the size word marks a heap-owned buffer; clear means inline or borrowed.
    // Copy when the source is inline or the data fits; otherwise steal its buffer.
    if (*(int*)src < 0 || byteCount <= inlineBytes) {
        BSTSmallArrayHeapAllocatorCore_Reallocate(dst, newCount, 0, 0, 0, elemSize, inlineBytes);
        MovementPlannerAgentNavmeshBounds* srcData = (MovementPlannerAgentNavmeshBounds*)&src->_refCount;  // src: GUESS (medium)
        if (*(int*)src >= 0)
            srcData = (MovementPlannerAgentNavmeshBounds*)*(char**)srcData;
        MovementPlannerAgentNavmeshBounds* dstData = (MovementPlannerAgentNavmeshBounds*)&dst->_refCount;  // src: GUESS (medium)
        if (*(int*)dst >= 0)
            dstData = (MovementPlannerAgentNavmeshBounds*)*(char**)dstData;
        crt_memcpy(dstData, srcData, byteCount);
        BSTSmallArrayHeapAllocatorCore_Deallocate(src);
    } else {
        // Free the destination's heap buffer before taking over the source's.
        if (*(int*)dst >= 0) {
            MemoryManager_Free_21210(*(void**)&static_cast<BSIntrusiveRefCounted&>(*dst));
            srcSize = *(int*)src;
        }
        *(unsigned*)dst = (unsigned)srcSize & 0x7FFFFFFFu;
        *(void**)&static_cast<BSIntrusiveRefCounted&>(*dst) = *(void**)&static_cast<BSIntrusiveRefCounted&>(*src);
        *(unsigned*)src = 0x80000000u;
    }
}
