// name: hkbComputeRotationToTargetModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbComputeRotationToTargetModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbComputeRotationToTargetModifier)
// sub_140b06f00: fetch per-thread context, allocate 0xC0-byte object via vtable slot 1, tag it, forward to sub_140b06e40.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06f00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06f00_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbComputeRotationToTargetModifier)
};
static_assert(sizeof(Struct_140b06f00_v3) == 0xA, "Struct_140b06f00_v3 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned DAT_14325a844;
extern "C" long long hkbComputeRotationToTargetModifier_ctor(void* a, long long b);  // 140b06e40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b06f00(long long mod /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** obj = (void**)Value->heap;
    Struct_140b06f00_v3* clone = (Struct_140b06f00_v3*)(char*)((hkMemoryAllocator*)obj)->blockAlloc(0xC0);
    clone->memSizeAndFlags = 0xC0;
    return hkbComputeRotationToTargetModifier_ctor(clone, mod);
}
