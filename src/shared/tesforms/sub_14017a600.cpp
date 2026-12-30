// name: TESForm::ResolveActorFromSaveBuffer  // src: GUESS (confidence: low) (reads a tag via ReadTag3, looks up the form by key, dynamic_casts it to TESActorBase, called from Lo)
// sub_14017a600: resolve form id via sub_140637ab0/sub_1401e5860, dynamic_cast to TESActorBase into *a2, return bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14017a600_outActor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a600_outActor {
    void* actorBase;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a600_outActor) == 0x8, "Struct_14017a600_outActor layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de3d0[];

extern "C" bool sub_14017a600(BGSLoadGameBuffer* self /* src: GUESS (low) */, Struct_14017a600_outActor* outActor /* src: GUESS (medium) */) {
    uint32_t formKey = 0;  // src: GUESS (medium) -- parsed form id
    bool ok = self->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- form looked up from key
    outActor->actorBase = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESActorBase_TypeDescriptor, 0);  // dynamic_cast to TESActorBase
    return ok;  // src: GUESS (low)
}
