// name: hkCpuJobThreadPool::appendTimerData  // src: HAVOK_SDK (vtable slot 0x8 of hkCpuJobThreadPool, declared by hkJobThreadPool: void appendTimerData(void* timerDataOut, hkMemoryAllocator* alloc))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>

namespace {
// Struct_1410e4fd0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e4fd0_v8 {
    long long timerStart;                    // 00  src: GUESS (low)
    long long timerEnd;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e4fd0_v8) == 0x10, "Struct_1410e4fd0_v8 layout");
}

namespace {
struct ArrData {
    Struct_1410e4fd0_v8* data;
    int size;
    unsigned cap;
};
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_1410e4fd0(hkCpuJobThreadPool* self, ArrData* timerDataOut, void*** alloc) {
    int i = 0;
    long long result;
    if (self->sharedThreadData.numThreads > 0) {
        long long* monitorStreamEnd = (long long*)(&self->workerThreads[0].monitorStreamEnd);
        do {
            if (timerDataOut->size == (int)(timerDataOut->cap & 0x3FFFFFFF))
                hkArrayUtil_reserveMore(alloc, timerDataOut, 0x10);
            ++i;
            int idx = timerDataOut->size;
            timerDataOut->size = idx + 1;
            Struct_1410e4fd0_v8* timerEntry = &timerDataOut->data[(long long)idx];
            timerEntry->timerStart = monitorStreamEnd[-1];
            result = monitorStreamEnd[0];
            monitorStreamEnd += 8;
            timerEntry->timerEnd = result;
        } while (i < self->sharedThreadData.numThreads);
    }
    return result;
}
