// name: Papyrus_Actor_SetRelationshipRank  // src: EXE (Papyrus native registration "Actor"."SetRelationshipRank")
// Sets relationship rank between two actors (ranks 0-3 update slot-1 via helper); logs error when a4 is None.
#include "types/TESBoundObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSRelationship;
struct BGSStoryEventManager;
struct TESNPC;
struct TESObjectREFR;
struct PlayerCharacter;

// Opaque_140a02960_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02960_tlsBase;

namespace {
// Struct_140a02960_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a02960_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140a02960_tlsBlock) == 0x2A10, "Struct_140a02960_tlsBlock layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned DAT_1420b3aa4;
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_14209a548[];

extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(const TESNPC* a, const TESNPC* b);  // 1403a4e00
extern "C" int BGSRelationship_NumericValueToRelationship(int a);  // 1403a4ba0
extern "C" BGSRelationship* BGSRelationship_SetRelationshipLevel(void* a, void* b, int c);  // 1403a4c00
extern "C" void Actor_AddRemoveRelationsonOwnershipFactionsToPlayer(Actor* self, bool a, int b);  // 14069d1f0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void* self);  // 140532f90
extern "C" unsigned int BGSStoryEventManager_AddEvent_Impl(BGSStoryEventManager* self, unsigned int a, void* b);  // 1405339b0
extern "C" long long BGSRelationshipChangeRankEvent_ctor(void* out, TESObjectREFR* a, TESObjectREFR* b, int c, int d);  // 140530990
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_BGSStoryEventManager(void);  // 14174a530

namespace {
struct Tmp24 {
    char d[24];
    ~Tmp24() {}
};
}

extern "C" void sub_140a02960(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */,
                              unsigned msgFlags /* src: GUESS (low) */,
                              Actor* actor /* src: GUESS (medium) */,
                              Actor* target /* src: GUESS (medium) */,
                              int newRankIn /* src: GUESS (medium) */) {
    if (target) {
        TESBoundObject* actorHandle = actor->data.objectReference;  // src: GUESS (medium)
        TESBoundObject* targetHandle = target->data.objectReference;  // src: GUESS (medium)
        unsigned long long playerHandle = Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
        Actor* playerActor = 0;  // src: GUESS (medium) set when one side is the player (formType 0x3e)
        if ((unsigned long long)actorHandle == playerHandle) {
            if (target->formType == 0x3e) playerActor = target;
        } else if ((unsigned long long)targetHandle == playerHandle && actor->formType == 0x3e) {
            playerActor = actor;
        }
        if (actorHandle && targetHandle) {
            int oldRank = BGSRelationship_GetRelationshipLevel_a4e00((const TESNPC*)actorHandle, (const TESNPC*)targetHandle);  // src: GUESS (medium)
            int newRank = BGSRelationship_NumericValueToRelationship(newRankIn);  // src: GUESS (medium)
            if (playerActor) {
                if (oldRank < 4) Actor_AddRemoveRelationsonOwnershipFactionsToPlayer(playerActor, false, oldRank);
                if (newRank < 4) Actor_AddRemoveRelationsonOwnershipFactionsToPlayer(playerActor, true, newRank);
            }
            BGSRelationship_SetRelationshipLevel(actorHandle, targetHandle, newRank);
            actor->ClearCachedFactionFightReaction(target);
            if (newRank != oldRank) {
                Tmp24 eventArgs;  // src: GUESS (medium) packed args for the story event
                BGSRelationshipChangeRankEvent_ctor(eventArgs.d, actor, target, BGSRelationship_iNumericValueForRelationShip[oldRank], BGSRelationship_iNumericValueForRelationShip[newRank]);
                Opaque_140a02960_tlsBase* tlsBase = (Opaque_140a02960_tlsBase*)__readgsqword(0x58);  // src: GUESS (low)
                Struct_140a02960_tlsBlock* tlsBlock = (Struct_140a02960_tlsBlock*)((char**)tlsBase)[g_tls_index];  // src: GUESS (low)
                if (Papyrus_Actor_SetRelationshipRank_guard > tlsBlock->initThreadEpoch) {
                    crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
                    if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                        BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
                        crt_atexit(AtExit_BGSStoryEventManager);
                        crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
                    }
                }
                BGSStoryEventManager_AddEvent_Impl((BGSStoryEventManager*)g_BGSStoryEventManager, BGSRelationshipChangeRankEvent_uiIndex, eventArgs.d);
            }
        }
    } else {
        self->PostErrorToLogger_2("Cannot set relationship rank with a None actor", msgFlags, 2);
    }
}
