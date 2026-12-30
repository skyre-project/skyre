// name: hkMemoryAllocator::AllocateFromThreadBlock  // src: GUESS (confidence: low) (TLS-slot lookup, bump-pointer alignment and top check, slow-path fallback to sub_140aa3430)
// sub_14107ab30: TLS bump-allocator fast path (align size, bump top) with fallback to sub_140aa3430.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107ab30_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107ab30_alloc {
    void* blockStart;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14107ab30_alloc) == 0x10, "Struct_14107ab30_alloc layout");
}

namespace {
// Struct_14107ab30_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107ab30_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14107ab30_tls) == 0x30, "Struct_14107ab30_tls layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkLifoAllocator_slowBlockFree(void* p, __int64 v, int n);  // 140aa3430

extern "C" void* sub_14107ab30(Struct_14107ab30_alloc* allocator /* src: GUESS (low) */) {
    Struct_14107ab30_alloc* alloc = allocator;  // src: GUESS (medium) (bump allocator state)
    char* cursor = (char*)alloc->blockStart;  // src: GUESS (medium) (current bump top)
    int size = (alloc->count * 48 + 0x7F) & 0xFFFFFF80;  // src: GUESS (medium) (aligned request size)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread heap block)
    int alignedSize = (size + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium) (16-byte aligned size)
    // Fall back to the slow path if the block is too small or not at the top of the region.
    if (size > tls->stack.slabSize || cursor + alignedSize != (char*)tls->stack.cur || (char*)tls->stack.firstNonLifoEnd == cursor)
        return hkLifoAllocator_slowBlockFree(tls, (__int64)cursor, alignedSize);  // src: GUESS (low)
    tls->stack.cur = cursor;
    return tls;  // src: GUESS (low)
}
