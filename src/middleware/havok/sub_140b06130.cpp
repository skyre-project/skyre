// name: hkbCharacterControllerModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbCharacterControllerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbCharacterControllerModifier)
// sub_140b06130: TLS-fetch object, vcall slot1(0xB0), tag word +8 = 0xB0, tail-call sub_140b05ff0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b06130_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06130_r {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbCharacterControllerModifier)
};
static_assert(sizeof(Struct_140b06130_r) == 0xA, "Struct_140b06130_r layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkbCharacterControllerModifier_ctor_05ff0(void* obj, __int64 mod);  // 140b05ff0

extern "C" __int64 sub_140b06130(__int64 mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b06130_r* r = (Struct_140b06130_r*)obj->blockAlloc(0xB0);
    r->memSizeAndFlags = 0xB0;
    return hkbCharacterControllerModifier_ctor_05ff0(r, mod);
}
