// name: hkbKeyframeBonesModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbKeyframeBonesModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbKeyframeBonesModifier)
// sub_140b16640: if a1 has a pending ref at +0x10 (or its +0x60 child does), allocate a 0x68 record via the TLS memory manager, tag it, and link it to a1; otherwise set flag +0x42=3 and call sub_140aa26b0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbKeyframeBonesModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" hkbKeyframeBonesModifier* hkbKeyframeBonesModifier_ctor(hkbKeyframeBonesModifier* a, hkbKeyframeBonesModifier* b);  // 140b15ee0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbKeyframeBonesModifier* sub_140b16640(hkbKeyframeBonesModifier* mod /* src: GUESS (medium) */) {
    hkbBoneIndexArray* boneList = mod->keyframedBonesList;
    if (mod->variableBindingSet || (boneList && boneList->variableBindingSet)) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm = tls->heap;
        hkbKeyframeBonesModifier* clone = (hkbKeyframeBonesModifier*)mm->blockAlloc(0x68u);
        clone->memSizeAndFlags = 0x68;
        return hkbKeyframeBonesModifier_ctor(clone, mod);
    } else {
        mod->cloneState = 3;
        mod->AddReference();
        return mod;
    }
}
