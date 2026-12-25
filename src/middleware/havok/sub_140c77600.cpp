// name: hkTempDetectAllocator::blockFree  // src: HAVOK_SDK (vtable slot 0x2 of hkTempDetectAllocator, declared by hkMemoryAllocator: void blockFree(void* p, std::int32_t numBytes))
// Frees a block and forgets that it exists.
#include <windows.h>
#include "types/hkTempDetectAllocator.h"

extern "C" void sub_140c77600(hkTempDetectAllocator* self, void* block, int bytes) {
    if (!block) return;
    auto* lock = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(lock);
    self->sub_140c77890((long long)block, bytes);
    self->child->blockFree(block, bytes);
    LeaveCriticalSection(lock);
}
