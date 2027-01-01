// name: BGSLoadGameBuffer::LoadFormID<BGSArtObject>  // src: LE_MAP (??$LoadFormID@VBGSArtObject@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSArtObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420dbd30[];

// -> false: nothing read; the form is stored as BGSArtObject, or null if it is none
extern "C" bool sub_1405c26f0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSArtObject_TypeDescriptor);
}
