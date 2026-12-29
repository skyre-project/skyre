// name: Actor::FindHorsetoRideOnLoad  // src: FO4_PDB (order: between 1406a9e50 and 1406ac260; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 331, here 412)
// Lets an actor get on its horse: the one it rode last, or else one that stands near. Does nothing when the actor cannot
// act now or there is no horse it can use.
#include <intrin.h>
#include "game_memory.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/MountInteraction.h"
#include "types/_enums.h"

extern "C" bool Actor_IsOnHorse(Actor* actor);  // 140285a30: Actor::IsOnHorse (true: the actor is busy)
extern "C" int* ExtraDataList_GetHorse(void* extraList, void* handle);  // 140172130: ExtraDataList::GetHorse
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* reference);  // 14017ed00: the reference of a handle, with one count added
extern "C" Actor* sub_1406b5f30(Actor* actor, bool skipOwn);  // the nearest actor that can be mounted
extern "C" void sub_14078cf30(void* interaction);  // queues it

namespace {
const unsigned int kInteractionTag = 0x68;

__forceinline void StartMounting(Actor* rider, Actor* mount) {
    game::AllocationTag tag(kInteractionTag);
    MountInteraction* interaction = (MountInteraction*)game::Allocate(sizeof(MountInteraction));
    if (interaction)
        interaction = interaction->Construct_14073ca00(rider, mount);
    if (interaction)
        _InterlockedIncrement((volatile long*)&interaction->_refCount);
    sub_14078cf30(&interaction);
    if (interaction && _InterlockedExchangeAdd((volatile long*)&interaction->_refCount, -1) == 1)
        delete interaction;
}
}

extern "C" void sub_1406abc90(Actor* rider) {
    if (Actor_IsOnHorse(rider))
        return;
    unsigned int handle;
    const unsigned int* horseHandle = (const unsigned int*)ExtraDataList_GetHorse(&rider->extraList, &handle);
    TESObjectREFR* horse = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((void*)horseHandle, &horse);
    if (!horse) {
        horse = sub_1406b5f30(rider, false);
        if (horse)
            _InterlockedIncrement((volatile long*)&horse->_refCount);
    }
    Actor* mount = horse && (unsigned char)horse->formType == FormType::kActorCharacter ? (Actor*)horse : nullptr;
    if (rider->CanInteractWithTarget(mount))
        StartMounting(rider, mount);
    if (horse)
        refs::Release(horse);
}
