// name: hkOArchive::hkOArchive_FromMemory  // src: GUESS (confidence: medium) (sets the vtable and the byte swap flag and makes a memory stream writer over the buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab77b0: hkOArchive ctor; sets vtable/flags, allocates 0x30 buffer via TLS allocator, inits stream.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOArchive.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab77b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab77b0_v8 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ab77b0_v8) == 0xA, "Struct_140ab77b0_v8 layout");
}

extern "C" char DAT_1419bfb90[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkBufferedStreamWriter_ctor_ac940(void** self, void* stream, int cap, char flag);  // 140aac940

struct Opaque_140ab77b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkOArchive* sub_140ab77b0(hkOArchive* self, Opaque_140ab77b0_a2* a2, unsigned int a3, char swapBytes /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkOArchive_vftable;
    *(char*)&self->byteSwap = swapBytes;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140ab77b0_v8* memory = (Struct_140ab77b0_v8*)obj->blockAlloc(0x30);
    memory->unk08 = 0x30;
    *(void**)&self->writer = hkBufferedStreamWriter_ctor_ac940((void**)memory, a2, a3, 0);
    return self;
}
