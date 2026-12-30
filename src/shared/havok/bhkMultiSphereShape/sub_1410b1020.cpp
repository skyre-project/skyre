#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes count, frees buffer if capacity>=0 via allocator vslot, masks 0x3fffffff, sets 0x80000000 fla)
// sub_1410b1020: reset array header at a1 (count=0); if capacity>=0 call MM vslot+0x20 to free (size=(cap&0x3fffffff)*16); set ptr=0, cap=0x80000000.

namespace {
// Struct_1410b1020_arrayHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b1020_arrayHeader {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    int capacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b1020_arrayHeader) == 0x18, "Struct_1410b1020_arrayHeader layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1410b1020(Struct_1410b1020_arrayHeader* arrayHeader /* src: GUESS (high) */) {
    long long callResult;  // src: GUESS (medium)
    // reset element count
    arrayHeader->unk10 = 0;
    int capacity = arrayHeader->capacity;  // src: GUESS (medium)
    try {
        // a non-negative capacity means the buffer is owned and must be freed
        if (capacity >= 0) {
            unsigned allocSize = (unsigned)(capacity & 0x3fffffff) << 4;  // src: GUESS (medium)
            callResult = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, arrayHeader->unk08, allocSize);
        }
    } catch (...) {
        throw;
    }
    arrayHeader->unk08 = 0;
    arrayHeader->capacity = 0x80000000u;
    return callResult;  // src: GUESS (low)
}
