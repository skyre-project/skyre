// name: BSTSmallArray::Reserve  // src: GUESS (confidence: medium) (builds small-array allocator functor frame, passes header capacity to BSTArrayBase::ReserveSlot)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417f8c68[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFrame {
    unsigned long long pad;
    void* vt;
    unsigned* self;
};
}

// BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<1024>> init + call into array grow helper
extern "C" unsigned sub_1408ba500(unsigned* arrayHeader /* src: GUESS (medium) */) {
    try {
        AllocFrame frame;  // src: GUESS (medium)
        frame.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        frame.self = arrayHeader;
        // Size word: high bit is a flag, low 31 bits hold the capacity.
        unsigned capacity = *arrayHeader & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits of the size word
        // 0x102 dwords = 0x408 bytes past the header, the inline small-array storage.
        return BSTArrayBase_AddUninitialized(arrayHeader + 0x102, &frame.vt, capacity, 8);
    } catch (...) {
        throw;
    }
}
