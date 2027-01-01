// name: BGSLoadGameBuffer::LoadFormID<TESObjectWEAP>  // src: LE_MAP (??$LoadFormID@VTESObjectWEAP@@@BGSLoadGameBuffer@@QAE_NAAPAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420df648[];

// -> false: nothing read; the form is stored as TESObjectWEAP, or null if it is none
extern "C" bool sub_1404a2180(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESObjectWEAP_TypeDescriptor);
}
