// name: BGSLocation::FindByName  // src: GUESS (confidence: low) (resolves a name to a form key, looks up the form, dynamic-casts the result to BGSLocation, returns f)
// sub_1403dd450: looks up a key via sub_140637ab0/sub_1401e5860, dynamic-casts to BGSLocation, stores into *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403dd450_outLocation: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dd450_outLocation {
    void* location;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd450_outLocation) == 0x8, "Struct_1403dd450_outLocation layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4318[];

extern "C" bool sub_1403dd450(BGSLoadGameBuffer* name /* src: GUESS (medium) */, Struct_1403dd450_outLocation* outLocation /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) -- filled by sub_140637ab0, used as the lookup key
    bool found = name->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTDynamicCast to BGSLocation; the result is written through the out pointer
    outLocation->location = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSLocation_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
