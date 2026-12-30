// name: hkbRotateCharacterModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbRotateCharacterModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbRotateCharacterModifier)
// sub_140b172e0: TLS-fetch per-thread allocator, allocate 0x80 bytes, tag header word, tail-call sub_140b17240.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b172e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b172e0_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbRotateCharacterModifier)
};
static_assert(sizeof(Struct_140b172e0_v3) == 0xA, "Struct_140b172e0_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkbRotateCharacterModifier_ctor_17240(void* a, __int64 b);  // 140b17240

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b172e0(__int64 source /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b172e0_v3* clone = (Struct_140b172e0_v3*)obj->blockAlloc(0x80);
    clone->memSizeAndFlags = 0x80;
    return hkbRotateCharacterModifier_ctor_17240(clone, source);
}
