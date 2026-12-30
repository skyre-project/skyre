// name: TESGlobal::LookupByKey  // src: GUESS (confidence: medium) (parses formID from key string, looks up TESForm, dynamic-casts result to TESGlobal)
// Resolve a form from key via sub_140637ab0/sub_1401e5860, dynamic_cast it to TESGlobal into *outGlobal, return sub_140637ab0 result.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_140399ce0_outGlobal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140399ce0_outGlobal {
    void* global;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140399ce0_outGlobal) == 0x8, "Struct_140399ce0_outGlobal layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dcb20[];

extern "C" bool sub_140399ce0(BGSLoadGameBuffer* key /* src: GUESS (medium) key string */, Struct_140399ce0_outGlobal* outGlobal /* src: GUESS (medium) out TESGlobal* */) {
    unsigned int formID = 0;  // src: GUESS (medium) formID parsed from the key string
    bool parsed = key->ReadTag3((int*)&formID);  // src: GUESS (medium) parse success flag
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium) form found by ID
    outGlobal->global = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESGlobal_TypeDescriptor, 0);  // RTDynamicCast to TESGlobal
    return parsed;  // src: GUESS (low)
}
