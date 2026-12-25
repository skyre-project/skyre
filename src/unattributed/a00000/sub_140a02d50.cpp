// name: Papyrus_Actor_SetVehicle  // src: EXE (Papyrus native registration "Actor"."SetVehicle")
// sub_140a02d50: copy a form-id value from a4 (or the default global when a4 is null/same) into a3; a4 of formtype 0x3e goes to the list at a3+0x70.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140a02d50_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02d50_unusedB;
extern "C" char ExtraDataList_SetHorse(void* list, unsigned* p);  // 140172010
extern "C" unsigned DAT_14219e55c;

extern "C" char sub_140a02d50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a02d50_unusedB* unusedB /* src: GUESS (low) */, Actor* dest /* src: GUESS (medium) */, TESObjectREFR* src /* src: GUESS (medium) */) {
    unsigned formId;  // src: GUESS (medium)
    if (!src || ((char*)dest) == (char*)src) {
        formId = BSUntypedPointerHandle_16_10_hNull;
        return dest->SetCart((int*)&formId);
    }
    TESObjectREFR* typed = 0;  // src: GUESS (medium)
    if (((char*)src)[0x1a] == 0x3e) typed = src;  // formtype 0x3e is the list-backed form type
    if (typed) {
        unsigned* listFormId = src->GetHandle(&formId);  // src: GUESS (medium)
        return ExtraDataList_SetHorse(&dest->extraList, listFormId);
    }
    unsigned* resolvedFormId = src->GetHandle(&formId);  // src: GUESS (medium)
    return dest->SetCart((int*)resolvedFormId);
}
