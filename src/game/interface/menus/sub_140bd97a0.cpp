// name: MenuDispatch_ForwardRefFormId  // src: GUESS (confidence: low) (reads u16 at refData+8, falls back on 0xFFFF, forwards to TLS object's vtbl+0x10)
// sub_140bd97a0: TLS-dispatch virtual call; forwards (a1, a2 or stored u16 at a1+8) to obj+0x58 vtbl[+0x10].
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd97a0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd97a0_refData {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd97a0_refData) == 0x10, "Struct_140bd97a0_refData layout");
}

namespace {
// Struct_140bd97a0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd97a0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bd97a0_tlsData) == 0x60, "Struct_140bd97a0_tlsData layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140bd97a0(Struct_140bd97a0_refData* refData /* src: GUESS (low) */, unsigned int fallbackId /* src: GUESS (medium) */) {
    unsigned short storedId;  // src: GUESS (medium)
    unsigned int formId;  // src: GUESS (medium)
    try {
        storedId = refData->memSize;
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* target = tlsData->heap;  // src: GUESS (medium)
        // 0xFFFF marks "no stored id", so fall back to the caller's id
        formId = (storedId != 0xFFFF) ? (unsigned int)storedId : fallbackId;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)target)->blockFree)(target, refData, formId);
    } catch (...) {
        throw;
    }
}
