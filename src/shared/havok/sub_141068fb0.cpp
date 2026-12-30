// name: hkThreadMemory::FreeScratchArray  // src: GUESS (confidence: low) (TLS thread-memory block trimmed, then buffer freed via allocator vtable and capacity reset to 0x8000)
// Releases/trims a TLS-backed scratch array (a1: begin +0, count +8, cap|flag +0xC, end +0x10, size +0x18).
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141068fb0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141068fb0_arr {
    long long items;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capFlags;                          // 0C  src: GUESS (low)
    long long scratchBuffer;                    // 10  src: GUESS (medium)
    int elemCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141068fb0_arr) == 0x20, "Struct_141068fb0_arr layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" long long hkLifoAllocator_slowBlockFree(long long tls, long long p, int size);  // 140aa3430

extern "C" long long sub_141068fb0(Struct_141068fb0_arr* arr /* src: GUESS (medium) */) {
    long long end = arr->scratchBuffer;  // src: GUESS (high)
    if (end == arr->items)
        arr->count = 0;
    int elemCount = arr->elemCount;  // src: GUESS (medium)
    hkMemoryRouter* ret = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    int byteSize = (8 * elemCount + 0x7F) & 0xFFFFFF80;  // src: GUESS (medium)
    int allocSize = (byteSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium)
    if (byteSize > ret->stack.slabSize ||
        end + (long long)allocSize != (long long)ret->stack.cur ||
        (long long)ret->stack.firstNonLifoEnd == end)
        ret = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree((long long)ret, end, allocSize);  // src: GUESS (low)
    else
        *(long long*)&ret->stack.cur = end;
    arr->count = 0;
    int capFlags = arr->capFlags;  // src: GUESS (high)
    if (capFlags >= 0)
        ret = (hkMemoryRouter*)((long long (*)(void*, long long, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, arr->items, (capFlags & 0x3fffffff) * 8);
    arr->items = 0;
    arr->capFlags = 0x80000000u;
    return (long long)ret;  // src: GUESS (low)
}
