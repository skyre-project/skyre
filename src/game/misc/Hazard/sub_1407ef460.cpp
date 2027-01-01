// name: BGSLoadGameBuffer::LoadFormID<BGSHazard>  // src: LE_MAP (??$LoadFormID@VBGSHazard@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSHazard@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420e2a70[];

// -> false: nothing read; the form is stored as BGSHazard, or null if it is none
extern "C" bool sub_1407ef460(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSHazard_TypeDescriptor);
}
