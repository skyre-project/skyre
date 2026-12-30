// name: hkbFootIkControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbFootIkControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbFootIkControlsModifier)
// sub_140b0a6a0: TLS-allocator dispatch; allocates 0xB0-byte object or finalizes a1 in place.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkbFootIkControlsModifier.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

// hkbFootIkControlsModifier in sub_140b0a6a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbFootIkControlsModifier_ctor(void* a, hkbFootIkControlsModifier* b);  // 140b0a580

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b0a6a0(hkbFootIkControlsModifier* mod /* src: GUESS (medium) */) {
    if (mod->variableBindingSet) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = value->heap;
        hkbFootIkControlsModifier* clone = (hkbFootIkControlsModifier*)alloc->blockAlloc(0xB0);
        clone->memSizeAndFlags = 0xB0;
        return hkbFootIkControlsModifier_ctor(clone, mod);
    }
    mod->cloneState = 3;
    mod->AddReference();
    return mod;
}
