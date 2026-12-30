// name: TESForm::LookupFormFromIDString  // src: GUESS (confidence: medium) (parses ID text to key, looks up form, RTTI-casts into out pointer, returns parse result)
// Looks up a form by key, stores its RTTI-cast pointer to *a2, and returns the lookup's bool result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a820_outCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a820_outCast {
    void* global;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a820_outCast) == 0x8, "Struct_14017a820_outCast layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long crossCast, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420dcb20[];
extern "C" char DAT_1420db9f8[];

extern "C" bool sub_14017a820(BGSLoadGameBuffer* formIdText /* src: GUESS (medium) */, Struct_14017a820_outCast* outCast /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool parsed = formIdText->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to the target type
    outCast->global = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESGlobal_TypeDescriptor, 0);
    return parsed;  // src: GUESS (low)
}
