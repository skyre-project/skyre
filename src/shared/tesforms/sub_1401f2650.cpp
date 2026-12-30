// name: ReadSpellItemFromTag  // src: GUESS (confidence: low) (reads a tag via ReadTag3, resolves the form key, dynamic-casts the result to SpellItem into the out )
// sub_1401f2650: calls sub_140637ab0 for a bool result, resolves a form via sub_1401e5860, dynamic-casts it to SpellItem into *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f2650_outSpell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f2650_outSpell {
    void* spell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f2650_outSpell) == 0x8, "Struct_1401f2650_outSpell layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];

extern "C" bool sub_1401f2650(BGSLoadGameBuffer* text /* src: GUESS (low) */, Struct_1401f2650_outSpell* outSpell /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) - filled by sub_140637ab0 (BGSLoadGameBuffer::LoadFormID)
    bool ok = text->ReadTag3(&formKey);  // src: GUESS (medium) - bool result of the parse
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium) - form resolved from the key (TESForm::LookupByID)
    outSpell->spell = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // src: GUESS (medium) - RTDynamicCast to SpellItem
    return ok;  // src: GUESS (low)
}
