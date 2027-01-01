// ArrowReleaseHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowReleaseHandler.h
#include "types/ActorValueOwner.h"
#include "types/TESObjectWEAP.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/ArrowReleaseHandler.h"
#include "types/Actor.h"
#include "types/TESBoundObject.h"
#include "types/TESAmmo.h"
#include "global_names.h"  // global names
struct Actor;
struct EnchantmentItem;
struct InventoryEntryData;
struct MagicItem;
struct TESForm;
extern "C" float MagicItem_CalculateTotalGoldValue(MagicItem* self, Actor* p);  // 140151780
extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0
extern "C" long long InventoryEntryData_GetPoison(InventoryEntryData* self);  // 140228cb0
extern "C" void sub_140228cf0(InventoryEntryData* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cdd40  name: ArrowReleaseHandler::executeHandler  // src: LE_MAP (?executeHandler@ArrowReleaseHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ArrowReleaseHandler)
// sub_1407cdd40: resolves a form from a2+0xF8, gates on flags, runs the update/clear sequence, returns true.
char ArrowReleaseHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407cdd40);
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    InventoryEntryData* equipEntry = 0;  // src: GUESS (low)
    TESObjectWEAP* weaponForm = 0;  // src: GUESS (medium)
    if (process) {
        equipEntry = process->GetCurrentWeapon(0);
        if (equipEntry)
            weaponForm = (TESObjectWEAP*)equipEntry->object;
    }
    // gate: weapon form type check and actor flags in the high nibble
    if (weaponForm && ((weaponForm->weaponData.animationType - 7) & 0xFD) == 0 &&
        (actor->actorState1.lifeState & 0xF0000000u) >= 0x90000000u) {
        clib::BSSimpleList<ExtraDataList*>* ammoEntry = (clib::BSSimpleList<ExtraDataList*>*)equipEntry->extraLists;  // src: GUESS (low)
        BaseExtraList* ammoForm = (BaseExtraList*)(ammoEntry ? ammoEntry->item : (void*)0);  // src: GUESS (low)
        TESForm* resolved = (TESForm*)TESEnchantableForm_GetFormEnchanting(weaponForm, ammoForm);  // src: GUESS (low)
        if (resolved) {
            float value = MagicItem_CalculateTotalGoldValue((MagicItem*)resolved, actor);  // src: GUESS (low)
            int truncated = value;  // src: GUESS (low)
            float floored = truncated;  // src: GUESS (low)
            if (value - floored < 0.0f)
                floored = floored - 1.0f;
            ActorValueOwner* avBlock = &static_cast<ActorValueOwner&>(*actor);  // src: GUESS (low)
            if (avBlock->GetActorValue(0x40) >= floored)
                avBlock->ModActorValue(2, 0x40, -value);
            else
                resolved = 0;
        }
        long long handle = InventoryEntryData_GetPoison(equipEntry);  // src: GUESS (low)
        weaponForm->Fire(actor, 0, resolved, (void*)handle);
        actor->actorState1.lifeState = (actor->actorState1.lifeState & 0xFFFFFFFu) | 0xC0000000u;
        actor->DispelAlteredStates(-1);
        if (handle)
            sub_140228cf0(equipEntry);
    }
    return 1;
}

// sub_1407d3970  name: ArrowReleaseHandler::~ArrowReleaseHandler  // src: GUESS (confidence: medium) (slot 0 of ArrowReleaseHandler vtable; flag bit0 frees 0x10-byte object; resets vptr to IHandlerFunctor)
// Scalar deleting destructor: sets vptr to IHandlerFunctor<Actor,BSFixedStringCI> vftable, frees (sized 0x10) if flag bit0 set, returns this.
ArrowReleaseHandler* ArrowReleaseHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3970);
    (*(void**)(this)) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object (sized delete, 0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
