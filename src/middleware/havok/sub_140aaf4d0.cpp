// name: hkArrayStreamWriter::~hkArrayStreamWriter  // src: EXE (RTTI hkArrayStreamWriter; destructor stores vtbl_1419bf118)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkArrayStreamWriter::~hkArrayStreamWriter (sub_140aaf4d0): reset vptr, release buffer via TLS allocator, set base vptr.
#include "types/hkMemoryRouter.h"
#include "types/_nested.h"
#include "types/hkArrayStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bf118[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void** sub_140aaf4d0(hkArrayStreamWriter* self) {
    bool isBorrowed = self->ownerShip == 0;
    *(void**)self = hkArrayStreamWriter_vftable;
    if (isBorrowed) {
        clib::hkArray* array = (clib::hkArray*)self->arr;
        if (array) {
            int unk0C = array->capacityAndFlags;
            array->size = 0;
            if (unk0C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(array->data, unk0C & 0x3FFFFFFF);
            array->data = 0;
            array->capacityAndFlags = 0x80000000;
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            value->heap->blockFree((char*)array, 0x10);
            *(void**)self = hkBaseObject_vftable;
            return (void**)hkBaseObject_vftable;
        }
    }
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
