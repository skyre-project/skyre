// name: ForwardMenuEventToThreadHandler  // src: GUESS (confidence: low) (reads a 16-bit id at self+8, fetches a TLS handler, and dispatches via vtable slot 2)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be38a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be38a0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140be38a0_self) == 0x10, "Struct_140be38a0_self layout");
}

namespace {
// Struct_140be38a0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be38a0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140be38a0_tlsData) == 0x60, "Struct_140be38a0_tlsData layout");
}

extern "C" unsigned int DAT_14325a844;

// Fetches TLS-stored object, calls its vtable slot 2 with (this, id-or-fallback).
extern "C" long long sub_140be38a0(Struct_140be38a0_self* self, unsigned int fallback) {
    try {
        unsigned int storedId = self->memSize;  // src: GUESS (medium) id read from self+8
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread block from TLS slot
        hkMemoryAllocator* handler = tlsData->heap;  // src: GUESS (low) object stored at TLS+0x58
        if ((unsigned short)storedId != 0xFFFF)
            fallback = storedId;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, self, fallback);
    } catch (...) {
        throw;
    }
}
