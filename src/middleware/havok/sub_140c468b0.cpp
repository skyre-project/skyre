// name: hkVectorN::alias  // src: HAVOK_SDK (declared in hkVectorN.h; frees its own block and uses the given one without owning it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c468b0: reset buffer record (free owned storage via TLS allocator if flagged, store new ptr/count, clear flags, then call sub_140c465c0).
#include "types/Struct_140c465c0.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkVectorN_isOk(Struct_140c465c0* self, bool* out);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_140c468b0(Struct_140c465c0* self, void* vecs, unsigned int size) {
    if (self->unk0C < 0) {
        void* unk00 = self->unk00;
        int numQuads = (self->unk08 + 3) >> 2;
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        obj->blockFree(unk00, (unsigned int)(0x10 * numQuads));
    }
    self->unk00 = vecs;
    self->unk08 = size;
    self->unk0C = 0;
    bool okFlag;
    return (bool*)hkVectorN_isOk(self, &okFlag);
}
