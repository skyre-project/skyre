// name: hkOArchive::hkOArchive_FromTrack  // src: GUESS (confidence: medium) (sets the vtable and the byte swap flag and makes a stream writer over a memory track)
// sub_140ab7840: hkOArchive ctor; stores vtable, flags, bool, and wraps a TLS-allocated sub-object from sub_140aaf460.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOArchive.h"
#include <intrin.h>
#include "types/hkArrayStreamWriter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab7840_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab7840_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ab7840_v6) == 0xA, "Struct_140ab7840_v6 layout");
}

extern "C" hkArrayStreamWriter* hkArrayStreamWriter_ctor(void*, void*, int);  // 140aaf460
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419bfb90[];

struct Opaque_140ab7840_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkOArchive* sub_140ab7840(hkOArchive* self, Opaque_140ab7840_a2* a2, bool a3) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(char**)self = hkOArchive_vftable;
    self->byteSwap = a3;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    Struct_140ab7840_v6* v6 = (Struct_140ab7840_v6*)obj->blockAlloc(0x20);
    v6->unk08 = 0x20;
    self->writer = hkArrayStreamWriter_ctor(v6, a2, 1);
    return self;
}
