// name: CallThroughTlsDispatcher  // src: GUESS (confidence: low) (reads 16-bit key at +8, fetches per-thread object from TLS, dispatches via vtable slot 0x10)
// sub_140551700: TLS-resolved virtual dispatch on object with 16-bit key at a1+8.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140551700_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551700_record {
    unsigned char _pad_0[0x8];
    unsigned short byteSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140551700_record) == 0x10, "Struct_140551700_record layout");
}

namespace {
// Struct_140551700_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551700_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140551700_tls) == 0x60, "Struct_140551700_tls layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140551700(Struct_140551700_record* record /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */) {
    try {
        unsigned int key16 = record->byteSize;  // src: GUESS (medium) 16-bit key at +8
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread slot
        void* dispatcher = tls->heap;  // src: GUESS (medium) object stored at TLS +0x58
        if ((unsigned short)key16 != 0xFFFF)
            key = key16;  // a stored key overrides the argument unless it is the 0xFFFF sentinel
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)dispatcher)->blockFree)(dispatcher, record, key);
    } catch (...) {
        throw;
    }
}
