#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayBase::ClearAndDeallocate  // src: GUESS (confidence: low) (zeroes count, frees buffer via allocator vtable when ownership bit is clear, resets pointer and cap )
// sub_1410615e0: TLS-scoped buffer reset/release for the record at a1 (begin/end/count/cap flag).

namespace {
// Struct_1410615e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410615e0_record {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int capFlags;                          // 0C  src: GUESS (low)
    unsigned long long scratchBuffer;           // 10  src: GUESS (medium)
    int elemCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410615e0_record) == 0x20, "Struct_1410615e0_record layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void* hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430

extern "C" void* sub_1410615e0(Struct_1410615e0_record* record /* src: GUESS (medium) record at a1 */) {
    unsigned long long end = record->scratchBuffer;  // src: GUESS (low) end pointer
    if (end == (unsigned long long)record->items)
        record->count = 0;
    int elemCount = record->elemCount;  // src: GUESS (medium) element count, 4 bytes each
    hkMemoryRouter* tlsBuf = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread buffer
    int allocSize = (4 * elemCount + 0x7f) & 0xffffff80;  // src: GUESS (medium) rounded to 128
    int alignedSize = (allocSize + 0xf) & 0xfffffff0;  // src: GUESS (medium) rounded to 16
    if (allocSize > tlsBuf->stack.slabSize ||
        end + (unsigned long long)(long long)alignedSize != (unsigned long long)tlsBuf->stack.cur ||
        (unsigned long long)tlsBuf->stack.firstNonLifoEnd == end)
        tlsBuf = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(tlsBuf, (void*)end, alignedSize);  // src: GUESS (low)
    else
        *(unsigned long long*)&tlsBuf->stack.cur = end;
    record->count = 0;
    int capFlags = record->capFlags;  // src: GUESS (low) capacity with ownership bit 0x80000000
    if (capFlags >= 0)
        tlsBuf = (hkMemoryRouter*)((void* (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc,
            record->items,
            (capFlags & 0x3fffffff) * 4);
    record->items = 0;
    record->capFlags = 0x80000000;
    return tlsBuf;  // src: GUESS (low)
}
