// name: hkbAttributeModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbAttributeModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbAttributeModifier)
// sub_140b05e80: if a1->+0x10 is set, allocate a 0x60 record via the TLS allocator and pass it to sub_140b05d70; else mark a1+0x42=3, call sub_140aa26b0, return a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbAttributeModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" hkbAttributeModifier* hkbAttributeModifier_ctor(hkbAttributeModifier* a, hkbAttributeModifier* b);  // 140b05d70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbAttributeModifier* sub_140b05e80(hkbAttributeModifier* mod /* src: GUESS (medium) */) {
    if (mod->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        hkbAttributeModifier* newMod = (hkbAttributeModifier*)(char*)obj->blockAlloc(0x60);
        newMod->memSizeAndFlags = 0x60;
        return hkbAttributeModifier_ctor(newMod, mod);
    } else {
        mod->cloneState = 3;
        mod->AddReference();
        return mod;
    }
}
