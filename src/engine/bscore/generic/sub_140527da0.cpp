// name: PlayerParentCellListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<BGSActorCellEvent>::ProcessEvent, slot 1 of vtable 1418e4b90 by the exe's RTTI)
// sub_140527da0: if a2->+8 == 0 and a3 matches DAT_143230778+0x2e0, look up cell and store its float result into DAT_1420b3720.
#include "types/BGSActorCellEvent.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/BSTEventSource.h"
#include "skd.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectCELL;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860: TESForm::LookupByID
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" float DAT_1420b3720;

extern "C" BSEventNotifyControl sub_140527da0(float unused /* src: GUESS (low) */, BGSActorCellEvent* query /* src: GUESS (low) */, BSTEventSource* target_) {
    BSTEventSource* target = target_;  // EVID1 w8: the typed parameter, read as before
    (void)unused;
    if ((query->type))
        return BSEventNotifyControl::kContinue;
    TESForm* cell = 0;  // src: GUESS (medium)
    char* expected = (char*)&g_pPlayer->sinks;  // src: GUESS (low)
    if (!g_pPlayer)
        expected = 0;
    if ((char*)target == expected) {
        TESForm* form = TESForm_GetFormByNumericID(query->cellID);  // src: GUESS (medium)
        if (form->formType == FormType::kCell)
            cell = form;
        if (cell) {
            float result = TESObjectCELL_GetExteriorWaterHeight((TESObjectCELL*)cell);  // src: GUESS (medium)
            g_PlayerParentCellListener_ProcessEvent_float = result;
        }
    }
    return BSEventNotifyControl::kContinue;
}
