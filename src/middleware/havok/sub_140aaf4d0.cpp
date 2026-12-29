// name: hkArrayStreamWriter::~hkArrayStreamWriter  // src: EXE (RTTI hkArrayStreamWriter; destructor stores vtbl_1419bf118)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkArrayStreamWriter::~hkArrayStreamWriter (sub_140aaf4d0): reset vptr, release buffer via TLS allocator, set base vptr.
#include "types/hkMemoryRouter.h"
#include "types/hkArrayStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aaf4d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaf4d0_v3 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140aaf4d0_v3) == 0x10, "Struct_140aaf4d0_v3 layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bf118[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void** sub_140aaf4d0(hkArrayStreamWriter* self) {
    bool isBorrowed = self->ownerShip == 0;
    *(void**)self = hkArrayStreamWriter_vftable;
    if (isBorrowed) {
        Struct_140aaf4d0_v3* array = (Struct_140aaf4d0_v3*)self->arr;
        if (array) {
            int unk0C = array->unk0C;
            array->unk08 = 0;
            if (unk0C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(array->unk00, unk0C & 0x3FFFFFFF);
            array->unk00 = 0;
            array->unk0C = 0x80000000;
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            value->heap->blockFree((char*)array, 0x10);
            *(void**)self = hkBaseObject_vftable;
            return (void**)hkBaseObject_vftable;
        }
    }
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
