// name: hkbExtractRagdollPoseModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbExtractRagdollPoseModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbExtractRagdollPoseModifier)
// sub_140b15de0: if a1->+0x10 set, alloc 0x58 obj via TLS heap and init it; else mark a1+0x42=3, call sub_140aa26b0, return a1
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbExtractRagdollPoseModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" hkbExtractRagdollPoseModifier* hkbExtractRagdollPoseModifier_ctor_15bf0(hkbExtractRagdollPoseModifier* a, hkbExtractRagdollPoseModifier* b);  // 140b15bf0

extern "C" char* sub_140b15de0(hkbExtractRagdollPoseModifier* mod /* src: GUESS (medium) */) {
    if (mod->variableBindingSet) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = value->heap;
        hkbExtractRagdollPoseModifier* r = (hkbExtractRagdollPoseModifier*)(char*)heap->blockAlloc(0x58);
        r->memSizeAndFlags = 0x58;
        return (char*)hkbExtractRagdollPoseModifier_ctor_15bf0(r, mod);
    } else {
        mod->cloneState = 3;
        mod->AddReference();
        return (char*)mod;
    }
}
