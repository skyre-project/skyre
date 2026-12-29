// name: hkConstraintCinfo::~hkConstraintCinfo_1410b6df0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// hkConstraintCinfo-style reset: free array buffer at +0x28 via allocator vtbl[4], reset flags, set vptr, call base dtor-like sub_141091250.
#include "types/hkMemoryAllocator.h"
#include "types/HavokConstraintCinfoRecord.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b6df0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b6df0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_1410b6df0_a1) == 0x38, "Struct_1410b6df0_a1 layout");
}

extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141864f48[];

extern "C" void sub_1410b6df0(HavokConstraintCinfoRecord* self) {
    try {
        self->elementCount = 0;
        int flags = self->flags;
        if (flags >= 0) {
            char* alloc = hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree((void*)self->unk28, (unsigned int)((flags & 0x3fffffff) * 8));
        }
        *(void**)&self->unk28 = 0;
        self->flags = 0x80000000u;
        (*(void**)self) = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
