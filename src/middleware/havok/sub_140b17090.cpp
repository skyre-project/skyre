// name: hkbRigidBodyRagdollControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbRigidBodyRagdollControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbRigidBodyRagdollControlsModifier)
// sub_140b17090: if a1 has a pending owner/child, allocate a 0xA0 record from TLS allocator and init via sub_140b16f10; else mark a1+0x42=3 and finalize.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbRigidBodyRagdollControlsModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char* hkbRigidBodyRagdollControlsModifier_ctor_16f10(hkbRigidBodyRagdollControlsModifier* obj, hkbRigidBodyRagdollControlsModifier* mod);  // 140b16f10

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140b17090(hkbRigidBodyRagdollControlsModifier* mod /* src: GUESS (medium) */) {
    hkbBoneIndexArray* v2;
    if (mod->variableBindingSet || ((v2 = mod->bones) != 0 && v2->variableBindingSet)) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        hkbRigidBodyRagdollControlsModifier* clone = (hkbRigidBodyRagdollControlsModifier*)obj->blockAlloc(0xA0);
        clone->memSizeAndFlags = 0xA0;
        return hkbRigidBodyRagdollControlsModifier_ctor_16f10(clone, mod);
    } else {
        mod->cloneState = 3;
        mod->AddReference();
        return (char*)mod;
    }
}
