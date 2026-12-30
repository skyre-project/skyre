// MovementHandlerAgentPlayerControlsActionTrigger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentPlayerControlsActionTrigger.h
#include "types/IMovementState.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentPlayerControlsActionTrigger.h"
#include <windows.h>
#include <stdint.h>
#include "types/PlayerControls.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
struct PlayerControls;
struct TESForm;
extern "C" char DAT_1419307b0[];
extern "C" char DAT_141930820[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned int* Actor_GetActorHandle(Actor* obj, void* out);  // 140687400
extern "C" unsigned int PlayerControls_RegisterActor(PlayerControls* handler /* src: GUESS (low) */, void* outKey /* src: GUESS (low) */);  // 1407af6f0
extern "C" PlayerControls* DAT_1431a5698;
extern "C" unsigned int DAT_14219e55c;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14324fdb8;
extern "C" char DAT_14324fdb0[];
extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void BSFixedString_Release_On_9dd60(void);

// sub_1407a5680  name: MovementHandlerAgentPlayerControlsActionTrigger::MovementHandlerAgentPlayerControlsActionTrigger  // src: LE_MAP (??0MovementHandlerAgentPlayerControlsActionTrigger@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
MovementHandlerAgentPlayerControlsActionTrigger* MovementHandlerAgentPlayerControlsActionTrigger::Construct_1407a5680() {
    SKD_FN(1407a5680);
    this->Construct();
    (*(void**)this) = MovementHandlerAgentPlayerControlsActionTrigger_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentPlayerControlsActionTrigger_vftable_IMovementHandlerAgent;
    // +0x20 lies past the known layout prefix, so it stays a raw offset write.
    this->myHandle = 0;
    return this;
}

// sub_1407a57b0  name: MovementHandlerAgentPlayerControlsActionTrigger::Activate  // src: LE_MAP (?Activate@MovementHandlerAgentPlayerControlsActionTrigger@@UAEXXZ, matched by vtable slot 0x6 of MovementHandlerAgentPlayerControlsActionTrigger)
// sub_1407a57b0: resolve key via a1->+0x10 vtable, type-check at +0x1A==0x3E, store dword to a1+0x20, optional tail-call.
void MovementHandlerAgentPlayerControlsActionTrigger::ResolveTargetActor() {
    SKD_FN(1407a57b0);
    char* obj = (char*)this->movementState;  // src: GUESS (low)
    unsigned key = ((IMovementState*)obj)->DoGetNumericID();  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // TESForm::LookupByID  // src: GUESS (medium)
    if (form && form->formType == FormType::kActorCharacter) {
        unsigned resultKey;  // src: GUESS (low)
        // result slot at +0x20 is written only for character forms
        unsigned* outKey = &this->myHandle;  // src: GUESS (medium)
        *outKey = *Actor_GetActorHandle((Actor*)form, &resultKey);
        PlayerControls* handler = PlayerControls_pInstance;  // src: GUESS (low)
        if (handler)
            PlayerControls_RegisterActor(handler, outKey);
    }
}

// sub_1407a5810  name: MovementHandlerAgentPlayerControlsActionTrigger::Deactivate  // src: LE_MAP (?Deactivate@MovementHandlerAgentPlayerControlsActionTrigger@@UAEXXZ, matched by vtable slot 0x9 of MovementHandlerAgentPlayerControlsActionTrigger)
unsigned long long MovementHandlerAgentPlayerControlsActionTrigger::RefreshStamp() {
    SKD_FN(1407a5810);
    u64 stampValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    // stamp field at +0x20 is not in the header yet
    unsigned int* stampSlot = &this->myHandle;  // src: GUESS (medium)
    if (*stampSlot != BSUntypedPointerHandle_16_10_hNull) {
        if (PlayerControls_pInstance) {
            // notify listener (PlayerControls::UnregisterActor) that the stamp is about to change
            PlayerControls_pInstance->UnregisterActor(stampSlot);
            stampValue = BSUntypedPointerHandle_16_10_hNull;
        }
        *stampSlot = stampValue;
    }
    return stampValue;  // src: GUESS (low)
}

// sub_1407a58a0  name: MovementHandlerAgentPlayerControlsActionTrigger::`scalar deleting destructor'  // src: LE_MAP (??_GMovementHandlerAgentPlayerControlsActionTrigger@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentPlayerControlsActionTrigger)
// MovementHandlerAgentPlayerControlsActionTrigger ctor / scalar-deleting dtor (sub_1407a58a0).
MovementHandlerAgentPlayerControlsActionTrigger* MovementHandlerAgentPlayerControlsActionTrigger::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a58a0);
    (*(void**)this) = MovementHandlerAgentPlayerControlsActionTrigger_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentPlayerControlsActionTrigger_vftable_IMovementHandlerAgent;
    this->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests the delete path (object size 0x28)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1407a56f0  name: MovementHandlerAgentPlayerControlsActionTrigger::GetAgentType  // src: LE_MAP (?GetAgentType@MovementHandlerAgentPlayerControlsActionTrigger@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementHandlerAgentPlayerControlsActionTrigger)
// Thread-safe magic-static accessor for the "Player Controls Actions Trigger" string-like singleton at DAT_14324fdb0.
void* MovementHandlerAgentPlayerControlsActionTrigger::GetAgentType_1407a56f0() {
    SKD_FN(1407a56f0);
    try {
        if (MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_guard <= _Init_thread_epoch)
            return MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_static_data;
        crt_Init_thread_header(&MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_guard);
        if (MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_guard != -1)
            return MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_static_data;
        BSFixedString_ctor_b0f90(MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_static_data, "Player Controls Actions Trigger");
        crt_atexit(BSFixedString_Release_On_9dd60);
        crt_Init_thread_footer(&MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_guard);
        return MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0_static_data;
    } catch (...) {
        throw;
    }
}
