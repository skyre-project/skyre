// name: BGSMusicType::LookupByEditorID  // src: GUESS (confidence: medium) (resolves editor ID to form key, looks up TESForm, RTTI-casts result to BGSMusicType)
// Looks up a form via sub_140637ab0/sub_1401e5860, dynamic-casts it to BGSMusicType into *a2, returns the lookup bool.
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_1405ea720_musicTypeOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ea720_musicTypeOut {
    void* musicType;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ea720_musicTypeOut) == 0x8, "Struct_1405ea720_musicTypeOut layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* from, long vfdelta, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de250[];

extern "C" bool sub_1405ea720(BGSLoadGameBuffer* editorId /* src: GUESS (medium) */, Struct_1405ea720_musicTypeOut* musicTypeOut /* src: GUESS (high) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = editorId->ReadTag3(&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to the music type descriptor.
    musicTypeOut->musicType = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de250, 0);
    return found;  // src: GUESS (low)
}
