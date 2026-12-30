// name: hkOArchive::hkOArchive_FromTrack  // src: GUESS (confidence: medium) (sets the vtable and the byte swap flag and makes a stream writer over a memory track)
// sub_140ab7840: hkOArchive ctor; stores vtable, flags, bool, and wraps a TLS-allocated sub-object from sub_140aaf460.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOArchive.h"
#include <intrin.h>
#include "types/hkArrayStreamWriter.h"
#include "global_names.h"  // global names

// hkArrayStreamWriter in sub_140ab7840: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" hkArrayStreamWriter* hkArrayStreamWriter_ctor(void*, void*, int);  // 140aaf460
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419bfb90[];

struct Opaque_140ab7840_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkOArchive* sub_140ab7840(hkOArchive* self, Opaque_140ab7840_a2* array /* src: GUESS (medium) */, bool a3) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(char**)self = hkOArchive_vftable;
    self->byteSwap = a3;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkArrayStreamWriter* arrayWriter = (hkArrayStreamWriter*)obj->blockAlloc(0x20);
    arrayWriter->memSizeAndFlags = 0x20;
    self->writer = hkArrayStreamWriter_ctor(arrayWriter, array, 1);
    return self;
}
