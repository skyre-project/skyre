// name: hkOArchive::hkOArchive_FromMemory  // src: GUESS (confidence: medium) (sets the vtable and the byte swap flag and makes a memory stream writer over the buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab77b0: hkOArchive ctor; sets vtable/flags, allocates 0x30 buffer via TLS allocator, inits stream.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOArchive.h"
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkBufferedStreamWriter in sub_140ab77b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" char DAT_1419bfb90[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkBufferedStreamWriter_ctor_ac940(void** self, void* stream, int cap, char flag);  // 140aac940

struct Opaque_140ab77b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkOArchive* sub_140ab77b0(hkOArchive* self, Opaque_140ab77b0_a2* stream /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, char swapBytes /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkOArchive_vftable;
    *(char*)&self->byteSwap = swapBytes;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkBufferedStreamWriter* memory = (hkBufferedStreamWriter*)obj->blockAlloc(0x30);
    memory->memSizeAndFlags = 0x30;
    *(void**)&self->writer = hkBufferedStreamWriter_ctor_ac940((void**)memory, stream, cap, 0);
    return self;
}
