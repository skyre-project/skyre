// name: DispatchMenuCommand  // src: GUESS (confidence: low) (reads TLS per-thread object at +0x58, virtual call slot 2 with 16-bit index fallback)
// Dispatches a virtual call on the TLS-held object (+0x58), with a word-sized index from a1+8 or a2 when that index is 0xFFFF.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd95d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd95d0_self {
    unsigned char _pad_0[0x8];
    unsigned short wordIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd95d0_self) == 0x10, "Struct_140bd95d0_self layout");
}

namespace {
// Struct_140bd95d0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd95d0_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bd95d0_threadData) == 0x60, "Struct_140bd95d0_threadData layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140bd95d0(Struct_140bd95d0_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    try {
        unsigned int wordIndex = self->wordIndex;  // src: GUESS (medium) (16-bit index stored at +8)
        hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS slot holds per-thread state)
        hkMemoryAllocator* obj = threadData->heap;  // src: GUESS (medium) (object cached at TLS +0x58)
        if ((unsigned short)wordIndex != 0xFFFF)
            index = wordIndex;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, self, index);
    } catch (...) {
        throw;
    }
}
