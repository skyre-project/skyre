// name: hkThreadMemory::AllocateChunk  // src: GUESS (confidence: low) (TLS-cached per-thread heap bump allocation with a slow-path fallback; Havok folder suggests hkThread)
// sub_14107aab0: TLS-cached bump-allocate fast path (align 0x80 size, 0x10 cursor bump), slow path sub_140aa3430.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107aab0_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107aab0_req {
    unsigned long long blockStart;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14107aab0_req) == 0x10, "Struct_14107aab0_req layout");
}

namespace {
// Struct_14107aab0_tls_heap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107aab0_tls_heap {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_14107aab0_tls_heap) == 0x30, "Struct_14107aab0_tls_heap layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_slowBlockFree(void* heap, void* base, int size);  // 140aa3430

extern "C" void* sub_14107aab0(Struct_14107aab0_req* request /* src: GUESS (low) */) {
    try {
        Struct_14107aab0_req* req = request;  // src: GUESS (medium)
        unsigned long long cursor = req->blockStart;  // src: GUESS (medium)
        unsigned int count = req->count;  // src: GUESS (medium)
        int bytes = (4 * count + 0x7F) & 0xFFFFFF80;  // src: GUESS (medium)
        hkMemoryRouter* tls_heap = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        int alloc_size = (bytes + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium)
        // Fast path only when the block fits and extends the current end exactly.
        if (bytes > tls_heap->stack.slabSize || cursor + (long long)alloc_size != (unsigned long long)tls_heap->stack.cur || (unsigned long long)tls_heap->stack.firstNonLifoEnd == cursor)
            return hkLifoAllocator_slowBlockFree(tls_heap, (void*)cursor, alloc_size);  // src: GUESS (low)
        *(unsigned long long*)&tls_heap->stack.cur = cursor;
        return tls_heap;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
