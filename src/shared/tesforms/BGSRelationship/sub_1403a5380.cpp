// name: BGSLoadGameBuffer::LoadFormID<BGSAssociationType>  // src: LE_MAP (??$LoadFormID@VBGSAssociationType@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSAssociationType@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420e8e38[];

// -> false: nothing read; the form is stored as BGSAssociationType, or null if it is none
extern "C" bool sub_1403a5380(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSAssociationType_TypeDescriptor);
}
