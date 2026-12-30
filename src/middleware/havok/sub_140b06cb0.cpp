// name: hkbComputeRotationFromAxisAngleModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbComputeRotationFromAxisAngleModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbComputeRotationFromAxisAngleModifier)
// sub_140b06cb0: TLS-cached allocator call (vtbl+8 with 0x80), tags result at +8, tail-calls sub_140b06c30.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b06cb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06cb0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbComputeRotationFromAxisAngleModifier)
};
static_assert(sizeof(Struct_140b06cb0_v3) == 0xA, "Struct_140b06cb0_v3 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbComputeRotationFromAxisAngleModifier_ctor_06c30(void* self, void* mod);  // 140b06c30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b06cb0(hkbComputeRotationFromAxisAngleModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b06cb0_v3* clone = (Struct_140b06cb0_v3*)(char*)obj->blockAlloc(0x80);
    clone->memSizeAndFlags = 0x80;
    return hkbComputeRotationFromAxisAngleModifier_ctor_06c30(clone, mod);
}
