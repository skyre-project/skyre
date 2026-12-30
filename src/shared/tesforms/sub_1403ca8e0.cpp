// name: BGSHeadPart::GetHeadPartByName  // src: GUESS (confidence: low) (takes a name, resolves it to a form ID, dynamic-casts the result to BGSHeadPart for output)
// sub_1403ca8e0: calls sub_140637ab0 to get a key, resolves it via sub_1401e5860, dynamic-casts to BGSHeadPart into *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1403ca8e0_outPart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ca8e0_outPart {
    void* headPart;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ca8e0_outPart) == 0x8, "Struct_1403ca8e0_outPart layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e9480[];

extern "C" bool sub_1403ca8e0(BGSLoadGameBuffer* name /* src: GUESS (low) */, Struct_1403ca8e0_outPart* outPart /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium) -- id returned by BGSLoadGameBuffer::LoadFormID (sub_140637ab0)
    bool found = name->ReadTag3((int*)&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (high) -- TESForm::LookupByID result
    // RTDynamicCast to BGSHeadPart; result stored through the out pointer
    outPart->headPart = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSHeadPart_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
