// name: hkTempDetectAllocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkTempDetectAllocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkTempDetectAllocator.h"
#include <stdint.h>

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" long long hkTempDetectAllocator_internalAlloc(void* self, void* key, unsigned int size);  // 140c77a20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c775a0(hkTempDetectAllocator* allocator /* src: GUESS (medium) */, unsigned int size) {
    hkTempDetectAllocator* self = allocator;
    long long key;
    long long result;
    EnterCriticalSection(&self->lock);
    hkMemoryAllocator* obj = self->child;
    key = (long long)obj->blockAlloc(size);
    result = hkTempDetectAllocator_internalAlloc(allocator, (void*)key, size);
    LeaveCriticalSection(&self->lock);
    return result;
}
