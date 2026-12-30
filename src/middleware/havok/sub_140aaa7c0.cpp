// name: hkMemoryAllocator::blockAllocBatch  // src: HAVOK_SDK (vtable slot 0x6 of hkMemoryAllocator, declared by hkMemoryAllocator: void blockAllocBatch(void* ptrsOut, std::int32_t numPtrs, std::int32_t blockSize))
// sub_140aaa7c0: for i in [0,n): out[i] = self->vfunc1(blockSize)
#include "types/hkMemoryAllocator.h"
#include "skd_ints.h"
extern "C" void sub_140aaa7c0(hkMemoryAllocator* self, void** out, int n, unsigned int blockSize /* src: GUESS (high) */) {
    if (n > 0) {
        s64 cnt = n;
        for (s64 i = 0; i < cnt; ++i)
            out[i] = self->blockAlloc(blockSize);
    }
}
