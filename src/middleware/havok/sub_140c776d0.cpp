// name: hkTempDetectAllocator::bufFree  // src: HAVOK_SDK (vtable slot 0x4 of hkTempDetectAllocator, declared by hkMemoryAllocator: void bufFree(void* p, std::int32_t numBytes))
// Null-guarded critical-section wrapper: enter(a1+8), sub_140c77890, vfunc+0x20 on a1->+0x30, leave(a1+8).
#include "types/hkMemoryAllocator.h"
#include "types/hkTempDetectAllocator.h"
#include <stdint.h>

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" void sub_140c776d0(hkTempDetectAllocator* self, long long blockAddr /* src: GUESS (medium) */, unsigned int numElem) {
    if (blockAddr) {
        EnterCriticalSection(&self->lock);
        self->internalFree(blockAddr, numElem);
        hkMemoryAllocator* obj = self->child;
        obj->bufFree((void*)blockAddr, numElem);
        LeaveCriticalSection(&self->lock);
    }
}
