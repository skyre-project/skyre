// name: Papyrus_ObjectReference_SetOpen  // src: EXE (Papyrus native registration "ObjectReference"."SetOpen")
// sub_140a493d0: open/close dispatch on a3 (validate state, optional sub_1402f11b0 reset, sub_1402dfa00 with "Open"/"Close", tail-call sub_14016ff80 on a3+0x70).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140a493d0_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a493d0_ctxB;
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(void* a);  // 1401da110
extern "C" void BaseExtraList_RemoveExtraByType_0x41(void* a);  // 14016ff80
extern "C" char str_1417e0084[];
extern "C" char str_1417f814c[];

extern "C" void sub_140a493d0(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, Opaque_140a493d0_ctxB* auiStackID /* name src: FO4_PDB */, TESObjectREFR* apSelf /* name src: FO4_PDB */, bool isOpen /* src: GUESS (medium) */) {
    int openState = BGSOpenCloseForm_GetOpenState(apSelf);  // src: GUESS (medium) (BGSOpenCloseForm::GetOpenState)
    const char* actionName;  // src: GUESS (medium) ("Open" or "Close" string)
    if (isOpen) {
        // Opening: reset first when the state is 3 or 4
        if ((unsigned)(openState - 3) <= 1)
            apSelf->ActivateRef(0, 0, 0, 1, false);
        actionName = str_Open;
    } else {
        // Closing: reset first when the state is 1 or 2
        if ((unsigned)(openState - 1) <= 1)
            apSelf->ActivateRef(0, 0, 0, 1, false);
        actionName = str_Close;
    }
    apSelf->SetLastFinishedSequence((Opaque_140162670_sequence*)actionName);
    BaseExtraList_RemoveExtraByType_0x41(&apSelf->extraList);
}
