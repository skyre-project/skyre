// name: ResolveRefFromFormKeyText  // src: GUESS (confidence: medium) (parses key text, looks up TESForm by ID, RTTI-casts to TESObjectREFR, stores via out pointer)
// sub_1408a62a0: resolve form key via sub_140637ab0/sub_1401e5860, RTTI-cast to TESObjectREFR, store at a2, tail-call sub_140736ff0(a2+8, a1)
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1408a62a0_outRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a62a0_outRef {
    unsigned char _pad_0[0x8];
    unsigned char timeStamp[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a62a0_outRef) == 0x10, "Struct_1408a62a0_outRef layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" void AITimeStamp_LoadGame(void* a, BGSLoadGameBuffer* b);  // 140736ff0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];

extern "C" void sub_1408a62a0(BGSLoadGameBuffer* formKeyText /* src: GUESS (medium) */, TESObjectREFR** outRef /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium)
    // parse the key text into a numeric form ID (BGSLoadGameBuffer::LoadFormID)
    formKeyText->ReadTag3((int*)&formKey);
    // look up the form by ID (TESForm::LookupByID)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the resolved form to TESObjectREFR (RTDynamicCast), stored through the out pointer
    *outRef = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);
    // tail call: second-stage handler on the out slot at offset 8 (LoadGameFloatWithOffset)
    AITimeStamp_LoadGame(((Struct_1408a62a0_outRef*)outRef)->timeStamp, formKeyText);
}
