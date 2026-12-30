// name: Sky::LoadRegion  // src: GUESS (confidence: medium) (reads a formID via ReadTag3, looks it up with LookupByID, dynamic-casts to TESRegion, returns found )
// sub_140419470: looks up a form by key via sub_140637ab0/sub_1401e5860, dynamic-casts it to TESRegion, stores to *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140419470_outRegion: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419470_outRegion {
    void* region;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419470_outRegion) == 0x8, "Struct_140419470_outRegion layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e2098[];

extern "C" bool sub_140419470(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_140419470_outRegion* outRegion /* src: GUESS (medium) */) {
    int formID = 0;  // src: GUESS (medium)
    bool found = key->ReadTag3(&formID);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formID);  // src: GUESS (low)
    outRegion->region = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESRegion_TypeDescriptor, 0);  // src: GUESS (low)
    return found;  // src: GUESS (low)
}
