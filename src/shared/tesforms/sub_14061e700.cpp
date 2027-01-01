// name: BGSLoadGameBuffer::LoadFormID<TESImageSpaceModifier>  // src: LE_MAP (??$LoadFormID@VTESImageSpaceModifier@@@BGSLoadGameBuffer@@QAE_NAAPAVTESImageSpaceModifier@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420dc138[];

// -> false: nothing read; the form is stored as TESImageSpaceModifier, or null if it is none
extern "C" bool sub_14061e700(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESImageSpaceModifier_TypeDescriptor);
}
