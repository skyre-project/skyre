// name: MenuManager::ProcessMenuRequest  // src: GUESS (confidence: low) (reads 0xFFFF-sentinel slot index from request, forwards to manager vtable slot 2)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b6e70_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6e70_request {
    unsigned char _pad_0[0x8];
    unsigned short slotIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b6e70_request) == 0x10, "Struct_1410b6e70_request layout");
}

namespace {
// Struct_1410b6e70_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6e70_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b6e70_tls) == 0x60, "Struct_1410b6e70_tls layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410b6e70(Struct_1410b6e70_request* request /* src: GUESS (low) */, unsigned int defaultValue /* src: GUESS (medium) */) {
    try {
        unsigned int argValue = defaultValue;  // src: GUESS (medium)
        unsigned short slotIndex = request->slotIndex;  // src: GUESS (medium)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* manager = tls->heap;  // src: GUESS (medium)
        // 0xFFFF is a sentinel meaning "no index supplied", so keep the default
        if (slotIndex != 0xFFFF)
            argValue = slotIndex;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)manager)->blockFree)(manager, request, argValue);
    } catch (...) {
        throw;
    }
}
