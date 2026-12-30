// name: hkbLookAtModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbLookAtModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbLookAtModifier)
// sub_140b13bd0: fetch TLS object, allocate 0xF0 via its vtable, tag +8 with 0xF0, tail-call sub_140b13a70.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbLookAtModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" hkbLookAtModifier* hkbLookAtModifier_ctor_13a70(hkbLookAtModifier* obj, void* a);  // 140b13a70
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbLookAtModifier* sub_140b13bd0(hkbLookAtModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbLookAtModifier* clone = (hkbLookAtModifier*)obj->blockAlloc(0xF0);
    clone->memSizeAndFlags = 0xF0;
    return hkbLookAtModifier_ctor_13a70(clone, mod);
}
