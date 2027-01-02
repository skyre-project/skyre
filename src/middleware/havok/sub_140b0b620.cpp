// name: hkbFootIkModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbFootIkModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbFootIkModifier)
// sub_140b0b620: TLS-fetch, vfunc(0x100) alloc, tag word at +8, tail-call sub_140b0aaf0
#include "types/hkMemoryAllocator.h"
#include "types/hkbFootIkModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" __int64 hkbFootIkModifier_ctor_0aaf0(void* p, __int64 a);  // 140b0aaf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b0b620(__int64 mod /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkbFootIkModifier* footIkModifier = (hkbFootIkModifier*)obj->blockAlloc(0x100);
    footIkModifier->memSizeAndFlags = 0x100;
    return hkbFootIkModifier_ctor_0aaf0(footIkModifier, mod);
}
