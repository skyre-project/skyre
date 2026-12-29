// name: hkIArchive::hkIArchive_140cc04f0  // src: EXE (constructor, RTTI: sets the vtable of hkIArchive and the reference count)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryStreamReader.h"
#include "types/hkIArchive.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a1ba48[];
extern "C" unsigned int DAT_14325a844;
extern "C" hkMemoryStreamReader* hkMemoryStreamReader_ctor(hkMemoryStreamReader* self, const void* src, unsigned int n, int mode);  // 140cba4d0

// hkIArchive-style ctor: init header, allocate 0x28 buffer via TLS allocator, bind it.
struct Opaque_140cc04f0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkIArchive* sub_140cc04f0(hkIArchive* self, const Opaque_140cc04f0_a2* mem, unsigned int memSize, char byteswap) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkIArchive_vftable;
    *(char*)&self->byteSwap = byteswap;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkMemoryStreamReader* memoryStreamReader = (hkMemoryStreamReader*)obj->blockAlloc(0x28);
    memoryStreamReader->memSizeAndFlags = 0x28;
    self->streamReader = hkMemoryStreamReader_ctor(memoryStreamReader, mem, memSize, 2);
    return self;
}
