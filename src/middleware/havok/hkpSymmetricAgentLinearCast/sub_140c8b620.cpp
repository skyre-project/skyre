// name: hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpListAgent>, by order between named slots)
// sub_140c8b620: hkBaseObject-style ctor/dtor-ish: reset fields, free buffer via global allocator, optional TLS-dispatched free.
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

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
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x16];
    void* entries;                        // 20  src: GUESS (medium)
    unsigned int entryCount;                 // 28  src: GUESS (medium)
    int capacityAndFlags;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8b620_a1) == 0x30, "Struct_140c8b620_a1 layout");
}

extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140c8b620(Struct_140c8b620_a1* self, unsigned flags) throw(...) {
    int unk2C = self->capacityAndFlags;
    self->entryCount = 0;
    if (unk2C >= 0) {
        Struct_140c8b620_g* g = (Struct_140c8b620_g*)*(void**)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned int))g->unk20)(
            hkContainerHeapAllocator_s_alloc, self->entries, (unk2C & 0x3fffffff) << 3);
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000;
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return (char*)self;
}
