// name: ResolveActorFromKey  // src: GUESS (confidence: low) (resolves key, dynamic-casts result to Actor)
// Resolves a key via sub_140637ab0/sub_1401e5860, dynamic-casts the form to Actor into *a2, returns the bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_140442ae0_outActor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140442ae0_outActor {
    void* actor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140442ae0_outActor) == 0x8, "Struct_140442ae0_outActor layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];

extern "C" bool sub_140442ae0(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_140442ae0_outActor* outActor /* src: GUESS (medium) */) {
    uint32_t id = 0;  // src: GUESS (medium) (key id filled by sub_140637ab0)
    bool found = key->ReadTag3((int*)&id);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(id);  // src: GUESS (medium)
    outActor->actor = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
