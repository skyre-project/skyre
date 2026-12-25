// name: Papyrus_Form_HasKeyword  // src: EXE (Papyrus native registration "Form"."HasKeyword")
// Dispatch helper: resolves a3 to an interface and forwards a4 through a vtable slot.
#include "types/BGSKeywordForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESBoundObject;

// Opaque_140a376d0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a376d0_unusedArg;
extern "C" void* TESForm_GetDescription(TESBoundObject* p);  // 1401d8a50

extern "C" void* sub_140a376d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a376d0_unusedArg* unusedArg /* src: GUESS (low) */, TESForm* form /* src: GUESS (high) */, BGSKeyword* keyword /* src: GUESS (high) */) {
    // Prefer the resolved interface; otherwise fall back to the form's reference.
    BGSKeywordForm* iface = (BGSKeywordForm*)TESForm_GetDescription((TESBoundObject*)form);  // src: GUESS (medium)
    if (iface)
        return ((void* (*)(void*, void*))(*(BGSKeywordForm_vtbl**)iface)->HasKeyword)(iface, keyword);
    TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium)
    if (ref)
        return ((void* (*)(void*, void*))(*(const TESObjectREFR_vtbl**)(ref))->HasKeywordHelper)(ref, keyword);
    return ref;
}
