// name: LoadCombatStyleFormRef  // src: GUESS (confidence: low) (reads a key via ReadTag3, maps it through LookupByID, dynamic_casts the result to TESCombatStyle int)
// sub_14017a720: calls sub_140637ab0 for a key, maps it via sub_1401e5860, dynamic_casts to TESCombatStyle* into *a2, returns bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14017a720_outCombatStyle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a720_outCombatStyle {
    void* combatStyle;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a720_outCombatStyle) == 0x8, "Struct_14017a720_outCombatStyle layout");
}
extern "C" char DAT_1420de3a8[];
extern "C" char DAT_1420db9f8[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da

extern "C" bool sub_14017a720(BGSLoadGameBuffer* name /* src: GUESS (low) */, Struct_14017a720_outCombatStyle* outCombatStyle /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium)
    // ReadTag3 fills the key from the input name
    bool ok = name->ReadTag3((int*)&key);  // src: GUESS (medium)
    // TESForm::LookupByID maps the key to a form
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    // RTDynamicCast to the combat style type; result goes to the out pointer
    outCombatStyle->combatStyle = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESCombatStyle_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
