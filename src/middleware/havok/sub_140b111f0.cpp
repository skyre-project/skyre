// name: hkbHandIkControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbHandIkControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbHandIkControlsModifier)
// sub_140b111f0: if [a1+0x10] set, allocate 0x60-byte TLS-pool object and forward to sub_140b10890; else set state 3, call sub_140aa26b0, return a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbHandIkControlsModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkbHandIkControlsModifier in sub_140b111f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" DWORD DAT_14325a844;
extern "C" long long hkbHandIkControlsModifier_ctor(char* a, char* b);  // 140b10890

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b111f0(hkbHandIkControlsModifier* other /* src: GUESS (medium) */) {
    if (other->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        hkbHandIkControlsModifier* clone = (hkbHandIkControlsModifier*)(char*)obj->blockAlloc(0x60);
        clone->memSizeAndFlags = 0x60;
        return hkbHandIkControlsModifier_ctor((char*)clone, (char*)other);
    } else {
        other->cloneState = 3;
        other->AddReference();
        return (long long)other;
    }
}
