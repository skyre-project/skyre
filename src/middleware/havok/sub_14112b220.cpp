// name: hkpMoppCodeGenerator::resize  // src: HAVOK_SDK (between matched neighbours of the same object 0.667; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpMoppCodeGenerator::resize(void))
// Grow a byte buffer (size at +0x10, data ptr at +0x18): alloc 2*size, fill 0xCD, copy old tail, free old.
#include "types/hkpMoppCodeGenerator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" long long hkMemoryAllocator_SizedHeaderFree(void* alloc, void* p);  // 140aa3a70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14112b220(hkpMoppCodeGenerator* self) {
    unsigned int allocBytes = 2 * (unsigned int)self->bufferSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* newBuf = (char*)hkMemoryRouter_easyAlloc((void**)Value->heap, allocBytes);
    hkString_memSet(newBuf, (char*)0xCD, (char*)(uintptr_t)(unsigned int)self->bufferSize);
    hkString_memCpy(newBuf + self->bufferSize, (char*)self->codeBuffer, (char*)(intptr_t)self->bufferSize);
    char* text = (char*)self->codeBuffer;
    self->bufferSize *= 2;
    hkMemoryRouter* Value2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    long long result = hkMemoryAllocator_SizedHeaderFree(Value2->heap, text);
    self->codeBuffer = newBuf;
    return result;
}
