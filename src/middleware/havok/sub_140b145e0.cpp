// name: hkbMirrorModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbMirrorModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbMirrorModifier)
// sub_140b145e0: if obj->+0x10 is non-null with count(+0x18)>0, allocate 0x58 bytes via TLS allocator and init; else set flag +0x42=3, call sub_140aa26b0, return obj.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbVariableBindingSet.h"
#include "types/hkbMirrorModifier.h"
#include "global_names.h"  // global names

// hkbMirrorModifier in sub_140b145e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void* hkbMirrorModifier_ctor_14590(char* a, hkbMirrorModifier* b);  // 140b14590
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b145e0(hkbMirrorModifier* mod /* src: GUESS (medium) */) {
    hkbVariableBindingSet* bindSet = mod->variableBindingSet;
    if (bindSet && bindSet->bindings.size > 0) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        hkbMirrorModifier* clone = (hkbMirrorModifier*)obj->blockAlloc(0x58);
        clone->memSizeAndFlags = 0x58;
        return (char*)hkbMirrorModifier_ctor_14590((char*)clone, mod);
    } else {
        mod->cloneState = 3;
        mod->AddReference();
        return (char*)mod;
    }
}
