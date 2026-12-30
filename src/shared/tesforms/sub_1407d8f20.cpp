// name: BGSLoadGameBuffer::LoadFormID<TESObjectANIO>  // src: LE_MAP (??$LoadFormID@VTESObjectANIO@@@BGSLoadGameBuffer@@QAE_NAAPAVTESObjectANIO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407d8f20: out-param lookup via sub_140637ab0, then sub_1401e5860, then RTTI cast (TESForm -> TESObjectANIO) stored to *a2; returns the lookup bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407d8f20_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d8f20_outObj {
    void* animObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d8f20_outObj) == 0x8, "Struct_1407d8f20_outObj layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e3a98[];

extern "C" bool sub_1407d8f20(BGSLoadGameBuffer* name /* src: GUESS (low) */, Struct_1407d8f20_outObj* outObj /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) out-param of sub_140637ab0
    bool found = name->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // Cast to the ANIO type via RTTI; result goes to the caller's out pointer.
    outObj->animObject = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectANIO_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
