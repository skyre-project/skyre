// name: hkThreadMemory::bufRealloc  // src: HAVOK_SDK (vtable slot 0x5 of hkThreadMemory, declared by hkMemoryAllocator: void* bufRealloc(void* pold, std::int32_t oldNumBytes, void* reqNumBytesInOut))
// Gives a block another size by moving what is in it into a new one.
#include "types/hkMemoryAllocator.h"
extern "C" void hkMemUtil_memCpy(void* destination, const void* source, int bytes);  // 140aaa8a0: memCpy

extern "C" void* sub_1410e0f10(hkMemoryAllocator* self, void* oldBlock, int oldBytes, int* newBytes) {
    void* newBlock = self->blockAlloc(*newBytes);
    hkMemUtil_memCpy(newBlock, oldBlock, *newBytes < oldBytes ? *newBytes : oldBytes);
    self->blockFree(oldBlock, oldBytes);
    return newBlock;
}
