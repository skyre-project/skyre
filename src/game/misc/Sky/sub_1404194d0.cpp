// name: Sky_LookupFormFromString  // src: GUESS (confidence: medium) (parses a formID string, looks up the form, dynamic-casts it)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1404194d0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404194d0_outObj {
    void* weather;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404194d0_outObj) == 0x8, "Struct_1404194d0_outObj layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from_td, void* to_td, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4a30[];
extern "C" bool sub_1404194d0(BGSLoadGameBuffer* str /* src: GUESS (medium) */, Struct_1404194d0_outObj* outObj /* src: GUESS (medium) */) {
    unsigned formID = 0;  // src: GUESS (medium)
    bool parsed = str->ReadTag3((int*)&formID);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    // RTDynamicCast from TESForm to the target type described by the two DAT_ type descriptors
    outObj->weather = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESWeather_TypeDescriptor, 0);
    return parsed;  // src: GUESS (low)
}
