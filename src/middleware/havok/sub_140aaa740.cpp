// name: hkMemoryAllocator::bufRealloc  // src: HAVOK_SDK (vtable slot 0x5 of hkMemoryAllocator, declared by hkMemoryAllocator: void* bufRealloc(void* pold, std::int32_t oldNumBytes, void* reqNumBytesInOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aaa740: vcall +0x18 get buffer, clamp min(a3,*a4) copy via sub_140aaa8a0, vcall +0x20 notify, return buffer
#include "types/hkMemoryAllocator.h"
extern "C" void hkMemUtil_memCpy(char* a, char* b, char* c);  // 140aaa8a0

extern "C" char* sub_140aaa740(hkMemoryAllocator* self, char* pold, unsigned int oldNumBytes, unsigned int* reqNumBytesInOut) {
    char* result = (char*)self->bufAlloc(reqNumBytesInOut);
    unsigned int n = *reqNumBytesInOut;
    if ((int)oldNumBytes < (int)n)
        n = oldNumBytes;
    hkMemUtil_memCpy(result, pold, (char*)(unsigned long long)n);
    self->bufFree(pold, oldNumBytes);
    return result;
}
