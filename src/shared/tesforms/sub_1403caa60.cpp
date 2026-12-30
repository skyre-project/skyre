// name: TESForm::LookupFormFromString  // src: GUESS (confidence: medium) (parses a string into a key, looks up the form by ID, dynamic-casts it to the output type)
// sub_1403caa60: query key via sub_140637ab0, resolve form, dynamic-cast into *a2, return query result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1403caa60_resultOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403caa60_resultOut {
    void* race;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403caa60_resultOut) == 0x8, "Struct_1403caa60_resultOut layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e0550[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860

extern "C" bool sub_1403caa60(BGSLoadGameBuffer* query /* src: GUESS (medium) */, Struct_1403caa60_resultOut* resultOut /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium)
    bool parsed = query->ReadTag3((int*)&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    resultOut->race = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESRace_TypeDescriptor, 0);
    return parsed;  // src: GUESS (medium)
}
