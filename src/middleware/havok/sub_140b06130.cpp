// name: hkbCharacterControllerModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbCharacterControllerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbCharacterControllerModifier)
// sub_140b06130: TLS-fetch object, vcall slot1(0xB0), tag word +8 = 0xB0, tail-call sub_140b05ff0.
#include "types/hkMemoryAllocator.h"
#include "types/hkbCharacterControllerModifier.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkbCharacterControllerModifier_ctor_05ff0(void* obj, __int64 mod);  // 140b05ff0

extern "C" __int64 sub_140b06130(__int64 mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbCharacterControllerModifier* r = (hkbCharacterControllerModifier*)obj->blockAlloc(0xB0);
    r->memSizeAndFlags = 0xB0;
    return hkbCharacterControllerModifier_ctor_05ff0(r, mod);
}
