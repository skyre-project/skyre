// JumpAnimEventHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JumpAnimEventHandler.h
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "types/JumpAnimEventHandler.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" unsigned int hkpCharacterContext_getState(void* a);  // 140b97880
extern "C" void bhkCharacterController_Jump(bhkCharacterController* self, float v);  // 1410645e0
extern "C" float DAT_1420a8960;
extern "C" float DAT_1420a8978;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf1e0  name: JumpAnimEventHandler::executeHandler  // src: LE_MAP (?executeHandler@JumpAnimEventHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of JumpAnimEventHandler)
// sub_1407cf1e0: if sub_140675310(a2) yields an object whose vtbl[0x78] returns nonzero and sub_140285a30(a2) is false, scale sub_1402e6f30((TESObjectREFR*)a2) and conditionally call sub_1410645e0; always returns 1.
char JumpAnimEventHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407cf1e0);
    bhkCharacterController* controller = Actor_GetCharController(actor);  // src: GUESS (low)
    if (controller && controller->GetWorldImpl() && !Actor_IsOnHorse(actor)) {
        float jumpHeight = actor->GetScale();  // src: GUESS (medium)
        jumpHeight *= fJumpHeightMin;
        unsigned int jumpState = hkpCharacterContext_getState(&controller->context);  // src: GUESS (low)
        if (jumpState == 5 && !((actor->boolFlags >> 1) & 1))
            jumpHeight *= fJumpSwimmingMult;
        // retail 0x1407cf263: both paths reach the call -- only the extra multiply is conditional. Calling it only in
        // the r == 5 case left normal jumps without their height ("jump height like 1 millimeter", play-test 11-07)
        bhkCharacterController_Jump(controller, jumpHeight);
    }
    return 1;
}

// sub_1407d4210  name: JumpAnimEventHandler::~JumpAnimEventHandler  // src: GUESS (confidence: high) (vtable store, flags bit 0 frees 0x10 bytes: scalar deleting dtor)
JumpAnimEventHandler* JumpAnimEventHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d4210);
    // Stores the vtable pointer first; bit 0 of flags requests a 0x10-byte free after that.
    (*(void**)(this)) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
