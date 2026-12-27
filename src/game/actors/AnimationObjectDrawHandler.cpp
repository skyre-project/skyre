// AnimationObjectDrawHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationObjectDrawHandler.h
#include "types/Struct_1407d7ce0.h"
#include "types/TESObjectANIO.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/AnimationObjectDrawHandler.h"
#include "global_names.h"  // global names

// Opaque_1407cf0f0_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cf0f0_lookupKey;
extern "C" TESForm* TESForm_LookupByEditorID_e5910(void* p);  // 1401e5910
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void AnimationObjects_DrawAnimationObject(void* a, void* b, TESObjectANIO* c);  // 1407d8080
extern "C" void* DAT_14219e5c8;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf0f0  name: AnimationObjectDrawHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimationObjectDrawHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimationObjectDrawHandler)
// sub_1407cf0f0: look up a record via sub_1401e5910; if its tag byte at +0x1A is 'S', resolve via sub_1402f60c0 and dispatch through sub_1407d8080, else call sub_140eb1380; always returns 1.
char AnimationObjectDrawHandler::executeHandler(Actor* arActor /* name src: FO4_PDB */, Opaque_1407cf0f0_lookupKey* arPayload /* name src: FO4_PDB */) {
    SKD_FN(1407cf0f0);
    unsigned resolved;  // src: GUESS (low)
    // record is looked up from lookupKey; the tag byte at +0x1A selects the path
    TESForm* record = TESForm_LookupByEditorID_e5910(arPayload);  // src: GUESS (medium)
    TESObjectANIO* recordAlias = (TESObjectANIO*)record;  // src: GUESS (medium)
    if (record && recordAlias->formType == 0x53) {
        Struct_1407d7ce0* dispatchCtx = (Struct_1407d7ce0*)AnimationObjects_pInstance;  // src: GUESS (low)
        unsigned* resolvedOut = arActor->GetHandle(&resolved);  // src: GUESS (medium)
        AnimationObjects_DrawAnimationObject(dispatchCtx, resolvedOut, recordAlias);
        return 1;
    } else {
        BSFixedString_length(arPayload);
        return 1;
    }
}

// sub_1407d3880  name: AnimationObjectDrawHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
AnimationObjectDrawHandler* AnimationObjectDrawHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3880);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
