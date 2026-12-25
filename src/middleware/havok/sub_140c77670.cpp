// name: hkTempDetectAllocator::bufAlloc  // src: HAVOK_SDK (vtable slot 0x3 of hkTempDetectAllocator, declared by hkMemoryAllocator: void* bufAlloc(void* reqNumBytesInOut))
// Allocates a block that may be larger than asked for, and remembers who wanted it.
#include <windows.h>
#include "types/hkTempDetectAllocator.h"

extern "C" void* hkTempDetectAllocator_internalAlloc(hkTempDetectAllocator* self, void* block, int bytes);  // 140c77a20: internalAlloc

extern "C" void* sub_140c77670(hkTempDetectAllocator* self, int* bytes) {
    auto* lock = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(lock);
    void* block = self->child->bufAlloc(bytes);
    void* result = hkTempDetectAllocator_internalAlloc(self, block, *bytes);
    LeaveCriticalSection(lock);
    return result;
}
