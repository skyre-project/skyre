// ActorEquipManager -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorEquipManager/ActorEquipManager.cpp, src/game/actors/ActorEquipManager/ActorEquipManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct Actor;  // classhdr: method type
struct Struct_1406c93b0;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct TESShout;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct SavedEquipEntry;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct Struct_1406dd100;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct ActorEquipCache;  // classhdr: method type
struct ActorEquipManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void EquipObject(Actor* target /* src: GUESS (low) */, Struct_1406c93b0* listHead /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, long long resultRef /* src: GUESS (low) */);           // sub_1406dc220
    SKD_METHOD void EquipSpell(TESObjectREFR* actor /* src: GUESS (medium) */, SpellItem* spell /* src: GUESS (medium) */, long long slotId /* src: GUESS (low) */); // sub_1406dc4f0
    SKD_METHOD void EquipSpellForSlot(PlayerCharacter* apActor /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */); // sub_1406dc560
    SKD_METHOD void EquipShout(Actor* actor /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */); // sub_1406dc5d0
    SKD_METHOD void EquipSummonedWeapon(Actor* actor /* src: GUESS (high) */, TESBoundObject* object /* src: GUESS (high) */, SavedEquipEntry* list /* src: GUESS (medium) */, char* slotIn /* src: GUESS (medium) */);   // sub_1406dc610
    SKD_METHOD long long UnequipAll(Actor* actor /* src: GUESS (high) */); // sub_1406dc8a0
    SKD_METHOD void UnequipItem(Actor* actor /* src: GUESS (low) */, InventoryEntryData* slotInfo /* src: GUESS (medium) */, BGSEquipSlot* itemForm /* src: GUESS (low) */);         // sub_1406dc980
    SKD_METHOD void UnequipSpell(Actor* entry /* src: GUESS (low) */, TESBoundObject* container /* src: GUESS (low) */, BGSEquipSlot* handle /* src: GUESS (low) */); // sub_1406dcd30
    SKD_METHOD void UnequipSpell(Actor* b /* src: GUESS (low) */, TESBoundObject* c /* src: GUESS (low) */, int sel /* src: GUESS (medium) */);        // sub_1406dcda0
    SKD_METHOD void UnequipShout(Actor* first /* src: GUESS (low) */, TESShout* second /* src: GUESS (low) */);               // sub_1406dce10
    SKD_METHOD void UnequipSlot(Actor* actor /* src: GUESS (medium) */, BGSEquipSlot* query /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */);          // sub_1406dce50
    SKD_METHOD void UnequipSummonedWeapon(Actor* actorHandle /* src: GUESS (low) */, void* recordArray__p); // sub_1406dcfc0
    SKD_METHOD void ToggleEquipItem(Actor* eventSource /* src: GUESS (low) */, Struct_1406dd100* ev /* src: GUESS (medium) */, long long hand /* src: GUESS (low) */, bool twoHanded /* src: GUESS (low) */);        // sub_1406dd100
    SKD_METHOD long long ResolveEquipAction(Actor* actor /* src: GUESS (medium) */, TESBoundObject* key /* src: GUESS (low) */, char* cached /* src: GUESS (low) */); // sub_1406dd410
    SKD_METHOD unsigned long long ToggleEquipShout(Actor* form /* src: GUESS (low) */, TESBoundObject* target /* src: GUESS (low) */);    // sub_1406dd510
    SKD_METHOD long long GetDesiredUnequipSlot(Actor* self /* src: GUESS (high) */, long long equippedObject /* src: GUESS (medium) */);         // sub_1406dd720
    SKD_METHOD void RestoreLastOneHandItem(PlayerCharacter* actor /* src: GUESS (medium) */, SpellItem* item /* src: GUESS (medium) */, BGSEquipSlot* destination /* src: GUESS (medium) */); // sub_1406dd7b0
    SKD_METHOD bool IsWeaponValidForAttack(Actor* actor /* src: GUESS (high) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* expected /* src: GUESS (low) */); // sub_1406de440
    SKD_METHOD bool IsWeaponUsableByRace(Actor* actor /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* expected /* src: GUESS (low) */); // sub_1406de540
    SKD_METHOD long long FinishEquipItem(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, void* outSlot__p); // sub_1406df010
    SKD_METHOD void EquipObject(Actor* actor /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */, BaseExtraList* filterRef /* src: GUESS (medium) */, unsigned extraData /* src: GUESS (low) */, long long handler /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */); // sub_1406dc310
    SKD_METHOD unsigned long long UnequipObject(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, BaseExtraList* list /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, long long handSlot /* src: GUESS (medium) */, unsigned char queue /* src: GUESS (medium) */, unsigned char force /* src: GUESS (medium) */, unsigned char silent /* src: GUESS (medium) */, unsigned char applyNow /* src: GUESS (medium) */, long long slotToReplace /* src: GUESS (medium) */); // sub_1406dcb00
    SKD_METHOD BGSEquipSlot* GetDesiredEquipSlot(Actor* actor /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */); // sub_1406dd610
    SKD_METHOD bool IsSlotCurrentlyBeingReplaced(TESBoundObject* refr /* src: GUESS (low) */); // sub_1406dd5b0
    SKD_METHOD bool IsWeaponValidForSlot(Actor* actor /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* candidate /* src: GUESS (low) */); // sub_1406de4c0
    SKD_METHOD void ProcessEquipChange(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, ActorEquipCache* cache /* src: GUESS (low) */); // sub_1406df300

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x1];
    char isReequipAllowed;                    // 01  // src: GUESS (confidence: low) (must be set before the previous hand items are equipped again)
    unsigned char _pad_2[0x6];
};
static_assert(offsetof(ActorEquipManager, isReequipAllowed) == 0x01, "ActorEquipManager layout");
