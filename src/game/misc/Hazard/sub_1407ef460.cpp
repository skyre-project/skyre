// name: BGSLoadGameBuffer::LoadFormID<BGSHazard>  // src: LE_MAP (??$LoadFormID@VBGSHazard@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSHazard@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407ef460_hazardOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ef460_hazardOut {
    void* hazard;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ef460_hazardOut) == 0x8, "Struct_1407ef460_hazardOut layout");
}

extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2a70[];

// sub_1407ef460: look up form by key from s, store RTTI-cast (TESForm->BGSHazard) into *a2, return lookup success
extern "C" bool sub_1407ef460(BGSLoadGameBuffer* keyText /* src: GUESS (medium) */, Struct_1407ef460_hazardOut* hazardOut /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) -- out-param of sub_140637ab0
    bool found = keyText->ReadTag3(&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- lookup result
    hazardOut->hazard = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSHazard_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
