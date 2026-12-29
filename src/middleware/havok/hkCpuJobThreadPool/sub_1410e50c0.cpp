// name: hkCpuJobThreadPool::setNumThreads  // src: HAVOK_SDK (vtable slot 0x7 of hkCpuJobThreadPool, declared by hkJobThreadPool: void setNumThreads(std::int32_t numThreads))
// sub_1410e50c0: clamp level arg to [0..11] (>=12 -> 11), step self->+0x320 toward it via up/down helpers.
#include "types/hkCpuJobThreadPool.h"
#include "skd_ints.h"

extern "C" __int64 sub_1410e50c0(hkCpuJobThreadPool* self, int n) {
    int v = n;
    s64 result = 0xB;
    if (n >= 0xC)
        v = 0xB;
    while (self->sharedThreadData.numThreads < v)
        result = self->addThread();
    while (self->sharedThreadData.numThreads > v)
        self->removeThread();
    return result;
}
