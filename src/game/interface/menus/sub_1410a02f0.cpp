// name: UIResolveObjectIdOrDefault  // src: GUESS (confidence: low) (reads u16 id at +8, uses 0xFFFF sentinel else default, then dispatches a virtual lookup on a TLS-hel)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a02f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a02f0_obj {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410a02f0_obj) == 0x10, "Struct_1410a02f0_obj layout");
}

namespace {
// Struct_1410a02f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a02f0_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410a02f0_threadData) == 0x60, "Struct_1410a02f0_threadData layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410a02f0(Struct_1410a02f0_obj* obj /* src: GUESS (low) */, unsigned int defaultValue /* src: GUESS (low) */) {
    unsigned short id = obj->memSize;  // src: GUESS (low)
    try {
        hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* context = threadData->heap;  // src: GUESS (low)
        unsigned int resolved = (id != 0xFFFF) ? (unsigned int)id : defaultValue;  // src: GUESS (low)
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)context)->blockFree)(context, obj, resolved);
    } catch (...) {
        throw;
    }
}
