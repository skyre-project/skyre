// name: BGSLoadGameBuffer::LoadFormID<BGSAssociationType>  // src: LE_MAP (??$LoadFormID@VBGSAssociationType@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSAssociationType@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403a5380: look up form by key via sub_140637ab0 (BGSLoadGameBuffer::LoadFormID), dynamic_cast to BGSAssociationType into *a2, return bool.
#include "types/TESForm.h"
#include "types/BGSRelationship.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e8e38[];

extern "C" bool sub_1403a5380(BGSLoadGameBuffer* key /* src: GUESS (medium) */, BGSAssociationType** outAssocType /* src: GUESS (high) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = key->ReadTag3(&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    // RTTI cast (RTDynamicCast) of the looked-up form to BGSAssociationType
    *outAssocType = (BGSAssociationType*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e8e38, 0);  // src: GUESS (low)
    return found;  // src: GUESS (low)
}
