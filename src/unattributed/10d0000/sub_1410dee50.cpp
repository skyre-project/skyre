// name: DispatchRequestViaTLS  // src: GUESS (confidence: low) (fetches TLS object, calls its vtbl+0x10 with request and stored-or-fallback index; folder class unkn)
// sub_1410dee50: cloned from sub_140bd97a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410dee50: TLS-dispatch virtual call; forwards (a1, a2 or stored u16 at a1+8) to obj+0x58 vtbl[+0x10].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dee50_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dee50_request {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410dee50_request) == 0x10, "Struct_1410dee50_request layout");
}

namespace {
// Struct_1410dee50_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dee50_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410dee50_tls) == 0x60, "Struct_1410dee50_tls layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1410dee50(Struct_1410dee50_request* request /* src: GUESS (low) */, unsigned int fallbackIndex /* src: GUESS (low) */) {
    unsigned short storedIndex;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (medium)
    try {
        storedIndex = request->index;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        char* target = (char*)tls->heap;  // src: GUESS (low)
        index = (storedIndex != 0xFFFF) ? (unsigned int)storedIndex : fallbackIndex;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)target)->blockFree)(target, request, index);
    } catch (...) {
        throw;
    }
}
