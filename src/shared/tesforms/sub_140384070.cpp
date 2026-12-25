// name: SyncCharacterFromSave  // src: GUESS (confidence: medium) (called for each saved game by the command SyncCharacterFromSaveFile; the texts of the command speak of friends and henchmen)
// sub_140384070: makes a follower out of the player character of a saved game, if the file's name has some text in it: a copy of a given person
// next to a given reference, who gets the looks and things of the save and joins the player. Without a text it prints the names.
#include <string.h>
#include "ref_handle.h"
#include "script_console.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include "types/TESNPC.h"
#include "types/TESObjectCELL.h"
#include "types/TESQuest.h"
#include "types/_enums.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSRelationship;
struct TESActorBase;
struct TESForm;
struct TESNPC;
struct TESObjectREFR;

struct BGSSaveLoadManager;

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter::GetSingleton()
extern "C" BGSSaveLoadManager* DAT_143223e60;  // BGSSaveLoadManager::GetSingleton()
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* object);  // 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" TESForm* TESActorBaseData_CreateTemplateActorBase(TESNPC* person, TESNPC* same);  // 1401dcf40: TESForm::CreateFormClone
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formID);  // 1401e5860: TESForm::LookupByID
extern "C" unsigned int* TESObjectREFR_DropItemsAroundRef(void* handle, TESObjectREFR* at, TESForm* base, int count, int unk5, int unk6, float unk7, unsigned char unk8);  // 140362ab0: places new references
extern "C" int BGSRelationship_NumericValueToRelationship(int rank);  // 1403a4ba0: the index of a relationship rank
extern "C" BGSRelationship* BGSRelationship_SetRelationshipLevel(void* person, void* other, int rankIndex);  // 1403a4c00: BGSRelationship::FindOrCreateRelationship
extern "C" void sub_1403bc100(TESNPC* person, unsigned char unk2);  // sets TESNPC+0x242
extern "C" char sub_140622ff0(BGSSaveLoadManager* manager, const char* fileName, TESObjectREFR* to);  // loads the player of a save into an actor
extern "C" TESActorBase* Actor_GetActorBase(Actor* actor);  // 14069dcd0: Actor::GetActorBase
extern "C" void Actor_SetPlayerTeammate(Actor* actor, char isTeammate, char unk3);  // 1406a01c0: makes the actor a teammate of the player
extern "C" void AIProcess_ClearAll3DUpdateFlags(AIProcess* process);  // 140724640

namespace {
const unsigned int kQuest_DialogueFollower = 0x750BA;
const unsigned int kAlias_Follower = 0;
const int kRelationshipRank_Ally = 3;
const int kRelationshipRanks = 9;

// src: SHAPE (the command's arguments, on its stack)
struct Struct_140384070_command {
    const char* searchText;             // 00
    TESNPC** person;                    // 08
    TESObjectREFR** reference;          // 10
};

__forceinline TESNPC* ClonePerson(TESNPC* person) {
    TESNPC* clone = (TESNPC*)TESActorBaseData_CreateTemplateActorBase(person, person);
    clone->bodyTintColorB = 1;
    sub_1403bc100(clone, true);
    return clone;
}

__forceinline void SetFollowerValues(ActorValueOwner* values) {
    values->SetActorValue(ActorValue::kMorality, 0.0f);
    values->SetActorValue(ActorValue::kAggression, 1.0f);
    values->SetActorValue(ActorValue::kConfidence, 4.0f);
    values->SetActorValue(ActorValue::kAssistance, 2.0f);
}

__forceinline void BefriendPlayer(Actor* follower) {
    TESNPC* person = (TESNPC*)Actor_GetActorBase(follower);
    TESNPC* player = (TESNPC*)Actor_GetActorBase(g_pPlayer);
    const int rank = BGSRelationship_NumericValueToRelationship(kRelationshipRank_Ally);
    if (rank < kRelationshipRanks)
        BGSRelationship_SetRelationshipLevel(player, person, rank);
}

__forceinline void CreateFollower(const char* fileName, TESNPC* person, TESObjectREFR* at) {
    TESNPC* clone = ClonePerson(person);
    unsigned int handle;
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(TESObjectREFR_DropItemsAroundRef(&handle, at, clone, 1, 0, 0, 1.0f, false), &reference.object);
    Actor* follower = static_cast<Actor*>(reference.object);
    if (!follower)
        return;
    clib::NiPoint3 position = follower->data.location;
    sub_140622ff0(pSaveLoadManager, fileName, follower);  // moves the follower to where the save was made
    clone->faceNPC = nullptr;
    clone->originalRace = nullptr;
    AIProcess_ClearAll3DUpdateFlags(follower->currentProcess);
    follower->SetPosition((unsigned int*)&position, true);
    g_pPlayer->parentCell->AddReference(follower, false);
    Actor_SetPlayerTeammate(follower, true, true);
    SetFollowerValues(follower);
    BefriendPlayer(follower);
    ((TESQuest*)TESForm_GetFormByNumericID(kQuest_DialogueFollower))->ForceRefIntoAlias(kAlias_Follower, follower);
}
}

extern "C" int sub_140384070(const Struct_140384070_command* command /* src: GUESS (medium) */, const char** file /* src: GUESS (high) */) {
    const char* fileName = *file;  // src: GUESS (high)
    if (strlen(command->searchText) && fileName && strstr(fileName, command->searchText)) {
        CreateFollower(fileName, *command->person, *command->reference);
        return console::kForEach_Stop;
    }
    if (!strlen(command->searchText))
        ConsoleLog_PrintLine(g_pConsoleLog, fileName);
    return console::kForEach_Continue;
}
