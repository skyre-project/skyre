// name: LookupTESKeyByTag  // src: GUESS (confidence: medium) (reads a tag via ReadTag3, resolves the ID through TESForm::LookupByID, dynamic-casts the result to T)
// Looks up a key, resolves the form, dynamic-casts to TESKey into *a2, returns lookup success.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14017a880_outKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a880_outKey {
    void* keyForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a880_outKey) == 0x8, "Struct_14017a880_outKey layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de188[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

extern "C" bool sub_14017a880(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_14017a880_outKey* outKey /* src: GUESS (medium) */) {
    int lookupId = 0;  // src: GUESS (medium) out-param of the key lookup
    bool found = key->ReadTag3(&lookupId);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)lookupId);  // src: GUESS (medium)
    outKey->keyForm = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESKey_TypeDescriptor, 0);
    return found;  // src: GUESS (medium)
}
