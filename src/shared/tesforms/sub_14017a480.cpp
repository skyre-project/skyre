// name: BGSDialogueBranch::LoadFromTag  // src: GUESS (confidence: medium) (parses a tag string to a form key, looks up the form, dynamic-casts it to BGSDialogueBranch, and ret)
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a480_outBranch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a480_outBranch {
    void* dialogueBranch;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a480_outBranch) == 0x8, "Struct_14017a480_outBranch layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de358[];

// Looks up a key from a string, resolves the form, dynamic-casts it to BGSDialogueBranch, stores the result.
extern "C" bool sub_14017a480(BGSLoadGameBuffer* text /* src: GUESS (medium) */, Struct_14017a480_outBranch* outBranch /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = text->ReadTag3(&formKey);  // parses the tag into formKey (BGSLoadGameBuffer::LoadFormID); src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // TESForm::LookupByID; src: GUESS (low)
    outBranch->dialogueBranch = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSDialogueBranch_TypeDescriptor, 0);  // RTDynamicCast to BGSDialogueBranch (src: GUESS (low))
    return found;  // src: GUESS (low)
}
