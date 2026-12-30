// name: hkbSenseHandleModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbSenseHandleModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbSenseHandleModifier)
// sub_140b17b20: TLS-fetch, vtbl[1](this,0xE0) alloc, stamp word +8 = 0xE0, tail-call sub_140b17580(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSenseHandleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkbSenseHandleModifier in sub_140b17b20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbSenseHandleModifier_ctor_17580(void* a, void* b);  // 140b17580

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b17b20(hkbSenseHandleModifier* other /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbSenseHandleModifier* clone = (hkbSenseHandleModifier*)obj->blockAlloc(0xE0u);
    clone->memSizeAndFlags = 0xE0;
    return hkbSenseHandleModifier_ctor_17580(clone, other);
}
