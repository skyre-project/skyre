// name: BGSLoadGameBuffer::LoadFormID<TESObjectANIO>  // src: LE_MAP (??$LoadFormID@VTESObjectANIO@@@BGSLoadGameBuffer@@QAE_NAAPAVTESObjectANIO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420e3a98[];

// -> false: nothing read; the form is stored as TESObjectANIO, or null if it is none
extern "C" bool sub_1407d8f20(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESObjectANIO_TypeDescriptor);
}
