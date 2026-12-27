// AnimationObjectLoadHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationObjectLoadHandler.h
#include "types/Struct_1407d7ce0.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/AnimationObjectLoadHandler.h"
#include "global_names.h"  // global names
struct TESObjectANIO;

// Opaque_1407cf070_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cf070_record;
extern "C" TESForm* TESForm_LookupByEditorID_e5910(void* p);  // 1401e5910
extern "C" unsigned int AnimationObjects_QueueAnimationObject(void* a, void* b, TESObjectANIO* c);  // 1407d7dc0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void* DAT_14219e5c8;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf070  name: AnimationObjectLoadHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimationObjectLoadHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimationObjectLoadHandler)
// sub_1407cf070: if a3 resolves to a record with tag 0x53 at +0x1A, forward to sub_1407d7dc0 with DAT_14219e5c8; else call sub_140eb1380. Returns 1.
char AnimationObjectLoadHandler::executeHandler(Actor* arActor /* name src: FO4_PDB */, Opaque_1407cf070_record* arPayload /* name src: FO4_PDB */) {
    SKD_FN(1407cf070);
    unsigned outBuf;  // src: GUESS (medium) (out param of TESObjectREFR::GetHandle)
    TESForm* form = TESForm_LookupByEditorID_e5910(arPayload);  // src: GUESS (medium) (TESForm::LookupByEditorID, resolved record)
    if (form && form->formType == FormType::kAnimatedObject) {
        Struct_1407d7ce0* dataPtr = (Struct_1407d7ce0*)AnimationObjects_pInstance;  // src: GUESS (low) (global passed through)
        unsigned* result = arActor->GetHandle(&outBuf);  // src: GUESS (low) (TESObjectREFR::GetHandle, returned buffer)
        AnimationObjects_QueueAnimationObject(dataPtr, result, (TESObjectANIO*)form);  // ActorEventList::AddEntry
        return 1;
    }
    BSFixedString_length(arPayload);
    return 1;
}

// sub_1407d38b0  name: AnimationObjectLoadHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>: set vptr, free if flag bit0, return this.
AnimationObjectLoadHandler* AnimationObjectLoadHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d38b0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
