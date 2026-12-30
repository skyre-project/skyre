// name: DispatchToTLSHandler  // src: GUESS (confidence: low) (reads u16 at ref+8 as index with fallback, calls TLS handler vtable +0x10 with it)
// sub_140be3840: forwards (a1, word-or-a2) to the TLS-held object's vtable slot +0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be3840_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3840_ref {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140be3840_ref) == 0x10, "Struct_140be3840_ref layout");
}

namespace {
// Struct_140be3840_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3840_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140be3840_tls) == 0x60, "Struct_140be3840_tls layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" long long sub_140be3840(Struct_140be3840_ref* ref /* src: GUESS (low) */, unsigned int fallback /* src: GUESS (medium) */) {
    try {
        unsigned short value = ref->memSizeAndFlags;  // src: GUESS (low)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        char* handler = (char*)tls->heap;  // src: GUESS (medium)
        unsigned int index = (value != 0xFFFF) ? (unsigned int)value : fallback;  // src: GUESS (medium)
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, ref, index);
    } catch (...) {
        throw;
    }
}
