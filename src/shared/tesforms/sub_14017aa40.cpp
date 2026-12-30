// name: TESQuest::LookupByKeyString  // src: GUESS (confidence: medium) (parses key string via ReadTag3, looks up form by ID, dynamic_casts result to TESQuest)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14017aa40_outQuest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017aa40_outQuest {
    void* quest;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017aa40_outQuest) == 0x8, "Struct_14017aa40_outQuest layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];

// Resolves a key string to a form and stores its TESQuest dynamic_cast into *out; returns the lookup success flag.
extern "C" bool sub_14017aa40(BGSLoadGameBuffer* keyStr /* src: GUESS (medium) */, Struct_14017aa40_outQuest* outQuest /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium)
    bool ok = keyStr->ReadTag3((int*)&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    outQuest->quest = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);
    return ok;
}
