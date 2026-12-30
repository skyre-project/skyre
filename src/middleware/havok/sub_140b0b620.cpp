// name: hkbFootIkModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbFootIkModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbFootIkModifier)
// sub_140b0b620: TLS-fetch, vfunc(0x100) alloc, tag word at +8, tail-call sub_140b0aaf0
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b0b620_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0b620_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbFootIkModifier)
};
static_assert(sizeof(Struct_140b0b620_v3) == 0xA, "Struct_140b0b620_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkbFootIkModifier_ctor_0aaf0(void* p, __int64 a);  // 140b0aaf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b0b620(__int64 mod /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    Struct_140b0b620_v3* footIkModifier = (Struct_140b0b620_v3*)obj->blockAlloc(0x100);
    footIkModifier->memSizeAndFlags = 0x100;
    return hkbFootIkModifier_ctor_0aaf0(footIkModifier, mod);
}
