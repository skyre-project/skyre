// name: hkVectorN::_setSize  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.680))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c46c50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c46c50_self {
    void* elements;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c46c50_self) == 0x10, "Struct_140c46c50_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140c46c50(Struct_140c46c50_self* vec /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    Struct_140c46c50_self* self = vec;
    int newQuads = (size + 3) >> 2;
    int oldQuads = (self->size + 3) >> 2;
    if (oldQuads == newQuads)
        goto L4;
    if (self->capacityAndFlags < 0) {
        if (oldQuads) {
            void* unk00 = self->elements;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mgr = tls->heap;
            mgr->blockFree(unk00, (unsigned int)(0x10 * oldQuads));
            self->capacityAndFlags = 0;
        }
        if (!newQuads)
            goto L9;
    } else if (newQuads <= oldQuads) {
    L4:
        self->size = size;
        return;
    }
    {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = tls->heap;
        self->elements = mgr->blockAlloc((unsigned int)(0x10 * newQuads));
        self->capacityAndFlags = 0x80000000;
    }
L9:
    self->size = size;
}
