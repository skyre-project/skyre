// name: hkVectorN::_setSize  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.680))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140c46c50(clib::hkArray* vec /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    clib::hkArray* self = vec;
    int newQuads = (size + 3) >> 2;
    int oldQuads = (self->size + 3) >> 2;
    if (oldQuads == newQuads)
        goto L4;
    if (self->capacityAndFlags < 0) {
        if (oldQuads) {
            void* unk00 = self->data;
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
        self->data = mgr->blockAlloc((unsigned int)(0x10 * newQuads));
        self->capacityAndFlags = 0x80000000;
    }
L9:
    self->size = size;
}
