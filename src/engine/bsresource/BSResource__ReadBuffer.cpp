// BSResource__ReadBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ReadBuffer.h
#include "types/BSResource__ReadBuffer.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BSAllocationHeader.h"
#include "types/BSResourceArenaBlock.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_140edb870_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140edb870_payload;
namespace {
// Struct_140edb870_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edb870_cached {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140edb870_cached) == 0x10, "Struct_140edb870_cached layout");
}
extern "C" char* DAT_14331c418;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
// Struct_140edba70_blockData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140edba70_blockData {
    unsigned long long unk00;  // 00
};
}
namespace {
// Struct_140edba70_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140edba70_cursor {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140edba70_cursor) == 0x10, "Struct_140edba70_cursor layout");
}

// sub_140edb870  name: BSResource::ReadBuffer::KillSDM  // src: FO4_PDB (?KillSDM@ReadBuffer@BSResource@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.4)
// sub_140edb870: if cached global is set and its +8 pointer is non-null, release it via MM (aligned=true), then clear the global.
// static
void BSResource__ReadBuffer::KillSDM() {
    SKD_FN(140edb870);
    try {
        Struct_140edb870_cached* cached = (Struct_140edb870_cached*)g_BSResource_InitReadAheadArena_pBSResourceArenaBlock;  // src: GUESS (medium) global holding a cached object
        if (cached) {
            // object pointer stored at +8 of the cached block
            Opaque_140edb870_payload* payload = (Opaque_140edb870_payload*)cached->buffer;  // src: GUESS (low)
            if (payload) {
                // run the one-time init guard before first use of the MM
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(payload, true);
            }
            g_BSResource_InitReadAheadArena_pBSResourceArenaBlock = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_140edb8e0  name: BSResource::ReadBuffer::AllocateAlign  // src: FO4_PDB (?AllocateAlign@ReadBuffer@BSResource@@YAPEAX_K0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.0 above the next one)
// static
void* BSResource__ReadBuffer::AllocateAlign(unsigned int size /* src: GUESS (medium) */, unsigned int alignment /* src: GUESS (medium) */) {
    SKD_FN(140edb8e0);
    BSResourceArenaBlock* arena = (BSResourceArenaBlock*)g_BSResource_InitReadAheadArena_pBSResourceArenaBlock;  // src: GUESS (medium) global allocator state
    void* result = nullptr;  // src: GUESS (high)
    _mm_lfence();
    // Recursive lock: owner thread id at +0x28, recursion count at +0x2C.
    if (*(volatile long*)&arena->size != (long)GetCurrentThreadId()) {
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
        _mm_lfence();
        if (*(volatile long*)&arena->size == (long)threadId) {
            _InterlockedIncrement((volatile long*)&arena->refCount);
        } else {
            if (_InterlockedCompareExchange((volatile long*)&arena->refCount, 1, 0))
                return result;
            arena->size = threadId;
            _mm_sfence();
        }
    }
    unsigned int align = 0x10;  // src: GUESS (medium) default alignment, capped at 16
    if (alignment < 0x10)
        align = alignment;
    // Bump allocation: +0x8 is the current block list, +0x10 the bump cursor, +0x18 the end limit.
    if (arena->arenaStart) {
        unsigned long long* block = (unsigned long long*)arena->data;  // src: GUESS (medium)
        unsigned long long* payload = block + 2;  // src: GUESS (medium) header is two qwords
        if (align && ((unsigned int)(unsigned long long)payload & (align - 1)) != 0) {
            payload = (unsigned long long*)((char*)payload + align - ((unsigned int)(unsigned long long)payload & (align - 1)));
            block = payload - 2;
        }
        BSAllocationHeader* payloadEnd = (BSAllocationHeader*)((char*)payload + size);  // src: GUESS (medium)
        if ((unsigned long long)payloadEnd < arena->arenaEnd) {
            // Header: [0] links to the previous list head, [1] stores the size.
            block[1] = size;
            result = payload;
            *block = (unsigned long long)arena->lastBlockHeader;
            *(unsigned long long*)&arena->lastBlockHeader = (unsigned long long)block;
            arena->data = payloadEnd;
        }
    }
    return result;
}

// sub_140edb9b0  name: BSResource::ReadBuffer::Allocate  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSResource::ReadBuffer::Allocate: gives a block of the given size from the read buffers under a lock; the resource streams take their buffer from it; the function with an alignment has a second parameter)
// sub_140edb9b0 -- thread-owned bump allocator (lock word at +0x28/+0x2c on DAT_14331c418): acquire for this thread, align to 16, carve size bytes with a {next,size} header chained at +0x20; returns block or 0.
// static
void* BSResource__ReadBuffer::Allocate(unsigned size /* src: GUESS (high) */) {
    SKD_FN(140edb9b0);
    BSResourceArenaBlock* allocator = (BSResourceArenaBlock*)g_BSResource_InitReadAheadArena_pBSResourceArenaBlock;  // src: GUESS (medium) (global bump-allocator state)
    _mm_lfence();
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high) (owner id compared at +0x28)
    if ((unsigned long)allocator->size != threadId) {
        threadId = GetCurrentThreadId();
        _mm_lfence();
        if ((unsigned long)allocator->size == threadId) {
            // Already owned by this thread: just bump the recursion count.
            _InterlockedIncrement((volatile long*)&allocator->refCount);
        } else {
            // Try to take the lock word from 0 to 1.
            bool locked = _InterlockedCompareExchange((volatile long*)&allocator->refCount, 1, 0) == 0;  // src: GUESS (medium)
            if (!locked) return 0;
            allocator->size = threadId;
            _mm_sfence();
        }
    }
    void* result = 0;  // src: GUESS (medium)
    if (allocator->arenaStart != nullptr) {
        long long* header = (long long*)allocator->data;  // src: GUESS (medium) (block header, {next,size})
        long long* block = header + 2;  // src: GUESS (medium) (payload start after header)
        if (((unsigned long long)block & 0xf) != 0) {
            // Align payload to 16 bytes and move the header to sit just before it.
            block = (long long*)((long long)block + (unsigned long long)(0x10 - ((unsigned)(unsigned long long)block & 0xf)));
            header = block - 2;
        }
        unsigned long long end = (unsigned long long)size + (long long)block;  // src: GUESS (medium)
        if (end < allocator->arenaEnd) {
            ((BSAllocationHeader*)header)->blockSize = size;
            *header = (long long)allocator->lastBlockHeader;
            *(void**)&allocator->lastBlockHeader = header;
            *(unsigned long long*)&allocator->data = end;
            result = block;
        }
    }
    return result;
}

// sub_140edba70  name: BSResource::ReadBuffer::Deallocate  // src: FO4_PDB (BSResource::ReadBuffer::Deallocate, confidence: medium; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.35; callees same 0, other 0)
// sub_140edba70 -- mark the caller's block header (at p-8) with the 0x80000000 bit, advance the manager's scan cursor
// (+0x20) to the first node whose header bit31 is clear while recording the last flagged node at +0x10, and, when the
// cursor equals the end marker, release the manager's recursive spin lock (owner tid +0x28 / count +0x2c).
// static
unsigned long long BSResource__ReadBuffer::Deallocate(char* blockData /* src: GUESS (medium) */) {
    SKD_FN(140edba70);
    BSResourceArenaBlock* manager = (BSResourceArenaBlock*)g_BSResource_InitReadAheadArena_pBSResourceArenaBlock;  // src: GUESS (medium) (global manager object)
    unsigned long long result = 0;  // src: GUESS (medium) (returned value, also the end-marker compare)
    const unsigned long long flagBit = 0x80000000ull;  // src: GUESS (high) (bit31 of the block header)
    if (manager->arenaStart != nullptr) {
        ((Struct_140edba70_blockData*)blockData)[-1].unk00 = ((Struct_140edba70_blockData*)blockData)[-1].unk00 | flagBit;
        Struct_140edba70_cursor* cursor;  // src: GUESS (medium) (scan cursor, stored at +0x20)
        for (cursor = (Struct_140edba70_cursor*)manager->lastBlockHeader; cursor != 0; cursor = (Struct_140edba70_cursor*)cursor->unk00) {
            if (((unsigned long long)cursor->unk08 & flagBit) == 0) {
                result = (unsigned long long)manager->arenaStart;
                goto storeCursor;  // src: GUESS (low)
            }
            manager->data = cursor;
        }
        result = (unsigned long long)manager->arenaStart;
        *(unsigned long long*)&manager->data = result;
    storeCursor:
        *(void**)&manager->lastBlockHeader = cursor;
    }
    if ((unsigned long long)manager->data == result) {
        _mm_lfence();
        unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high) (current thread for lock owner check)
        result = threadId;
        if ((unsigned long)manager->size == threadId) {  // lock owner tid
            if (manager->refCount == 1) {  // recursion count
                manager->size = 0;
                _mm_mfence();
                return (unsigned long long)(unsigned)_InterlockedCompareExchange((long*)&manager->refCount, 0, 1);
            }
            _InterlockedDecrement((long*)&manager->refCount);
        }
    }
    return result;
}
