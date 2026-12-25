// name: BShkbUtils::RemoveControllersFunctor::operator()  // src: FO4_PDB (BShkbUtils::RemoveControllersFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_140bdfee0: drain loop over a2 using global table, returns 0
#include "types/NiObjectNET.h"
#include "types/BSFadeNode.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331ec58[];

extern "C" long long sub_140bdfee0(void* a1, BSFadeNode* pkNode /* name src: FO4_PDB */) {
    void** i = (void**)pkNode->GetController(NiTransformController_ms_RTTI);
    while (i) {
        pkNode->RemoveController((NiTransformController*)i);
        i = (void**)pkNode->GetController(NiTransformController_ms_RTTI);
    }
    return 0;
}
