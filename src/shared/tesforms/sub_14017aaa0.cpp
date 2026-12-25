// name: TESForm::LookupFormFromTagString  // src: GUESS (confidence: medium) (reads a u32 key from a string via ReadTag3, looks up the form by ID, dynamic-casts it, returns found)
// Calls sub_140637ab0 for a u32 key, maps it via sub_1401e5860, dynamic_casts to a TESForm/TESTopic type; stores result in *a2, returns the bool.
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de338[];

extern "C" bool sub_14017aaa0(BGSLoadGameBuffer* str /* src: GUESS (medium) */, TESForm** outForm /* src: GUESS (medium) */) {
    unsigned int key;  // src: GUESS (medium)
    key = 0;
    bool found = str->ReadTag3((int*)&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    // RTDynamicCast result is stored back through the out pointer
    *outForm = (TESForm*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESTopic_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
