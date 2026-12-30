// name: BGSLoadGameBuffer::LoadFormID<TESEffectShader>  // src: LE_MAP (order: between 1405dd1e0 and 1405dd250, callees or strings agree)
// sub_1405dd1f0: call sub_140637ab0 for key, look up form via sub_1401e5860, dynamic-cast to TESEffectShader, store into *a2, return bool result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405dd1f0_outShader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd1f0_outShader {
    void* effectShader;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dd1f0_outShader) == 0x8, "Struct_1405dd1f0_outShader layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd58[];

extern "C" bool sub_1405dd1f0(BGSLoadGameBuffer* text /* src: GUESS (medium) */, Struct_1405dd1f0_outShader* outShader /* src: GUESS (medium) */) {
    int formId = 0;  // src: GUESS (medium) -- out value of sub_140637ab0
    bool parsed = text->ReadTag3(&formId);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) -- form for the parsed id
    // RTDynamicCast to TESEffectShader (RTTI type descriptors DAT_1420db9f8 / DAT_1420dbd58)
    outShader->effectShader = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESEffectShader_TypeDescriptor, 0);
    return parsed;  // src: GUESS (low)
}
