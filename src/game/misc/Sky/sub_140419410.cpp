// name: Sky::LoadClimate  // src: GUESS (confidence: medium) (reads a form key from the load buffer via ReadTag3, looks up the form, casts it to TESClimate into t)
// sub_140419410: calls sub_140637ab0(a1,&key), resolves key via sub_1401e5860, dynamic-casts TESForm->TESClimate into *a2, returns the first call's bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140419410_outClimate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419410_outClimate {
    void* climate;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419410_outClimate) == 0x8, "Struct_140419410_outClimate layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4a58[];

// RTDynamicCast(form, 0, TESForm type info, TESClimate type info, 0) -> TESClimate*
extern "C" bool sub_140419410(BGSLoadGameBuffer* source /* src: GUESS (low) */, Struct_140419410_outClimate* outClimate /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = source->ReadTag3(&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    outClimate->climate = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESClimate_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
