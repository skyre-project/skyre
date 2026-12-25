// name: hkTempDetectAllocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkTempDetectAllocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkTempDetectAllocator.h"
#include <stdint.h>

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long hkTempDetectAllocator_internalAlloc(void* a1, void* a2, unsigned int a3);  // 140c77a20

extern "C" long long sub_140c775a0(hkTempDetectAllocator* allocator /* src: GUESS (medium) */, unsigned int size) {
    hkTempDetectAllocator* self = allocator;
    long long v4;
    long long result;
    EnterCriticalSection(&self->lock);
    hkMemoryAllocator* obj = self->child;
    v4 = (long long)obj->blockAlloc(size);
    result = hkTempDetectAllocator_internalAlloc(allocator, (void*)v4, size);
    LeaveCriticalSection(&self->lock);
    return result;
}
