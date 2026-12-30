// name: BGSLoadGameBuffer::LoadFormID<BGSArtObject>  // src: LE_MAP (??$LoadFormID@VBGSArtObject@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSArtObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405c26f0: resolve key from string via sub_140637ab0, look up form, RTTI-cast to BGSArtObject, store to *a2, return bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <string.h>

namespace {
// Struct_1405c26f0_artOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c26f0_artOut {
    void* artObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c26f0_artOut) == 0x8, "Struct_1405c26f0_artOut layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long, void* from, void* to, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbd30[];

extern "C" bool sub_1405c26f0(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_1405c26f0_artOut* artOut /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) -- key parsed out of the string
    bool ok = key->ReadTag3(&formKey);  // src: GUESS (high) -- returned to caller
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium) -- TESForm::LookupByID
    artOut->artObject = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dbd30, 0);  // RTDynamicCast to BGSArtObject
    return ok;  // src: GUESS (low)
}
