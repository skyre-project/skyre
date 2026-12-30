// name: IMenu::DispatchToThreadHandler  // src: GUESS (confidence: low) (reads u16 id at +8, fetches TLS context, calls virtual slot 0x10 on its handler)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b9d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9d00_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b9d00_self) == 0x10, "Struct_1410b9d00_self layout");
}

namespace {
// Struct_1410b9d00_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9d00_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b9d00_tls) == 0x60, "Struct_1410b9d00_tls layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410b9d00(Struct_1410b9d00_self* self /* src: GUESS (medium) */, unsigned int blockId /* src: GUESS (low) */) {
    unsigned short id = self->memSize;  // src: GUESS (medium) (u16 at +8, 0xFFFF = unset)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (thread-local context slot)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low) (dispatch object from TLS context)
    if (id != 0xFFFF)
        blockId = id;  // use the stored id when it is set
    try {
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, self, blockId);
    } catch (...) {
        throw;
    }
}
