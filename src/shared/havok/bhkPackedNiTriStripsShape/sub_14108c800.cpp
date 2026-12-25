// name: bhkPackedNiTriStripsShape::DispatchCollisionQuery  // src: GUESS (confidence: low) (reads a ushort filter from self+8, fetches a TLS context, and dispatches a virtual call on it)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/bhkPackedNiTriStripsShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_14108c800_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c800_tlsData {
    unsigned char _pad_0[0x58];
    void** unk58;  // 58
};
static_assert(sizeof(Struct_14108c800_tlsData) == 0x60, "Struct_14108c800_tlsData layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_14108c800(bhkPackedNiTriStripsShape* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        unsigned int shapeFilter = *(unsigned short*)&self->_refCount;  // src: GUESS (low)
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void** target = (void**)tlsData->heap;  // src: GUESS (low)
        // 0xFFFF appears to be a "no filter" sentinel; otherwise it overrides the flags argument
        if ((unsigned short)shapeFilter != 0xFFFF)
            flags = shapeFilter;
        return ((__int64 (*)(void*, void*, unsigned int))(((void**)*target))[2])(target, self, flags);
    } catch (...) {
        throw;
    }
}
