// name: hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpListAgent>, by order between named slots)
// sub_140c8b620: hkBaseObject-style ctor/dtor-ish: reset fields, free buffer via global allocator, optional TLS-dispatched free.
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c8b620_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8b620_g {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8b620_g) == 0x28, "Struct_140c8b620_g layout");
}

namespace {
// Struct_140c8b620_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8b620_a1 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x16];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140c8b620_a1) == 0x30, "Struct_140c8b620_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140c8b620(Struct_140c8b620_a1* self, char flags) {
    int unk2C = self->unk2C;
    self->unk28 = 0;
    if (unk2C >= 0) {
        Struct_140c8b620_g* g = (Struct_140c8b620_g*)*(void**)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned int))g->unk20)(
            hkContainerHeapAllocator_s_alloc, self->unk20, (unk2C & 0x3fffffff) << 3);
    }
    self->unk20 = 0;
    self->unk2C = 0x80000000;
    self->unk00 = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return (char*)self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x30);
        return (char*)self;
    }
    unsigned short unk08 = self->unk08;
    unsigned int allocSize = (unk08 == 0xFFFF) ? 0x30u : (unsigned int)unk08;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return (char*)self;
}
