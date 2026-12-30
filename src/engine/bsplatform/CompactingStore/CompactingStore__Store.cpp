// CompactingStore__Store: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__Store.h
#include "types/CompactingStore__Store.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/Struct_140ce61d0.h"
#include <intrin.h>
#include "types/Struct_140ce4c40.h"
#include "skd_ints.h"
#include "types/Struct_140ce6320.h"
#include <stdlib.h>
#include "types/Struct_140ce70a0.h"
#include "global_names.h"  // global names
#include "types/HeapStats.h"

namespace {
// Struct_140ce4bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce4bf0_self {
    unsigned char _pad_0[0x298];
    unsigned int unk298;  // 298
};
static_assert(sizeof(Struct_140ce4bf0_self) == 0x29C, "Struct_140ce4bf0_self layout");
}

namespace {
// Struct_140ce4a40_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce4a40_block {
    unsigned long long commitBytes;           // 00  src: GUESS (low)
    unsigned long long previous;           // 08  src: GUESS (low)
    unsigned long long allocBase;       // 10  // src: FO4_PDB (confidence: high) (CompactingStore::Store::pAllocBase)
};
static_assert(sizeof(Struct_140ce4a40_block) == 0x18, "Struct_140ce4a40_block layout");
}
extern "C" void* IMemoryStoreBase_ctor(void* a);  // 140cebd20
extern "C" char DAT_141a22268[];
extern "C" void IMemoryStoreBase_dtor_ebd40(void* a);  // 140cebd40
extern "C" __declspec(dllimport) int VirtualFree(void*, unsigned long long, unsigned long);
extern "C" __declspec(dllimport) int TlsFree(unsigned long);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140ce5450_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce5450_block {
    unsigned char _pad_0[0x100];
    char* nextBlock;  // 100  src: GUESS (low)
};
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void CompactingStore_Store_ProcessBatchDeallocate(void*, void*);  // 140ce61d0
namespace {
// Struct_140ce5660_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce5660_owner {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140ce5660_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce5660_this {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CompactingStore__Store)
};
}
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" __declspec(dllimport) void Sleep(unsigned long ms);
extern "C" void CompactingStore_Store_DeallocateBlock(CompactingStore__Store* self, void* ctx, unsigned char flags, void* owner);  // 140ce5fd0
extern "C" unsigned long long CompactingStore_Store_MergeFrom(void* self, void* blk);  // 140ce64a0
extern "C" void CompactingStore_Store_TryDecommit(void*);  // 140ce5d20
namespace {
// Struct_140ce5280_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce5280_self {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CompactingStore__Store)
};
static_assert(sizeof(Struct_140ce5280_self) == 0x10, "Struct_140ce5280_self layout");
}
namespace {
// Struct_140ce5280_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce5280_block {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int accessCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce5280_block) == 0xC, "Struct_140ce5280_block layout");
}
namespace {
// Struct_140ce5280_curBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce5280_curBlock {
    long long blocks;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF8];
    long long next;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce5280_curBlock) == 0x108, "Struct_140ce5280_curBlock layout");
}
namespace {
// Struct_140ce5280_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce5280_tls {
    unsigned char _pad_0[0x10];
    long long tailLink;                    // 10  src: GUESS (medium)
    long long currentChunk;                    // 18  src: GUESS (low)
    long long freeChunks;                    // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long headChunk;                    // 30  src: GUESS (medium)
    int blockCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ce5280_tls) == 0x40, "Struct_140ce5280_tls layout");
}
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" char* CompactingStore_Accessor_BeginStoreBlockAccess(void* p);  // 140ce49c0
extern "C" char DAT_1420ccae8[];
extern "C" long DAT_143275638;
extern "C" unsigned long long CompactingStore_Store_RequestCompact(void* self, unsigned long long want) throw(...);  // 140ce5c10
// 140ce5c10
namespace {
struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};
}
namespace {
// Struct_140ce58b0_pendingBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce58b0_pendingBlk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce58b0_pendingBlk) == 0x18, "Struct_140ce58b0_pendingBlk layout");
}
typedef unsigned long long u64;
typedef void* Blk;
namespace {
// Struct_140ce5a50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce5a50_a1 {
    unsigned char _pad_0[0x8];
    int lock;  // 08  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_C[0x4];
    unsigned long long allocBase;  // 10  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_18[0x8];
    unsigned long long allocEnd;           // 20  src: GUESS (low) (field of CompactingStore__Store)
    int storeEnd;                          // 28  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_2C[0x22C];
    int storeBlockMin;  // 258  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_25C[0x14];
    int currentThread;  // 270  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_274[0x4];
    long long allocated;                   // 278  src: GUESS (low) (field of CompactingStore__Store)
    unsigned int numAllocatedBlocks;                // 280  src: GUESS (low) (field of CompactingStore__Store)
    unsigned char _pad_284[0x4];
    long long free;                   // 288  src: GUESS (low) (field of CompactingStore__Store)
    unsigned int numFreeBlocks;                // 290  src: GUESS (medium)
    unsigned char _pad_294[0x4];
};
static_assert(sizeof(Struct_140ce5a50_a1) == 0x298, "Struct_140ce5a50_a1 layout");
}
namespace {
// Struct_140ce5c10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce5c10_self {
    unsigned char _pad_0[0x38];
    unsigned char smallFreeA[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CompactingStore__Store)
};
static_assert(sizeof(Struct_140ce5c10_self) == 0x40, "Struct_140ce5c10_self layout");
}
extern "C" unsigned long long CompactingStore_Store_MergeBlockList(Struct_140ce4c40*, void*, unsigned long long);  // 140ce6c70
extern "C" long long CompactingStore_Store_PushFree(void*, void*, unsigned char);  // 140ce6670
extern "C" unsigned long long CompactingStore_Store_UpdateFree(void*, void*);  // 140ce69f0
extern "C" void CompactingStore_Store_RemoveFreeBlock(void*, void*, unsigned long long);  // 140ce60c0
extern "C" void CompactingStore_Store_InsertFreeBlock(void*, void*, unsigned long long);  // 140ce6150
namespace {
// Struct_140ce60c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce60c0_unk08 {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce60c0_unk08) == 0x18, "Struct_140ce60c0_unk08 layout");
}
namespace {
// Struct_140ce60c0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce60c0_next {
    unsigned char _pad_0[0x8];
    long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce60c0_next) == 0x10, "Struct_140ce60c0_next layout");
}
namespace {
// Struct_140ce60c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce60c0_node {
    unsigned char _pad_0[0x8];
    long long prev;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce60c0_node) == 0x18, "Struct_140ce60c0_node layout");
}
namespace {
// Struct_140ce6150_head_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce6150_head_2 {
    unsigned char _pad_0[0x8];
    long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6150_head_2) == 0x10, "Struct_140ce6150_head_2 layout");
}
namespace {
// Struct_140ce6150_self: a record only this function uses, as far as it is known; src: SHAPE (used as CompactingStore::Store by the code it comes from or goes to, field names from there)
struct Struct_140ce6150_self {
    unsigned char _pad_0[0x290];
    unsigned int numFreeBlocks;  // 290
};
static_assert(sizeof(Struct_140ce6150_self) == 0x294, "Struct_140ce6150_self layout");
}
// sub_140ce6150 - link a node (prev @+8, next @+0x10) into the size-class
// circular free list of a block allocator (see sub_140ce60c0 for the layout).
// Inserted at the tail of the list (before the head); an empty list becomes a
// single self-linked node. Bumps the node count at +0x290.
namespace {
// Struct_140ce6150_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce6150_head {
    unsigned char _pad_0[0x8];
    long long prev;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6150_head) == 0x18, "Struct_140ce6150_head layout");
}
namespace {
// Struct_140ce61d0_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce61d0_chunk {
    unsigned char _pad_0[0x100];
    unsigned long long nextChunk;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce61d0_chunk) == 0x108, "Struct_140ce61d0_chunk layout");
}
namespace {
// Struct_140ce61d0_chunkBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce61d0_chunkBase {
    unsigned char _pad_0[0x100];
    void* nextChunk;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce61d0_chunkBase) == 0x108, "Struct_140ce61d0_chunkBase layout");
}
// sub_140ce6370: scan circular node list (next at +0x10) for a fitting block; store best candidate fields to out-pointers, return best node or null.
// Opaque_140ce6370_bestNodeEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce6370_bestNodeEnd;
// Opaque_140ce6370_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce6370_ctx;
namespace {
// Struct_140ce6370_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce6370_node {
    unsigned long long bestHeader;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6370_node) == 0x18, "Struct_140ce6370_node layout");
}
namespace {
// Struct_140ce6670_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce6670_v16 {
    unsigned char _pad_0[0x8];
    long long ownerHandle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6670_v16) == 0x10, "Struct_140ce6670_v16 layout");
}
namespace {
// Struct_140ce6670_nextBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce6670_nextBlk {
    long long lastHdr;                    // 00  src: GUESS (low)
    long long ownerHandle;                    // 08  src: GUESS (medium)
    unsigned char payload[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6670_nextBlk) == 0x18, "Struct_140ce6670_nextBlk layout");
}
namespace {
// Struct_140ce6670_v37: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce6670_v37 {
    long long payload;                    // 00  src: GUESS (medium)
    unsigned int lockBits;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ce6670_v37) == 0x10, "Struct_140ce6670_v37 layout");
}
namespace {
typedef unsigned long long u64;
typedef unsigned int u32;

static __forceinline u64** ClassHead(char* heap, u64 size) {
    u32 c = (u32)((size + 7) >> 3) - 1;
    if (c >= 0x42) return (u64**)(heap + 0x248);
    return (u64**)(heap + 8 * (c + 7ull));
}
static __forceinline void FreeListInsert(u64** head, u64* n) {
    u64* h = *head;
    if (h) {
        n[2] = (u64)h;
        n[1] = h[1];
        *(u64*)(h[1] + 0x10) = (u64)n;
        h[1] = (u64)n;
    } else {
        n[1] = (u64)n;
        n[2] = (u64)n;
    }
    *head = n;
}
}
namespace {
// Struct_140ce69f0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce69f0_desc {
    unsigned char _pad_0[0x8];
    unsigned int state;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce69f0_desc) == 0xC, "Struct_140ce69f0_desc layout");
}
typedef long long i64;
extern "C" void CompactingStore_ExecuteMove(void* dst, void* src, unsigned long long hdr);  // 140ce7360
namespace {
// Struct_140ce6c70_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce6c70_unk08 {
    unsigned char _pad_0[0x10];
    unsigned long long nextFree;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6c70_unk08) == 0x18, "Struct_140ce6c70_unk08 layout");
}
namespace {
// Struct_140ce6c70_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce6c70_head {
    void* listHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce6c70_head) == 0x8, "Struct_140ce6c70_head layout");
}
namespace {
// Struct_140ce6c70_merged: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce6c70_merged {
    unsigned long long blockSize;           // 00  src: GUESS (low)
    unsigned long long prevFree;           // 08  src: GUESS (medium)
    unsigned long long nextFree;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6c70_merged) == 0x18, "Struct_140ce6c70_merged layout");
}
namespace {
// Struct_140ce6fd0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce6fd0_v8 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6fd0_v8) == 0x10, "Struct_140ce6fd0_v8 layout");
}
namespace {
// Struct_140ce6fd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce6fd0_v9 {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce6fd0_v9) == 0x18, "Struct_140ce6fd0_v9 layout");
}
namespace {
// Struct_140ce6fd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce6fd0_a2 {
    unsigned long long sizeAndFlags;           // 00  src: GUESS (medium)
    unsigned long long prevFree;           // 08  src: GUESS (medium)
    unsigned long long nextFree;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce6fd0_a2) == 0x18, "Struct_140ce6fd0_a2 layout");
}
extern "C" bool CompactingStore_Store_QBlockIsValid(void* self, void* a2);  // 140ce6fd0
namespace {
// Struct_140ce7100_prevBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7100_prevBlock {
    unsigned long long blockHeader;           // 00  src: GUESS (low)
    unsigned long long link;           // 08  src: GUESS (low)
    unsigned long long fwd;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce7100_prevBlock) == 0x18, "Struct_140ce7100_prevBlock layout");
}
extern "C" char DAT_141a222b8[];
extern "C" void BSprintf(const char*, unsigned long long, unsigned long long, unsigned long long);  // 14062e600

// sub_140ce4a40  name: CompactingStore::Store::Store  // src: EXE (RTTI CompactingStore::Store; constructor stores vtbl_141a22268)
// CompactingStore::Store constructor: reserves/commits arena via VirtualAlloc, inits fields
CompactingStore__Store* CompactingStore__Store::Store(size_t initialSize /* src: GUESS (medium) */, size_t maxSize /* src: GUESS (medium) */) {
    SKD_FN(140ce4a40);
    CompactingStore__Store* self = this;
    size_t reserveBytes, commitBytes;  // src: GUESS (medium) reserve size / initial commit size
    char* base;  // src: GUESS (medium) arena base from VirtualAlloc
    char* cursor;  // src: GUESS (low) reused as arena end, then as block start
    char* lastBlock;  // src: GUESS (low) end minus one header
    Struct_140ce4a40_block* block;  // src: GUESS (medium) first block header at arena base

    IMemoryStoreBase_ctor(self);
    (*(void**)self) = CompactingStore_Store_vftable;
    this->lock = 0;
    this->allocBase = nullptr;
    this->allocEndMin = 0;
    this->allocEnd = 0;
    this->storeEnd = 0;
    this->lastBlock = 0;
    this->currentFree = 0;
    this->nextMerge = 0;
    this->storeBlockMin = 0;
    this->nextStoreBlock = 0;
    this->freeStoreBlockList = 0;
    this->currentThread = GetCurrentThreadId();
    this->allocated = 0;
    this->numAllocatedBlocks = 0;
    this->free = 0;
    this->numFreeBlocks = 0;
    this->compacted = 0;
    this->batchDeallocateTlsSlot = TlsAlloc();

    // Sizes rounded up to 64K granularity; defaults are 128K total, 64K commit
    if (initialSize > 0x10000) {
        reserveBytes = (initialSize + 0xFFFF) & ~(size_t)0xFFFF;
        if (maxSize > 0x10000) {
            commitBytes = ((maxSize + 0xFFFF) & ~(size_t)0xFFFF) - 0x10000;
        } else {
            commitBytes = 0x10000;
        }
    } else {
        reserveBytes = 0x20000;
        commitBytes = 0x10000;
    }

    base = (char*)VirtualAlloc(0, reserveBytes, 0x2000, 4);
    this->allocBase = base;
    *(char**)&this->allocEnd = base + commitBytes;
    *(char**)&this->allocEndMin = base + commitBytes;
    VirtualAlloc(base, commitBytes, 0x1000, 4);
    cursor = (char*)this->allocBase + reserveBytes;
    *(char**)&this->storeEnd = cursor;
    lastBlock = cursor - 0x10;
    cursor = cursor - 0x10000;
    *(char**)&this->storeBlockMin = cursor;
    *(char**)&this->nextStoreBlock = lastBlock;
    VirtualAlloc(cursor, 0x10000, 0x1000, 4);
    block = (Struct_140ce4a40_block*)this->allocBase;
    block->commitBytes = commitBytes;
    block->allocBase = (size_t)block;
    block->previous = (size_t)block;
    *(size_t**)&this->currentFree = (size_t*)block;
    *(size_t**)&this->lastBlock = (size_t*)block;
    self->numFreeBlocks = 1;
    this->free = commitBytes;
    memset(&self->smallFreeA[0], 0, 0x210);
    return self;
}

// sub_140ce4bf0  name: CompactingStore::~CompactingStore  // src: GUESS (confidence: high) (resets vtable, VirtualFreeMEM_RELEASE buffer, TlsFree slot, tail-calls base dtor)
// sub_140ce4bf0: CompactingStore::Store dtor body - reset vtable, VirtualFree buffer, TlsFree slot, tail-call base dtor.
void CompactingStore__Store::Destruct_140ce4bf0() {
    SKD_FN(140ce4bf0);
    CompactingStore__Store* self /* src: GUESS (high) */ = this;
    *(void**)self = CompactingStore_Store_vftable;
    VirtualFree(self->allocBase, 0, 0x8000u);  // self[2] is the buffer base, released with MEM_RELEASE
    TlsFree(self->batchDeallocateTlsSlot);  // TLS slot index stored at +0x298
    return IMemoryStoreBase_dtor_ebd40(self);
}

// sub_140ce7410  name: CompactingStore::Store::~Store  // src: EXE (RTTI CompactingStore::Store; scalar deleting destructor slot 0 of vtbl_141a22268)
// CompactingStore::Store scalar deleting-dtor body: vtable reset, VirtualFree, TlsFree, base cleanup, optional free (size 0x2a0).
CompactingStore__Store* CompactingStore__Store::Destruct_140ce7410(char flags /* src: GUESS (medium) */) {
    SKD_FN(140ce7410);
    CompactingStore__Store* self /* src: GUESS (high) */ = this;
    // reset vtable to the base Store vtable before tearing down members
    *(void**)self = CompactingStore_Store_vftable;
    VirtualFree(self->allocBase, 0, 0x8000);
    TlsFree(self->batchDeallocateTlsSlot);
    ((void (*)(void** store /* src: GUESS (medium) */))IMemoryStoreBase_dtor_ebd40)((void**)self);  // src: GUESS (low)
    // bit 0 of flags = delete-object requested (size 0x2a0)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x2a0);
    return self;  // src: GUESS (low)
}

// sub_140ce5450  name: CompactingStore::Store::FlushBatchDeallocates  // src: FO4_PDB (CompactingStore::Store::FlushBatchDeallocates, grow rv6 G1)
void CompactingStore__Store::FlushBatchDeallocates() {
    SKD_FN(140ce5450);
    CompactingStore__Store* self = this;
    Struct_140ce61d0* pool = (Struct_140ce61d0*)TlsGetValue(self->batchDeallocateTlsSlot);  // src: GUESS (medium) per-thread pool record
    if (pool != 0) {
        CompactingStore_Store_ProcessBatchDeallocate(self, pool);
        void** chainHead = &pool->unk08;  // src: GUESS (high) address of the chain head field
        Struct_140ce5450_block* block;  // src: GUESS (high) block currently being released
        if (pool->itemCount == 0) {
            block = (Struct_140ce5450_block*)*chainHead;
        } else {
            do {
                *(long long*)pool->headCursor = 0;
                block = (Struct_140ce5450_block*)*chainHead;
                *(long long*)&pool->headCursor += 8;
                char** linkPtr = &block->nextBlock;  // src: GUESS (medium) block's next link
                if ((unsigned long long)linkPtr <= (unsigned long long)pool->headCursor) {
                    char* nextBlock = *linkPtr;  // src: GUESS (medium) next block in chain
                    char* newCursor = nextBlock;  // src: GUESS (low) cursor value after release
                    if ((char*)block == (char*)pool->tailBlock) {
                        pool->tailCursor = 0;
                        *(char***)&pool->tailLink = (char**)chainHead;
                        pool->tailBlock = nullptr;
                        newCursor = 0;
                    }
                    pool->headCursor = newCursor;
                    *linkPtr = (char*)pool->freeBlocks;
                    pool->freeBlocks = *chainHead;
                    *chainHead = nextBlock;
                    block = (Struct_140ce5450_block*)nextBlock;
                }
                *(int*)&pool->itemCount -= 1;
            } while (pool->itemCount != 0);
        }
        while (block != 0) {
            char* nextBlock = block->nextBlock;  // src: GUESS (medium) next block in chain
            char* newCursor = nextBlock;  // src: GUESS (low) cursor value after release
            if ((char*)block == (char*)pool->tailBlock) {
                pool->tailCursor = 0;
                *(char***)&pool->tailLink = (char**)chainHead;
                pool->tailBlock = nullptr;
                newCursor = 0;
            }
            pool->headCursor = newCursor;
            *(char**)((char*)*chainHead + 0x100) = (char*)pool->freeBlocks;
            pool->freeBlocks = *chainHead;
            *chainHead = nextBlock;
            block = (Struct_140ce5450_block*)nextBlock;
        }
        *(char***)&pool->tailLink = (char**)chainHead;
        pool->tailBlock = nullptr;
        pool->tailCursor = 0;
        pool->headCursor = nullptr;
    }
}

// sub_140ce5660  name: CompactingStore::Store::DeallocatePinned  // src: FO4_PDB (CompactingStore::Store::DeallocatePinned, grow rv6 G1)
void CompactingStore__Store::DeallocatePinned(void* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, void** slot /* src: GUESS (medium) */) {
    SKD_FN(140ce5660);
    CompactingStore__Store* self = this;
    if (slot != nullptr) {
        volatile long* spinLock = (volatile long*)((Struct_140ce5660_this*)self)->lock;  // src: GUESS (high)
        while (_InterlockedCompareExchange(spinLock, 1L, 0L) != 0L) {
            Sleep(0);
        }
        _mm_mfence();
        self->currentThread = GetCurrentThreadId();
        // slot points just past an object header; the owner's refcount sits at +8
        Struct_140ce5660_owner* owner = (Struct_140ce5660_owner*)*(char**)((char*)slot - 8);  // src: GUESS (medium)
        _InterlockedDecrement((long volatile*)&owner->refCount);
        CompactingStore_Store_DeallocateBlock(self, ctx, flags, owner);
        self->currentThread = 0;
        *(volatile long*)spinLock = 0;
        _mm_mfence();
    }
}

// sub_140ce5fd0  name: CompactingStore::Store::DeallocateBlock  // src: FO4_PDB (CompactingStore::Store::DeallocateBlock, grow rv6 G3)
void CompactingStore__Store::DeallocateBlock(long long, long long, clib::BSTArray<void>* blk) {
    SKD_FN(140ce5fd0);
    CompactingStore__Store* self = this;
    if (blk) {
        long long* userPtr = (long long*)blk->data;  // src: GUESS (medium) block payload pointer stored in the owner record
        unsigned long long blockSize = *(unsigned*)(userPtr - 2) & 0xfffffffcull;  // src: GUESS (medium) size with flag bits masked off
        userPtr[-2] = blockSize;
        self->free += (long long)blockSize;
        long long* blkHdr = userPtr - 2;  // src: GUESS (medium) block header, 16 bytes before payload
        unsigned sizeClass = (unsigned)((blockSize + 7) >> 3) - 1;  // src: GUESS (medium) 8-byte granule index
        long long listOff = (long long)sizeClass * 8 + 0x38;  // src: GUESS (medium) offset of the free-list head for self class
        if (!(sizeClass < 0x42)) listOff = 0x248;  // oversize blocks go to the big list
        if (*(long long*)((char*)self + listOff) == 0) {
            userPtr[-1] = (long long)blkHdr;
            *userPtr = (long long)blkHdr;
        } else {
            // splice into the circular free list
            *userPtr = *(long long*)((char*)self + listOff);
            userPtr[-1] = *(long long*)(*(long long*)((char*)self + listOff) + 8);
            *(long long**)(*(long long*)(*(long long*)((char*)self + listOff) + 8) + 0x10) = blkHdr;
            *(long long**)(*(long long*)((char*)self + listOff) + 8) = blkHdr;
        }
        *(long long**)((char*)self + listOff) = blkHdr;
        self->numFreeBlocks += 1;
        self->allocated -= (long long)blockSize;
        self->numAllocatedBlocks -= 1;
        CompactingStore_Store_MergeFrom(self, blkHdr);  // known name: MemoryHeap::CoalesceFreeBlock
        CompactingStore_Store_TryDecommit(self);  // known name: CompactingStore::TrimTrailingFreeBlock
        blk->capacity = -1;
        // push owner record onto pending list
        blk->data = (*(void**)&self->freeStoreBlockList);
        (*(void**)&self->freeStoreBlockList) = blk;
        self->compacted = 0;
    }
}

// sub_140ce5280  name: CompactingStore::Store::Deallocate  // src: LE_MAP (?Deallocate@Store@CompactingStore@@QAEXPAVIMemoryTracker@@_NAAVHandleType@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Thread-local block append with spin-lock fallback (sub_140ce5280).
__int64* CompactingStore__Store::Deallocate(const char* context /* src: GUESS (low) passed through to sub_140ce5fd0 */, unsigned char mode /* src: GUESS (low) */, volatile long** blockSlot /* src: GUESS (medium) */) {
    SKD_FN(140ce5280);
    CompactingStore__Store* self /* src: GUESS (medium) */ = this;
    __int64* result = (__int64*)TlsGetValue(self->batchDeallocateTlsSlot);  // src: GUESS (medium) TLS state lookup result
    Struct_140ce5280_tls* tls = (Struct_140ce5280_tls*)result;  // src: GUESS (medium) thread-local state
    volatile Struct_140ce5280_block* block = (Struct_140ce5280_block*)*blockSlot;  // src: GUESS (medium) block being appended
    if (result) {
        if (block) {
            char* blockData = CompactingStore_Accessor_BeginStoreBlockAccess((void*)block);  // src: GUESS (medium) payload pointer
            long long blockHeader = *(long long*)(blockData - 0x10);  // src: GUESS (low) header word
            if (blockHeader & 2)
                *(char**)(blockData + (unsigned)(((unsigned)blockHeader & 0xFFFFFFFCu) - 0x18)) = CompactingStore_NoopMoveCallback_instance;
            Struct_140ce5280_curBlock* curBlock = (Struct_140ce5280_curBlock*)tls->currentChunk;  // src: GUESS (medium) current block
            long long* freeSlot = (__int64*)tls + 5;  // src: GUESS (medium) slot-end pointer
            Struct_140ce5280_curBlock* entry;  // src: GUESS (medium) new entry
            if (!curBlock || (entry = (Struct_140ce5280_curBlock*)*freeSlot, *freeSlot == (long long)&curBlock->next)) {
                entry = (Struct_140ce5280_curBlock*)tls->freeChunks;
                if (entry)
                    tls->freeChunks = entry->next;
                else
                    entry = (Struct_140ce5280_curBlock*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)tls, (char*)0x108);
                entry->next = 0;
                *(__int64*)tls->tailLink = (__int64)entry;
                tls->tailLink = (__int64)&entry->next;
                tls->currentChunk = (__int64)entry;
                *freeSlot = (__int64)entry;
                if (!tls->headChunk)
                    tls->headChunk = (__int64)entry;
            }
            *freeSlot = (__int64)((__int64*)entry + 1);
            ++tls->blockCount;
            result = (__int64*)*blockSlot;
            entry->blocks = (__int64)*blockSlot;
            *blockSlot = nullptr;
            _InterlockedDecrement((volatile long*)&block->accessCount);
        }
    } else {
        _InterlockedIncrement(&CompactingStore_uiWantFree);
        volatile long* lockWord = (volatile long*)((Struct_140ce5280_self*)self)->lock;  // src: GUESS (medium) spin-lock word
        while (_InterlockedCompareExchange(lockWord, 1, 0))
            Sleep(0);
        _mm_mfence();
        self->currentThread = GetCurrentThreadId();  // owner thread id
        *blockSlot = nullptr;
        result = ((__int64* (*)(char*, long long, long long, long long*))CompactingStore_Store_DeallocateBlock)(
            (char*)self, (long long)context, mode, (long long*)block);
        self->currentThread = 0;
        _InterlockedDecrement(&CompactingStore_uiWantFree);
        if (lockWord) {
            *lockWord = 0;
            _mm_mfence();
        }
    }
    return result;
}

// sub_140ce57b0  name: CompactingStore::Store::RequestFullCompact  // src: FO4_PDB (CompactingStore::Store::RequestFullCompact, grow rv6 G3)
// sub_140ce57b0: acquires spinlock at +8, records owner thread ID, trims arena via sub_140ce5c10, and releases spinlock.
void CompactingStore__Store::RequestFullCompact() {
    SKD_FN(140ce57b0);
    Struct_140ce4c40* self /* src: GUESS (high) */ = (Struct_140ce4c40*)this;
    SpinLockGuard slg((volatile long*)&self->lock);
    self->currentThread = GetCurrentThreadId();  // owner thread ID, cleared on exit
    CompactingStore_Store_RequestCompact(self, self->reserveEnd - self->reserveStart);
    self->currentThread = 0;
}

// sub_140ce5840  name: CompactingStore::Store::RequestCompactForSize  // src: FO4_PDB (CompactingStore::Store::RequestCompactForSize, Diaphora partial match (Local affinity, ratio 0.873), agrees with candidate rank 1)
void CompactingStore__Store::RequestCompactForSize(size_t size /* src: GUESS (low) */) {
    SKD_FN(140ce5840);
    Struct_140ce4c40* self = (Struct_140ce4c40*)this;
    u64 want = size + 0x10;  // src: GUESS (medium) required size incl. 0x10 header
    if (self->freeSize >= want) {
        if (_InterlockedCompareExchange((volatile long*)&self->lock, 1, 0) == 0) {
            _mm_mfence();
            self->currentThread = GetCurrentThreadId();
            CompactingStore_Store_RequestCompact(self, want);
            self->currentThread = 0;
            self->lock = 0;
            _mm_mfence();
        }
    }
}

// sub_140ce58b0  name: CompactingStore::Store::RequestStepMerge  // src: FO4_PDB (CompactingStore::Store::RequestStepMerge, Diaphora partial match (Local affinity, ratio 0.875), agrees with candidate rank 1)
// sub_140ce58b0: try-acquire of a per-object lock at +8; on success records owner thread id, drains pending block chain, releases.
u64 CompactingStore__Store::RequestStepMerge() {
    SKD_FN(140ce58b0);
    Struct_140ce4c40* self /* src: GUESS (high) */ = (Struct_140ce4c40*)this;
    // CAS on the lock byte at +8: 0 -> 1 means acquired; returns the previous value
    unsigned int prevLockValue = _InterlockedCompareExchange((volatile long*)&self->lock, 1, 0);  // src: GUESS (high)
    if (prevLockValue == 0) {
        _mm_mfence();
        DWORD ownerThreadId = GetCurrentThreadId();  // src: GUESS (high)
        Struct_140ce58b0_pendingBlk* pendingBlk = (Struct_140ce58b0_pendingBlk*)*(char**)&self->nextMerge;  // src: GUESS (medium)
        self->currentThread = ownerThreadId;
        if (pendingBlk || (pendingBlk = (Struct_140ce58b0_pendingBlk*)*(char**)&self->currentFree) != 0) {
            CompactingStore_Store_MergeFrom(self, pendingBlk);
            pendingBlk = (Struct_140ce58b0_pendingBlk*)pendingBlk->next;  // advance to next block in chain
        }
        *(char**)&self->nextMerge = (char*)pendingBlk;
        CompactingStore_Store_TryDecommit(self);
        self->currentThread = 0;
        self->lock = 0;  // release lock
        _mm_mfence();
        return 0;
    }
    return prevLockValue;  // src: GUESS (low)
}

// sub_140ce5940  name: CompactingStore::Store::QSizePinned  // src: FO4_PDB (?QSizePinned@Store@CompactingStore@@QEBA_KPEBX@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 8.4)
// sub_140ce5940 -- if (pp) { spin-lock self+8; self+0x270 = tid; v = pp[-0x10] & ~3;
// self+0x270 = 0; unlock; return v } return 0.
unsigned long long CompactingStore__Store::QSizePinned(char* userPtr /* src: GUESS (medium) */) {
    SKD_FN(140ce5940);
    if (userPtr == nullptr) return 0;
    // spin lock word at this+8
    volatile long* lockWord = (volatile long*)&this->lock;  // src: GUESS (low)
    while (_InterlockedCompareExchange(lockWord, 1L, 0L) != 0L) {
        Sleep(0);
    }
    _mm_mfence();
    this->currentThread = GetCurrentThreadId();  // record owner thread
    // header word sits 0x10 bytes before the user pointer; low 2 bits are flags
    unsigned long long allocSize = *(unsigned int*)(userPtr - 0x10) & 0xFFFFFFFCu;  // src: GUESS (low)
    this->currentThread = 0;
    *(volatile long*)lockWord = 0;
    _mm_mfence();
    return allocSize;  // src: GUESS (low)
}

// sub_140ce5a50  name: CompactingStore::Store::GetHeapStats  // src: FO4_PDB (CompactingStore::Store::GetHeapStats, string sim 0.87)
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills a compacting-store stats record from heap state; optionally locks and scans block headers.
int CompactingStore__Store::GetHeapStats(void* a2__p, char walkBlocks /* src: GUESS (medium) */) {
    SKD_FN(140ce5a50);
    Struct_140ce5a50_a1* object /* src: GUESS (low) */ = (Struct_140ce5a50_a1*)this;
    HeapStats* heapInfo = (HeapStats*)a2__p;
    unsigned int handleCount = object->numFreeBlocks + object->numAllocatedBlocks;
    long long unk278 = object->allocated;
    long long unk288 = object->free;
    unsigned long long committedSize = ((unsigned int)(object->storeEnd - object->storeBlockMin) + 0xFFFFu) & 0xFFFF0000u;
    unsigned long long reservedSize = object->allocEnd + committedSize - object->allocBase;
    heapInfo->heapName = "Compacting Store";
    heapInfo->memHeapSize = (unsigned int)((unsigned int)object->storeEnd - *(unsigned int*)&object->allocBase);
    heapInfo->numBlocks = handleCount;
    heapInfo->memHeapCommitted = (unsigned int)reservedSize;
    heapInfo->memAllocatedToBlocks = (long long)(int)((int)unk288 + (int)unk278);
    heapInfo->numFreeBlocks = object->numFreeBlocks;
    heapInfo->heapOverhead = 0x2A0;
    unsigned long long unk290 = object->numFreeBlocks;
    unsigned long long chunkOverhead = 0x20ULL * object->numAllocatedBlocks;
    heapInfo->smallestFreeBlock = 0xFFFFFFFULL;
    heapInfo->largestFreeBlock = 0;
    unsigned long long result = chunkOverhead + 0x18ULL * unk290;
    u64 unk50 = committedSize - result;
    heapInfo->blockOverhead = result;
    heapInfo->memFreeInBlocks = (long long)(int)unk288;
    result = (unsigned int)unk278;
    heapInfo->memUsedInBlocks = (long long)(int)unk278;
    heapInfo->freeListOverhead = unk50;
    if (walkBlocks) {
        result = (unsigned int)_InterlockedCompareExchange((volatile long*)&object->lock, 1, 0);
        bool storeEmpty = (unsigned int)result == 0;
        if ((unsigned int)result) {
            result = GetCurrentThreadId();
            if (object->currentThread != (int)result)
                return result;
        } else {
            _mm_mfence();
        }
        heapInfo->memFreeInBlocks = 0;
        heapInfo->memUsedInBlocks = 0;
        if (storeEmpty) {
            unsigned long long unk20 = object->allocEnd;
            unsigned long long* unk10 = (unsigned long long*)object->allocBase;
            if ((unsigned long long)unk10 < unk20) {
                u64 sum = 0;
                do {
                    u64 header = *unk10;
                    result = header & 0xFFFFFFFCULL;
                    sum += result;
                    heapInfo->memUsedInBlocks = sum;
                    if ((header & 1) == 0) {
                        if (result < heapInfo->smallestFreeBlock)
                            heapInfo->smallestFreeBlock = result;
                        if (result > heapInfo->largestFreeBlock)
                            heapInfo->largestFreeBlock = result;
                    }
                    unk10 = (unsigned long long*)((char*)unk10 + result);
                } while ((unsigned long long)unk10 < unk20);
            }
            object->lock = 0;
            _mm_mfence();
        }
    }
    return result;
}

// sub_140ce5c10  name: CompactingStore::Store::RequestCompact  // src: FO4_PDB (CompactingStore::Store::RequestCompact, Diaphora partial match (Local affinity, ratio 0.804), agrees with candidate rank 1)
// sub_140ce5c10 -- pool reclaim pass: when not yet run (+0x294==0) and more than one bucket (+0x290), walk 0x42 chained
// slots with sub_140ce6c70, then iterate the resulting cursor through sub_140ce6670/64a0/69f0 until it is exhausted or
// a block of at least `want` bytes is found; returns that block size (0 if none) and bumps the pass counter.
// body: MUDCRAB (bscore/CompactingStore_ce5c10.cpp)
unsigned long long CompactingStore__Store::RequestCompact(u64 want) {
    SKD_FN(140ce5c10);
    Struct_140ce4c40* self = (Struct_140ce4c40*)this;
    u64 foundSize = 0;  // src: GUESS (medium)
    if ((unsigned int)self->compacted < 1 && self->numFreeBlocks > 1) {
        unsigned long long accum = (unsigned long long)self->lastBlock;  // src: GUESS (low)
        char* slotPtr = (char*)((Struct_140ce5c10_self*)self)->smallFreeA;  // src: GUESS (high)
        for (s64 i = 0; i < 0x42; ++i, slotPtr += 8) {
            accum = CompactingStore_Store_MergeBlockList(self, slotPtr, accum);
        }
        long long merged = CompactingStore_Store_MergeBlockList(self, &self->currentFree, accum);  // src: GUESS (medium)
        if (merged != (long long)self->lastBlock) {
            long long cursor = merged;  // src: GUESS (medium)
            unsigned long long status = CompactingStore_Store_PushFree(self, &cursor, true);  // src: GUESS (medium)
            do {
                if ((*(int*)&CompactingStore_uiWantFree) != 0) {
                    status = 0;
                } else if (status != 0) {
                        if ((status & 1) == 0) {
                            unsigned long long blockSize = CompactingStore_Store_MergeFrom(self, (void*)cursor);  // src: GUESS (medium)
                            if (blockSize >= want) {
                                status = 0;
                                foundSize = blockSize;
                            } else {
                                status = CompactingStore_Store_PushFree(self, &cursor, true);
                            }
                        } else {
                            status = CompactingStore_Store_UpdateFree(self, &cursor);
                        }
                }
            } while (cursor != 0 && status != 0);
        }
        *(int*)&self->compacted += 1;
    }
    return foundSize;  // src: GUESS (low)
}

// sub_140ce5d20  name: CompactingStore::Store::TryDecommit  // src: FO4_PDB (CompactingStore::Store::TryDecommit, Diaphora partial match (Local affinity, ratio 0.528) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140ce5d20 -- if the header at this->+0x30 is not marked (bit0 clear) and the 64K-aligned end fits under this->+0x258: trim the block to [max(this->+0x18, align_up(hdr+0x18)), align_up(this->+0x20)): sub_140ce60c0, VirtualFree(0x4000), update size, sub_140ce6150.
void CompactingStore__Store::TryDecommit() {
    SKD_FN(140ce5d20);
    Struct_140ce4c40* self = (Struct_140ce4c40*)this;
    unsigned long long* header = (unsigned long long*)self->lastBlock;  // src: GUESS (high) (this->+0x30 per comment)
    if (header == 0) return;
    unsigned long long headerWord = *header;  // src: GUESS (medium) (header's first qword, bit0 is the mark)
    if ((headerWord & 1) != 0) return;
    unsigned long long alignedEnd = (self->allocEnd + 0xffffULL) & ~0xffffULL;  // src: GUESS (medium) (64K-aligned end of block)
    if (alignedEnd > self->reserveEnd) return;
    unsigned long long headerAlignedUp = ((unsigned long long)header + 0x10017ULL) & ~0xffffULL;  // src: GUESS (medium) (align_up(hdr+0x18))
    unsigned long long newStart = self->allocEndMin;  // src: GUESS (medium) (block start at this->+0x18)
    if (newStart < headerAlignedUp) newStart = headerAlignedUp;
    if (newStart < (unsigned long long)header + 0x18ULL) return;
    if (newStart >= alignedEnd) return;
    unsigned long long trimSize = alignedEnd - newStart;  // src: GUESS (medium) (bytes released from the tail)
    if (trimSize == 0) return;
    CompactingStore_Store_RemoveFreeBlock(self, header, headerWord);
    self->freeSize -= trimSize;
    self->allocEnd = newStart;
    VirtualFree((void*)newStart, trimSize, 0x4000);
    *header = headerWord - trimSize;
    CompactingStore_Store_InsertFreeBlock(self, header, headerWord - trimSize);
}

// sub_140ce5ef0  name: CompactingStore::Store::AddPages  // src: FO4_PDB (order: between 140ce5d20 and 140ce5fd0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 206, here 205)
void* CompactingStore__Store::AddPages(size_t size /* src: GUESS (medium) */) {
    SKD_FN(140ce5ef0);
    Struct_140ce4c40* self = (Struct_140ce4c40*)this;
    char* base = (char*)self->lastBlock;  // src: GUESS (medium) (block header at self+0x30)
    bool hasLiveBlock = base != 0 && ((*(unsigned char*)base & 1) == 0);  // src: GUESS (low) (flag bit in block header)
    char* cursor = (char*)self->allocEnd;  // src: GUESS (medium) (arena bump pointer)
    if (!hasLiveBlock)
        base = cursor;
    unsigned long long newEnd = ((unsigned long long)base + size + 0x10017ULL) & 0xFFFFFFFFFFFF0000ULL;  // src: GUESS (medium) (page-rounded end)
    unsigned long long limit = self->reserveEnd & 0xFFFFFFFFFFFF0000ULL;  // src: GUESS (medium) (arena capacity limit)
    unsigned long long commitSize = newEnd - (unsigned long long)cursor;  // src: GUESS (medium) (bytes to commit)
    if (newEnd > limit)
        return 0;
    if (!VirtualAlloc(cursor, commitSize, 0x1000, 4))
        return 0;
    if (hasLiveBlock)
        ((void (*)(void* self, void* node, unsigned long long size))CompactingStore_Store_RemoveFreeBlock)(self, base, *(unsigned long long*)base);
    else
        self->lastBlock = base;
    self->allocEnd = newEnd;
    newEnd -= (unsigned long long)base;
    *(unsigned long long*)base = newEnd;
    self->freeSize += commitSize;
    return base;
}

// sub_140ce60c0  name: CompactingStore::Store::RemoveFreeBlock  // src: FO4_PDB (CompactingStore::Store::RemoveFreeBlock, Diaphora partial match (Same rare MD Index, ratio 0.985), agrees with candidate rank 1)
// sub_140ce60c0 - unlink a node (links at +8 prev / +0x10 next) from the
// size-class circular free list of a block allocator. The class is
// ((size+7)>>3)-1; classes >= 0x42 share the overflow list at +0x248, others
// use the head array at +0x38 + 8*class. Unlinked nodes are poisoned with
// 0xdecafbad, the live-node count at +0x290 is decremented and the roving
// cursor at +0x250 is reset to the overflow head when it pointed at the node.
void CompactingStore__Store::RemoveFreeBlock(void* node__p, size_t size /* src: GUESS (medium) */) {
    SKD_FN(140ce60c0);
    Struct_140ce4c40* self /* src: GUESS (medium) */ = (Struct_140ce4c40*)this;
    Struct_140ce60c0_node* node /* src: GUESS (medium) */ = (Struct_140ce60c0_node*)node__p;
    unsigned cls = (unsigned)((size + 7) >> 3) - 1;  // src: GUESS (high) size-class index
    long long* headp;  // src: GUESS (medium) free-list head slot for this class
    if (cls >= 0x42)
        headp = (long long*)&self->currentFree;
    else
        headp = (long long*)(&((unsigned long long*)self)[(unsigned long long)(cls + 7)]);

    Struct_140ce60c0_next* next = (Struct_140ce60c0_next*)node->next;  // src: GUESS (high) next link
    if ((long long)next == (long long)node) {
        *headp = 0;  // node is the only entry in its list
    } else {
        next->prev = node->prev;
        ((Struct_140ce60c0_unk08*)node->prev)->next = node->next;
        if (*headp == (long long)node)
            *headp = node->next;
        node->next = 0xdecafbadLL;  // poison freed links
        node->prev = 0xdecafbadLL;
    }
    --self->numFreeBlocks;  // live node count
    if ((long long)node == self->nextMerge)
        self->nextMerge = self->currentFree;  // reset roving cursor
}

// sub_140ce6150  name: CompactingStore::Store::InsertFreeBlock  // src: FO4_PDB (order: between 140ce60c0 and 140ce61d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 107, here 111)
void CompactingStore__Store::InsertFreeBlock(void* node__p, size_t size /* src: GUESS (medium) block size in bytes */) {
    SKD_FN(140ce6150);
    Struct_140ce6150_self* self /* src: GUESS (medium) allocator base */ = (Struct_140ce6150_self*)this;
    Struct_140ce6150_head* node /* src: GUESS (medium) block being linked */ = (Struct_140ce6150_head*)node__p;
    unsigned cls = (unsigned)((size + 7) >> 3) - 1;  // src: GUESS (high) size class index, 8-byte granules
    u64 off = 8ull * cls + 0x38;  // src: GUESS (high) byte offset of the class list head
    if (cls >= 0x42)
        off = 0x248;  // oversized blocks share one list head

    Struct_140ce6150_head_2* head = (Struct_140ce6150_head_2*)*(long long*)((char*)self + off);  // src: GUESS (high) current list head node
    if (head) {
        node->next = (long long)head;
        node->prev = head->prev;
        *(long long*)(*(long long*)(*(long long*)((char*)self + off) + 8) + 0x10) = (long long)node;
        *(long long*)(*(long long*)((char*)self + off) + 8) = (long long)node;
    } else {
        node->prev = (long long)node;
        node->next = (long long)node;
    }
    *(long long*)((char*)self + off) = (long long)node;
    ++self->numFreeBlocks;
}

// sub_140ce61d0  name: CompactingStore::Store::ProcessBatchDeallocate  // src: FO4_PDB (CompactingStore::Store::ProcessBatchDeallocate, grow rv6 G1)
// sub_140ce61d0: drain a ring of 8-byte pointers in [head, tail) (wrapping at
// +0x100 chunk boundaries) into sub_140ce5fd0 under a spin lock at param_1+8,
// recording the owning thread id at +0x270 during the drain. Bumps/decrements the
// global activity counter DAT_143275638 around the work.
void CompactingStore__Store::ProcessBatchDeallocate(Struct_140ce61d0* arBatch /* name src: FO4_PDB */) {
    SKD_FN(140ce61d0);
    Struct_140ce6320* drainer /* src: GUESS (medium) */ = (Struct_140ce6320*)this;
    if (arBatch->itemCount == 0)
        return;

    _InterlockedIncrement((volatile long*)&(*(int*)&CompactingStore_uiWantFree));
    volatile long* lockWord = (volatile long*)((long long)drainer + 8);  // spin lock at +8 (src: GUESS (low))
    if (_InterlockedCompareExchange(lockWord, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(lockWord, 1, 0) != 0);
    }
    _mm_mfence();

    unsigned long long* tail = (unsigned long long*)arBatch->tailCursor;  // src: GUESS (medium)
    Struct_140ce61d0_chunkBase* chunkBase = (Struct_140ce61d0_chunkBase*)*(long long*)&arBatch->tailBlock;  // src: GUESS (medium)
    unsigned long long* cursor;  // src: GUESS (medium)
    Struct_140ce61d0_chunk* chunk;  // src: GUESS (medium)
    if ((unsigned long long*)arBatch->headCursor == tail) {
        cursor = tail;
        if (chunkBase != 0 && (unsigned long long*)&chunkBase->nextChunk <= tail) {
            unsigned long long* nextChunk = (unsigned long long*)chunkBase->nextChunk;  // src: GUESS (medium)
            if (nextChunk != 0)
                cursor = nextChunk;
        }
        chunk = 0;
    } else {
        chunk = (Struct_140ce61d0_chunk*)*(unsigned long long**)&arBatch->unk08;
        cursor = 0;
        if (chunk != 0)
            cursor = (unsigned long long*)arBatch->headCursor;
    }
    if (chunkBase != 0 && (unsigned long long*)&chunkBase->nextChunk <= tail) {
        unsigned long long* nextChunk = (unsigned long long*)chunkBase->nextChunk;  // src: GUESS (medium)
        if (nextChunk != 0)
            tail = nextChunk;
    }

    unsigned long long ctx = arBatch->track;  // src: GUESS (low)
    unsigned char flags = arBatch->unk50;  // src: GUESS (low)
    drainer->currentThread = ((unsigned long (*)())GetCurrentThreadId)();  // owner id during drain

    while (cursor != tail) {
        // forwards each item to CompactingStore::FreeBlock
        ((void (*)(long long self, unsigned long long a, unsigned char b, unsigned long long item))CompactingStore_Store_DeallocateBlock)((long long)drainer, ctx, flags, *cursor);
        cursor = cursor + 1;
        if ((unsigned long long*)&chunk->nextChunk <= cursor) {
            chunk = (Struct_140ce61d0_chunk*)chunk->nextChunk;
            if (chunk != 0)
                cursor = (unsigned long long*)chunk;
        }
    }

    drainer->currentThread = 0;
    _InterlockedDecrement((volatile long*)&(*(int*)&CompactingStore_uiWantFree));
    _mm_mfence();
    *lockWord = 0;
}

// sub_140ce6320  name: CompactingStore::Store::EndBatchDeallocate  // src: FO4_PDB (CompactingStore::Store::EndBatchDeallocate, exact hash of the masked bytes, unique on both sides)
// sub_140ce6320: calls sub_140ce61d0(this), then tail-calls TlsSetValue(this->dword_298, NULL).
// sub_140ce61d0 is CompactingStore::Drain (known name, comment only).
int CompactingStore__Store::EndBatchDeallocate(Struct_140ce61d0* arBatch /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140ce6320);
    Struct_140ce6320* self /* src: GUESS (high) */ = (Struct_140ce6320*)this;
    ((void (*)(Struct_140ce6320* store /* src: GUESS (medium) */, Struct_140ce61d0* arg2 /* src: GUESS (low) */))CompactingStore_Store_ProcessBatchDeallocate)(self, arBatch);  // retail forwards rdx
    // +0x298 holds the TLS index; passing NULL clears this thread's slot
    return TlsSetValue(self->batchDeallocateTlsSlot, nullptr);
}

// sub_140ce6370  name: CompactingStore::Store::GetBestScoredBlockFromList  // src: FO4_PDB (?GetBestScoredBlockFromList@Store@CompactingStore@@AEAAPEAUFreeBlock@2@PEAU32@IIIIAEA_K1111@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 13.1)
unsigned long long* CompactingStore__Store::GetBestScoredBlockFromList(void* listHead__p, u64 requestedSize /* src: GUESS (medium) */, u64 pad /* src: GUESS (low) */, u64 alignOffset /* src: GUESS (low) */, u64 alignMask /* src: GUESS (low) */, u64* outBlockStart /* src: GUESS (medium) */, u64* outNodeEnd /* src: GUESS (medium) */, u64* outAlignedStart /* src: GUESS (medium) */, u64* outBlockSize /* src: GUESS (medium) */, u64* outHeader /* src: GUESS (medium) */) {
    SKD_FN(140ce6370);
    Struct_140ce6370_node* listHead /* src: GUESS (medium) */ = (Struct_140ce6370_node*)listHead__p;
    unsigned long long* bestNode = 0;  // src: GUESS (medium)
    u64 size = requestedSize;  // src: GUESS (medium)
    if (listHead) {
        Struct_140ce6370_node* node = listHead;  // src: GUESS (high)
        u64 nodeStartOffset = alignOffset + 0x10;  // src: GUESS (medium)
        unsigned long long bestHeader = 0;  // src: GUESS (medium)
        Opaque_140ce6370_bestNodeEnd* bestNodeEnd = 0;  // src: GUESS (medium)
        u64 bestAlignedStart = 0;  // src: GUESS (medium)
        u64 bestBlockSize = 0;  // src: GUESS (medium)
        u64 bestBlockStart = 0;  // src: GUESS (medium)
        do {
            unsigned long long blockStart = (alignMask & ((unsigned long long)node + nodeStartOffset)) - 0x10;  // src: GUESS (medium)
            unsigned long long blockSize = blockStart - (unsigned long long)node;  // src: GUESS (medium)
            char* nodeEnd = (char*)node + node->bestHeader;  // src: GUESS (medium)
            // small leading gap: apply the pad to both start and size
            if (blockSize - 1 <= 0x17) {
                blockStart += pad;
                blockSize += pad;
            }
            u64 alignedStart = blockStart + size;  // src: GUESS (medium)
            if (alignedStart <= (unsigned long long)nodeEnd && (nodeEnd + (blockSize - alignedStart)) != (char*)0xFFFFFFFFFFFFFFFFLL) {
                bestNode = (unsigned long long*)node;
                bestHeader = node->bestHeader;
                bestBlockSize = blockSize;
                bestBlockStart = blockStart;
                bestNodeEnd = (Opaque_140ce6370_bestNodeEnd*)((char*)node + node->bestHeader);
                bestAlignedStart = alignedStart;
            }
            node = (Struct_140ce6370_node*)node->next;
            size = requestedSize;
            nodeStartOffset = alignOffset + 0x10;
        } while (node != listHead);
        *outHeader = bestHeader;
        *outBlockSize = bestBlockSize;
        *outBlockStart = bestBlockStart;
        *outNodeEnd = (unsigned long long)bestNodeEnd;
        *outAlignedStart = bestAlignedStart;
    }
    return bestNode;  // src: GUESS (low)
}

// sub_140ce6670  name: CompactingStore::Store::PushFree  // src: LE_MAP (?PushFree@Store@CompactingStore@@AAEIAAPAUFreeBlock@2@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ce6670 -- MemoryHeap defragmentation step ("slide the next movable block down into
// the free block at *pfree").
//
// Block header layout (all blocks, 16-byte aligned payloads):
//   +0x00 qword  size/flags.  Free block: the size itself; used block: low 2 bits are flags
//                (bit0 = in use, bit1 = relocatable through callback), size = hdr & ~3.
//   +0x08 qword  free block: prev in free-list.   used block: pointer to the owner handle
//   +0x10 qword  free block: next in free-list.   used block: payload starts here
// The owner handle's dword at +8 packs the alignment (bits 23..30 = align-1) and bit31 = locked.
// Free lists: heap+0x38.. are 0x42 size-class heads (class = ((size+7)>>3)-1), class >= 0x42
// uses heap+0x248; heap+0x250 = "rover" free block; heap+0x290 = free-block count;
// heap+0x20 = end of arena; heap+0x30 = first-free hint.
// The routine is repeated for up to (passes+1) rounds.  After the first round, a block that
// would need to move by less than 0x18 bytes is nudged by its alignment.  Relocatable blocks
// (bit1) are moved with a callback stored in the trailer qword; plain blocks with memmove.
// Returns the last examined block header (0 when it hit the end of the arena); *pfree is
// updated to the free block that remains.
long long CompactingStore__Store::PushFree(u64** pfree /* src: GUESS (high) */, unsigned char passes /* src: GUESS (high) */) {
    SKD_FN(140ce6670);
    Struct_140ce4c40* self /* src: GUESS (high) */ = (Struct_140ce4c40*)this;
    u64* freeBlk = *pfree;  // src: GUESS (high)
    long long lastHdr = 0;  // src: GUESS (medium)
    int roundsLeft = passes + 1;  // src: GUESS (medium)
    int curRoundsLeft = roundsLeft;
    char firstPass = 0;  // src: GUESS (medium)
    u64 freeSize = *freeBlk;  // src: GUESS (medium)
    Struct_140ce6670_nextBlk* nextBlk;  // src: GUESS (medium)
    char curFirstPass;
    char moved;
    s64 savedHeader;
    Struct_140ce6670_v37* unk08;
    u64 curFreeSize, sum, blockSize, payloadSize;
    u32 lockBits, savedLockBits, alignSize;
    unsigned long long alignShift;
    char* cursor;
    char* destination;
    char* copy;
    char* oldPayload;
    u64* curFreeBlk;
    u64** unk248;
    u64** classHead;
    char* payload;
    void(__fastcall * **function)(void*, void*, void*, u64);

    for (;;) {
        nextBlk = (Struct_140ce6670_nextBlk*)((char*)freeBlk + freeSize);
        curFirstPass = firstPass;
        if ((u64)nextBlk < (u64)self->allocEnd) {
            for (;;) {
                lastHdr = nextBlk->lastHdr;
                moved = 0;
                savedHeader = lastHdr;
                if (!(lastHdr & 1)) goto L11;
                unk08 = (Struct_140ce6670_v37*)nextBlk->ownerHandle;
                curFreeSize = freeSize;
                savedLockBits = (u32)unk08->lockBits & 0x7F800000;
                lockBits = savedLockBits;
                alignShift = savedLockBits >> 23;
                alignSize = (u32)alignShift + 1;
                cursor = (char*)(((u64)(u32)(-(int)alignSize) & ((u64)freeBlk + alignShift + 0x10)) - 0x10);
                copy = cursor;
                sum = cursor - (char*)freeBlk;
                if (firstPass) {
                    if (sum) {
                        if (sum < 0x18) {
                            sum += alignSize;
                            cursor += alignSize;
                            copy = cursor;
                        }
                        curFreeSize = freeSize - sum;
                        if (curFreeSize > freeSize || curFreeSize < 0x18) goto L10;
                    }
                } else if (sum) {
                    goto L10;
                }
                if (savedLockBits != (u32)_InterlockedCompareExchange((volatile long*)&unk08->lockBits, savedLockBits | 0x80000000u, savedLockBits))
                    goto L10;
                curFreeBlk = 0;
                destination = cursor + 0x10;
                oldPayload = destination;
                classHead = ClassHead((char*)self, freeSize);
                {
                    u64* nx = (u64*)freeBlk[2];
                    if (nx == freeBlk) {
                        *classHead = 0;
                    } else {
                        nx[1] = freeBlk[1];
                        *(u64*)(freeBlk[1] + 0x10) = freeBlk[2];
                        if (*classHead == freeBlk) *classHead = (u64*)freeBlk[2];
                        freeBlk[2] = 0xDECAFBADull;
                        freeBlk[1] = 0xDECAFBADull;
                    }
                }
                unk248 = (u64**)&self->currentFree;
                if (freeBlk == (u64*)self->nextMerge) *(u64**)&self->nextMerge = *unk248;
                --self->numFreeBlocks;
                if (sum) {
                    *freeBlk = sum;
                    FreeListInsert(ClassHead((char*)self, sum), freeBlk);
                    freeSize = curFreeSize;
                    ++self->numFreeBlocks;
                    curFreeBlk = freeBlk;
                }
                _mm_mfence();
                payload = (char*)&nextBlk->payload;
                blockSize = (u32)lastHdr & 0xFFFFFFFCu;
                payloadSize = blockSize - 0x10;
                if (savedHeader & 2) {
                    function = *(void(__fastcall****)(void*, void*, void*, u64)) & payload[payloadSize - 8];
                    (**function)(function, oldPayload, payload, blockSize - 0x18);
                    *(void****)((char*)oldPayload + blockSize - 0x18) = (void***)function;
                    destination = oldPayload;
                    cursor = copy;
                } else {
                    if (blockSize == 0x10) goto L45;
                    if (!destination || !payload) {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    } else {
                        memmove(destination, payload, payloadSize);
                    }
                }
                firstPass = curFirstPass;
                lockBits = savedLockBits;
            L45:
                *(long long*)cursor = savedHeader;
                freeBlk = (u64*)(cursor + blockSize);
                ((Struct_140ce6670_v16*)cursor)->ownerHandle = (long long)unk08;
                unk08->payload = (long long)destination;
                *freeBlk = freeSize;
                {
                    u32 c = (u32)((freeSize + 7) >> 3) - 1;
                    if (c < 0x42) unk248 = (u64**)(&((unsigned long long*)self)[c + 7ull]);
                }
                FreeListInsert(unk248, freeBlk);
                ++self->numFreeBlocks;
                _mm_mfence();
                unk08->lockBits = lockBits;
                if ((char*)nextBlk == (char*)self->lastBlock) self->lastBlock = freeBlk;
                if (sum > freeSize) {
                    freeBlk = curFreeBlk;
                    nextBlk = (Struct_140ce6670_nextBlk*)cursor;
                    lastHdr = savedHeader;
                    goto L10;
                }
                moved = 1;
                nextBlk = (Struct_140ce6670_nextBlk*)((char*)freeBlk + freeSize);
                lastHdr = 0;
                goto L11;
            L10:
                moved = 0;
            L11:
                if ((u64)nextBlk >= (u64)self->allocEnd || !moved) {
                    roundsLeft = curRoundsLeft;
                    break;
                }
            }
        }
        {
            bool last = (roundsLeft == 1);
            curRoundsLeft = --roundsLeft;
            if (last || !(lastHdr & 1)) break;
        }
        firstPass = 1;
    }
    *pfree = freeBlk;
    return lastHdr;  // src: GUESS (low)
}

// sub_140ce69f0  name: CompactingStore::Store::UpdateFree  // src: LE_MAP (?UpdateFree@Store@CompactingStore@@AAEIAAPAUFreeBlock@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ce69f0 -- heap defragmentation pass: starting at the block *pp, walk the following
// blocks (header word: bit0 = in-use, bits 2.. = size, sentinel at heap+0x20). Free blocks are
// remembered; in-use blocks whose descriptor (block[1]) says they are relocatable (state word
// +8 flags) are locked via cmpxchg, moved down over the preceding gap (sub_140ce60c0 /
// sub_140ce7360), the gap's remainder is re-registered in the size-class free lists
// (sub_140ce6150 / sub_140ce6670), and the descriptor is unlocked. Returns the first free block
// found via *pp, and the associated header value.
u64 CompactingStore__Store::UpdateFree(u64** pp /* src: GUESS (medium) */) {
    SKD_FN(140ce69f0);
    Struct_140ce4c40* self /* src: GUESS (medium) */ = (Struct_140ce4c40*)this;
    u64* blk = *pp;  // src: GUESS (medium)
    u64* freeBlk = 0;  // src: GUESS (medium)
    u64 freeHdr = 0;  // src: GUESS (medium)
    unsigned gap = (unsigned)*blk & 0xfffffffcu;  // src: GUESS (low)
    u64* cur = (u64*)((((u64) * (unsigned*)((u64)gap + (i64)blk)) & 0xfffffffcull) + (i64)((u64)gap + (i64)blk));  // src: GUESS (high)
    u64 hdr;  // src: GUESS (high)
    u64 dst;  // src: GUESS (low)
    u64 ret;  // src: GUESS (low)
    unsigned remain;  // src: GUESS (low)
    unsigned stateWord;  // src: GUESS (low)
    u64* desc;  // src: GUESS (medium)
    u64* dstHdr;  // src: GUESS (low)
    i64 binOff;  // src: GUESS (low)
    u64* resBlk;  // src: GUESS (low)
    if (cur < (u64*)self->allocEnd) {
        do {
            hdr = *cur;
            if ((hdr & 1) == 0) {
                dst = hdr;
                remain = gap;
                if (freeBlk != 0) goto LAB_6be0;
            LAB_6bdd:
                freeBlk = cur;
                freeHdr = dst;
                gap = remain;
            } else {
                desc = (u64*)cur[1];
                stateWord = (unsigned)desc[1] & 0x7f800000u;
                dst = ((i64)blk + (u64)(stateWord >> 0x17) + 0x10) & (u64)(unsigned)~(stateWord >> 0x17);
                dstHdr = (u64*)(dst - 0x10);
                if (dstHdr == blk && (remain = gap - ((unsigned)hdr & 0xfffffffcu), remain <= gap) &&
                    (0x16 < remain - 1)) {
                    bool locked = _InterlockedCompareExchange((volatile long*)(desc + 1), stateWord | 0x80000000u, stateWord) == (long)stateWord;  // src: GUESS (low)
                    if (locked) {
                        ((void (*)(Struct_140ce4c40* heap, void* blk, unsigned size))CompactingStore_Store_RemoveFreeBlock)(self, blk, gap);
                        _mm_mfence();
                        CompactingStore_ExecuteMove((void*)dst, cur + 2, hdr);
                        *dstHdr = hdr;
                        *(u64**)(dst - 8) = desc;
                        *desc = dst;
                        dst = hdr & 0xfffffffcull;
                        *cur = dst;
                        gap = (int)(dst + 4 >> 3) - 1;
                        binOff = (u64)gap * 8 + 0x38;
                        if (0x41 < gap) binOff = 0x248;
                        if (*(u64*)(binOff + ((char*)self)) == 0) {
                            cur[1] = (u64)cur;
                            cur[2] = (u64)cur;
                        } else {
                            cur[2] = *(u64*)(binOff + ((char*)self));
                            cur[1] = *(u64*)(*(i64*)(binOff + ((char*)self)) + 8);
                            *(u64**)(*(i64*)(*(i64*)(binOff + ((char*)self)) + 8) + 0x10) = cur;
                            *(u64**)(*(i64*)(binOff + ((char*)self)) + 8) = cur;
                        }
                        *(u64**)(binOff + ((char*)self)) = cur;
                        self->numFreeBlocks = self->numFreeBlocks + 1;
                        _mm_mfence();
                        ((Struct_140ce69f0_desc*)desc)->state = stateWord;
                        desc = freeBlk;
                        ret = freeHdr;
                        if (remain == 0) {
                        LAB_6bc5:
                            blk = 0;
                            freeBlk = desc;
                            freeHdr = ret;
                        } else {
                            blk = (u64*)(dst + (i64)dstHdr);
                            *blk = remain;
                            ((void (*)(void* heap, void* blk, unsigned long long size))CompactingStore_Store_InsertFreeBlock)(self, blk, (unsigned)remain);  // mov r8d, r15d
                            resBlk = blk;
                            ret = ((long long (*)(void* heap, void* blk, unsigned char a))CompactingStore_Store_PushFree)(self, &resBlk, 0);
                            desc = resBlk;
                            if (resBlk != blk) goto LAB_6bc5;
                        }
                        gap = remain;
                        if (cur < freeBlk) goto LAB_6bdd;
                    }
                }
            }
        LAB_6be0:
            cur = (u64*)((i64)cur + (hdr & 0xfffffffcull));
        } while (blk != 0 && cur < (u64*)self->allocEnd);
        if (gap == 0 && freeBlk == 0) {
            hdr = freeHdr;
            do {
                freeHdr = hdr;
                if ((u64*)self->allocEnd <= cur) break;
                freeHdr = *cur;
                blk = cur;
                if ((freeHdr & 1) != 0) blk = (u64*)((i64)cur + (freeHdr & 0xfffffffcull));
                if ((freeHdr & 1) != 0) {
                    freeHdr = hdr;
                    cur = freeBlk;
                }
                freeBlk = cur;
                cur = blk;
                hdr = freeHdr;
            } while (freeBlk == 0);
        }
    }
    *pp = freeBlk;
    return freeHdr;  // src: GUESS (low)
}

// sub_140ce6c70  name: CompactingStore::Store::MergeBlockList  // src: FO4_PDB (?MergeBlockList@Store@CompactingStore@@AEAAPEAUBlockHeader@2@AEAPEAUFreeBlock@2@PEAU32@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 5.2)
// sub_140ce6c70 -- heap-chunk coalescing pass: walks the chunk list from *head, merges following free
// chunks (bit 0 of the size word clear) into the current one and re-files it into the size-class bin
// (bins at heap+0x48.., overflow bin at +0x248, live-count dword at +0x290). PARTIAL: transcribed from the
// decompiled control flow; the 0xdecafbad sentinel bookkeeping is kept literally, not verified by diff.
unsigned long long* CompactingStore__Store::MergeBlockList(void* head__p, unsigned long long* lim) {
    SKD_FN(140ce6c70);
    Struct_140ce4c40* self = (Struct_140ce4c40*)this;
    Struct_140ce6c70_head* head = (Struct_140ce6c70_head*)head__p;
    unsigned long long* listHead = (unsigned long long*)head->listHead;  // src: GUESS (medium)
    unsigned long long* chunk = listHead;  // src: GUESS (medium)
    unsigned long long* cursor = lim;  // src: GUESS (low)
    while (chunk != 0) {
        unsigned long long chunkSize = chunk[0];  // src: GUESS (medium)
        unsigned long long* binNext = (unsigned long long*)chunk[2];  // src: GUESS (medium)
        unsigned long long* resume = chunk;  // src: GUESS (low)
        if (lim <= chunk) resume = cursor;
        cursor = (unsigned long long*)((char*)chunk + chunkSize);
        Struct_140ce6c70_merged* merged = (Struct_140ce6c70_merged*)chunk;  // src: GUESS (low)
        unsigned long long mergedSize = chunkSize;  // src: GUESS (low)
        unsigned long long nextSize = 0;  // src: GUESS (low)
        if ((char*)cursor < (char*)self->allocEnd && (nextSize = *cursor, (nextSize & 1) == 0)) {
            unsigned int binIndex = (unsigned int)((chunkSize + 7) >> 3) - 1;  // src: GUESS (low)
            if (binIndex < 0x42)
                merged = (Struct_140ce6c70_merged*)(((char*)self) + ((unsigned long long)binIndex + 7) * 8);
            else
                merged = (Struct_140ce6c70_merged*)&self->currentFree;  // src: GUESS (low)
            if (binNext == chunk) {
                merged->blockSize = 0;
            } else {
                binNext[1] = chunk[1];
                *(unsigned long long*)(chunk[1] + 0x10) = chunk[2];
                if (merged->blockSize == (unsigned long long)chunk) merged->blockSize = chunk[2];
                chunk[2] = 0xdecafbadull;
                chunk[1] = 0xdecafbadull;
            }
            unsigned long long* bin = &self->currentFree;  // src: GUESS (low)
            if (chunk == (unsigned long long*)self->nextMerge) self->nextMerge = *bin;
            self->numFreeBlocks = self->numFreeBlocks - 1;
            do {
                merged = (Struct_140ce6c70_merged*)cursor;
                binIndex = (unsigned int)((nextSize + 7) >> 3) - 1;
                cursor = bin;
                if (binIndex < 0x42) cursor = (unsigned long long*)(((char*)self) + ((unsigned long long)binIndex + 7) * 8);
                if ((unsigned long long*)merged->nextFree == (unsigned long long*)merged) {
                    *cursor = 0;
                } else {
                    ((unsigned long long*)merged->nextFree)[1] = merged->prevFree;
                    ((Struct_140ce6c70_unk08*)merged->prevFree)->nextFree = merged->nextFree;
                    if (*cursor == (unsigned long long)merged) *cursor = merged->nextFree;
                    merged->nextFree = 0xdecafbadull;
                    merged->prevFree = 0xdecafbadull;
                }
                if ((unsigned long long*)merged == (unsigned long long*)self->nextMerge) self->nextMerge = *bin;
                self->numFreeBlocks = self->numFreeBlocks - 1;
                mergedSize += nextSize;
                cursor = (unsigned long long*)((char*)merged + nextSize);
            } while ((char*)cursor < (char*)self->allocEnd && (nextSize = *cursor, (nextSize & 1) == 0));
            chunk[0] = mergedSize;
            binIndex = (unsigned int)((mergedSize + 7) >> 3) - 1;
            if (binIndex < 0x42) bin = (unsigned long long*)(((char*)self) + ((unsigned long long)binIndex + 7) * 8);
            if (*bin == 0) {
                chunk[1] = (unsigned long long)chunk;
                chunk[2] = (unsigned long long)chunk;
            } else {
                chunk[2] = *bin;
                chunk[1] = *(unsigned long long*)(*bin + 8);
                *(unsigned long long*)(*(char**)(*bin + 8) + 0x10) = (unsigned long long)chunk;
                *(unsigned long long*)(*bin + 8) = (unsigned long long)chunk;
            }
            *bin = (unsigned long long)chunk;
            self->numFreeBlocks = self->numFreeBlocks + 1;
        }
        if ((unsigned long long*)merged == (unsigned long long*)self->lastBlock) self->lastBlock = chunk;
        cursor = resume;
        if (chunkSize < mergedSize) {
            listHead = (unsigned long long*)head->listHead;
            chunk = listHead;
        } else {
            chunk = 0;
            if (binNext != listHead) chunk = binNext;
        }
    }
    return cursor;  // src: GUESS (low)
}

// sub_140ce6fd0  name: CompactingStore::Store::QBlockIsValid  // src: FO4_PDB (CompactingStore::Store::QBlockIsValid, Diaphora partial match (Local affinity, ratio 0.908), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates a heap block header and its links within an allocator arena.
bool CompactingStore__Store::QBlockIsValid(void* a2__p) {
    SKD_FN(140ce6fd0);
    Struct_140ce70a0* object /* src: GUESS (low) */ = (Struct_140ce70a0*)this;
    Struct_140ce6fd0_a2* block = (Struct_140ce6fd0_a2*)a2__p;
    uint64_t unk00 = block->sizeAndFlags;
    uint64_t unk10 = object->unk10;
    if ((unk00 & 1) != 0) {
        if ((uint64_t)block < unk10)
            return false;
        uint64_t unk20 = (uint64_t)object->storeEnd;
        if ((uint64_t)block > unk20)
            return false;
        uint64_t unk08 = block->prevFree;
        uint64_t unk258 = object->unk258;
        if ((((uint8_t)unk08 - (uint8_t)unk258) & 0xF) != 0 || unk08 < unk258 || unk08 >= object->unk28)
            return false;
        if (*(uint64_t*)unk08 - 0x10 != (uint64_t)block)
            return false;
        if ((uint64_t)block + (unk00 & 0xFFFFFFFCu) > unk20)
            return false;
        return true;
    } else {
        if ((uint64_t)block < unk10)
            return false;
        uint64_t unk20 = (uint64_t)object->storeEnd;
        if ((uint64_t)block > unk20)
            return false;
        if ((unk00 & 3) != 0)
            return false;
        if (unk00 < 0x18)
            return false;
        if (unk00 > object->unk288)
            return false;
        Struct_140ce6fd0_v8* nextFree = (Struct_140ce6fd0_v8*)block->nextFree;
        if ((uint64_t)nextFree < unk10 || (uint64_t)nextFree > unk20)
            return false;
        Struct_140ce6fd0_v9* unk08 = (Struct_140ce6fd0_v9*)block->prevFree;
        if ((uint64_t)unk08 < unk10 || (uint64_t)unk08 > unk20)
            return false;
        if ((uint64_t*)nextFree->prev != (uint64_t*)block)
            return false;
        if ((uint64_t*)unk08->next != (uint64_t*)block)
            return false;
        if ((*(uint8_t*)unk08 & 1) != 0)
            return false;
        if ((*(uint8_t*)nextFree & 1) != 0)
            return false;
        if ((uint64_t)block + (unk00 & 0xFFFFFFFCu) > unk20)
            return false;
        return true;
    }
}

// sub_140ce70a0  name: CompactingStore::Store::QNextBlockIsValid  // src: FO4_PDB (CompactingStore::Store::QNextBlockIsValid, exact hash of the masked bytes, unique on both sides)
// sub_140ce70a0: advance by (*a2 & ~3) bytes from a2; true if it hits a1[4] or sub_140ce6fd0 accepts it.
bool CompactingStore__Store::QNextBlockIsValid(unsigned int* apBlock /* name src: FO4_PDB */) {
    SKD_FN(140ce70a0);
    Struct_140ce70a0* store /* src: GUESS (medium) */ = (Struct_140ce70a0*)this;
    u64 off = *apBlock & 0xFFFFFFFCu;  // src: GUESS (high) low bits of the header word are flags
    unsigned int* next = (unsigned int*)((char*)apBlock + off);  // src: GUESS (medium) next entry in the chain
    if (next == (unsigned int*)store->storeEnd)  // end-of-store sentinel at +0x20
        return true;
    bool result = CompactingStore_Store_QBlockIsValid(store, next);  // src: GUESS (medium) result of the callee check
    if (result)
        return true;
    return result;
}

// sub_140ce7100  name: CompactingStore::Store::ValidateBlocks  // src: FO4_PDB (CompactingStore::Store::ValidateBlocks, Diaphora partial match (Local affinity, ratio 0.747), agrees with candidate rank 1)
void CompactingStore__Store::ValidateBlocks() {
    SKD_FN(140ce7100);
    CompactingStore__Store* store /* src: GUESS (low) */ = this;
    Struct_140ce7100_prevBlock* block = (Struct_140ce7100_prevBlock*)store->allocBase;  // src: GUESS (medium)
    Struct_140ce7100_prevBlock* prevBlock = 0;  // src: GUESS (medium)
    unsigned long long limit = store->allocEnd;  // src: GUESS (medium)
    unsigned long long stride;  // src: GUESS (medium)
    while ((unsigned long long)block < limit) {
        unsigned long long blockHeader = block->blockHeader;  // src: GUESS (medium)
        unsigned long long lowBound = (unsigned long long)store->allocBase;  // src: GUESS (medium)
        if ((blockHeader & 1) != 0) {
            // odd header: in-use block, its link must point back at this block
            if ((unsigned long long)block >= lowBound) {
                unsigned long long highBound = store->allocEnd;  // src: GUESS (medium)
                if ((unsigned long long)block <= highBound) {
                    u64* link = (u64*)block->link;  // src: GUESS (medium)
                    unsigned long long alignBase = store->storeBlockMin;  // src: GUESS (low)
                    if ((((unsigned char)(unsigned long long)link - (unsigned char)alignBase) & 0xF) == 0 &&
                        (unsigned long long)link >= alignBase &&
                        (unsigned long long)link < store->storeEnd &&
                        (unsigned long long*)(*link - 0x10) == (unsigned long long*)block) {
                        stride = blockHeader & 0xFFFFFFFCull;
                        if ((unsigned long long)block + stride <= highBound)
                            goto LABEL_26;
                    }
                }
            }
        } else if ((unsigned long long)block >= lowBound) {
            // even header: free block, validated via its forward/back neighbours
            unsigned long long highBound2 = store->allocEnd;  // src: GUESS (medium)
            if ((unsigned long long)block <= highBound2 && (blockHeader & 3) == 0 && blockHeader >= 0x18 && blockHeader <= store->free) {
                unsigned long long fwd = block->fwd;  // src: GUESS (low)
                if (fwd >= lowBound && fwd <= highBound2) {
                    unsigned long long back = block->link;  // src: GUESS (low)
                    if (back >= lowBound && back <= highBound2 &&
                        ((unsigned long long*)fwd)[1] == (unsigned long long)block &&
                        ((unsigned long long*)back)[2] == (unsigned long long)block &&
                        (((unsigned char*)back)[0] & 1) == 0 &&
                        (((unsigned char*)fwd)[0] & 1) == 0) {
                        stride = blockHeader & 0xFFFFFFFCull;
                        if ((unsigned long long)block + stride <= highBound2)
                            goto LABEL_26;
                    }
                }
            }
        }
        // block failed validation: report it, then skip by its header size
        BSprintf(str_InvalidBlock0xXPrev0xX, (unsigned long long)block, (unsigned long long)prevBlock, (unsigned long long)(prevBlock));
        stride = blockHeader & 0xFFFFFFFCull;
    LABEL_26:
        prevBlock = block;
        block = (Struct_140ce7100_prevBlock*)((char*)block + stride);
    }
}
