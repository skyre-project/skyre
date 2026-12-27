// AnticipateAttackHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnticipateAttackHandler.h
#include "types/Actor.h"
#include "types/NiObjectNET.h"
#include "types/AnticipateAttackHandler.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" long long sub_1406cbdb0(Actor* self /* src: GUESS (medium) (known name Actor::TryShieldBash) */, unsigned char matched /* src: GUESS (low) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ccd50  name: AnticipateAttackHandler::executeHandler  // src: LE_MAP (?executeHandler@AnticipateAttackHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnticipateAttackHandler)
// sub_1407ccd50: compares sub_1401544f0()->[0x5d0] with *a3 and forwards the bool result to sub_1406cbdb0; returns 1
char AnticipateAttackHandler::executeHandler(Actor* arActor /* name src: FO4_PDB */, unsigned long long* arPayload /* name src: FO4_PDB */) {
    SKD_FN(1407ccd50);
    FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium) (singleton words; slot 0x5d0 is not in NiObjectNET)
    sub_1406cbdb0(arActor, (unsigned long long)singleton->left.data == *arPayload);
    return 1;
}

// sub_1407d38e0  name: AnticipateAttackHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor: set vptr, optionally free (size 0x10), return this.
AnticipateAttackHandler* AnticipateAttackHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d38e0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
