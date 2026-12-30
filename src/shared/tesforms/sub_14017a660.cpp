// name: TESAmmo_LookupByEditorID  // src: GUESS (confidence: medium) (resolves editor-ID string to form ID, looks up TESForm, dynamic-casts result to ammo type)
// Lookup form id from string, resolve to TESForm, dynamic_cast to TESAmmo into *out; return lookup result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a660_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a660_out {
    void* ammo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a660_out) == 0x8, "Struct_14017a660_out layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de2c8[];

extern "C" bool sub_14017a660(BGSLoadGameBuffer* editorId /* src: GUESS (medium) */, Struct_14017a660_out* out /* src: GUESS (medium) */) {
    int formId = 0;  // src: GUESS (medium) form id from the string lookup
    bool parsed = editorId->ReadTag3(&formId);  // src: GUESS (low) success flag of the string lookup
    TESForm* resolved = TESForm_GetFormByNumericID((unsigned)formId);  // src: GUESS (medium) resolved form
    // RTTI cast to the ammo class; the target type is passed via DAT_ globals
    out->ammo = RTDynamicCast_a97da(resolved, 0, TESForm_TypeDescriptor, TESAmmo_TypeDescriptor, 0);
    return parsed;  // src: GUESS (low)
}
