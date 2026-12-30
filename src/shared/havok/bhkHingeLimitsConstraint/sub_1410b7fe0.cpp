// name: DispatchWithTLSContext  // src: GUESS (confidence: low) (fetches TLS context, calls vtable slot 0x10 with a u16 id override unless 0xFFFF)
// sub_1410b7fe0: TLS-object vtable dispatch; forwards a1 with a2 overridden by *(u16*)(a1+8) unless 0xFFFF.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b7fe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7fe0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b7fe0_self) == 0x10, "Struct_1410b7fe0_self layout");
}

namespace {
// Struct_1410b7fe0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7fe0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b7fe0_tls) == 0x60, "Struct_1410b7fe0_tls layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_1410b7fe0(Struct_1410b7fe0_self* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        unsigned short id = self->memSizeAndFlags;  // src: GUESS (medium)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        char* obj = (char*)tls->heap;
        unsigned int m = flags;  // src: GUESS (medium)
        // 0xFFFF means "no override", so keep the caller's flags
        if (id != 0xFFFF)
            m = id;
        // vtable slot 2 of obj: receives the calling object and the chosen flags
        return ((long long (*)(char*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, (char*)self, m);
    } catch (...) {
        throw;
    }
}
