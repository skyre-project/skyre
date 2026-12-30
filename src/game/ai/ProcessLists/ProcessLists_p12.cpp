// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
#include "types/NiRefObject.h"
#include "types/TESFaction.h"
#include "types/ActorCrimeRecord.h"
#include "types/ProcessLists.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14077fe30_DAT_1420a0560: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14077fe30_DAT_1420a0560 {
    unsigned char _pad_0[0x8];
    float multiplier;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14077fe30_DAT_1420a0560) == 0xC, "Struct_14077fe30_DAT_1420a0560 layout");
}

namespace {
// Struct_1407822b0_crime: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407822b0_crime {
    unsigned char _pad_0[0x4];
    int crimeType;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407822b0_crime) == 0x8, "Struct_1407822b0_crime layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* extraList);  // 140169670
extern "C" signed char TESActorBaseData_GetFactionRank(void* baseData, TESFaction* faction, bool isPlayer);  // 1401dd650
extern "C" float TESWeightForm_GetFormWeight(char* form);  // 1401f37b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int Crime_CalculateValueofStolenItem(char* crime);  // 1407b7de0
extern "C" char DAT_1420a0560[];
extern "C" char* DAT_143230778;
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned DAT_14219e55c;
// null handle
namespace {
struct Ref {
    char* p;
    __forceinline Ref() : p(nullptr) {}
    __forceinline ~Ref() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" void* BSSimpleList_delete_7bfd0(void* node, int flags);  // 14017bfd0
// list node deleting destructor
namespace {
struct Node {
    char* item;                         // +0x00
    Node* next;                         // +0x08
};
}

// sub_14077fe30  name: ProcessLists::GetOwnerIfStealingIsCrime  // src: FO4_PDB (order: between 14077d080 and 140780ec0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1031, here 1020)
// sub_14077fe30: walk the high actors (handles at +0x30, count +0x40) for one that is the owner base or a member of the owning faction, alive and
// conscious, and would notice the crime (detection of the player plus the weight of the stolen item); returns its handle in *out (null handle
// when nobody). With `byPlayer` an actor that only gets suspicious handles that itself (sub_140676930 / sub_14067e0c0).
// Reconstructed from the retail asm (11-25, Actor::StealAlarm of an owned chest crashed on the trap stub's null).
unsigned* ProcessLists::GetOwnerIfStealingIsCrime(unsigned* out /* src: GUESS (high) */, TESFaction* faction /* src: GUESS (high) */, char* owner /* src: GUESS (high) */, ActorCrimeRecord* crime /* src: GUESS (high) */, bool byPlayer /* src: GUESS (medium) */) {
    SKD_FN(14077fe30);
    *out = BSUntypedPointerHandle_16_10_hNull;
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {
        Ref actor;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&((unsigned*)this->highActorHandles.data)[i], &actor.p);
        Actor* a = (Actor*)(actor.p);  // src: GUESS (high)
        if (!a || (a->formFlags >> 21) & 1)
            continue;
        if (!(owner && (owner == (char*)a->data.objectReference || (char*)ExtraDataList_GetLevCreaOriginalBase(&a->extraList) == owner))) {
            if (!faction || TESActorBaseData_GetFactionRank((char*)a->data.objectReference + 0x30, faction, ((char*)a) == g_pPlayer) <= -1)
                continue;
        }
        if (a->IsDead(0))  // dead
            continue;
        if ((a->actorState1.lifeState & 0x1e00000) == 0x600000)  // unconscious
            continue;
        float weight = TESWeightForm_GetFormWeight((char*)crime->stolenForm);  // src: GUESS (medium) the stolen form
        if (weight > 0.0f)
            weight *= ((Struct_14077fe30_DAT_1420a0560*)Setting_fObjectWeightPickupDetectionMult)->multiplier;
        unsigned handle1 = crime->criminalHandle;  // src: GUESS (medium)
        Ref ref1;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle1, &ref1.p);
        unsigned count = 0;  // src: GUESS (low)
        const int detection = ProcessLists_pInstance->RequestHighestDetectionLevelAgainstActor((TESObjectREFR*)g_pPlayer, (int*)&count);  // src: GUESS (high)
        if (byPlayer) {
            unsigned handle2 = crime->criminalHandle;  // src: GUESS (medium)
            Ref thief;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2, &thief.p);
            unsigned handle3 = crime->victimHandle;  // src: GUESS (medium)
            Ref target;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle3, &target.p);
            const int type = crime->crimeType;  // src: GUESS (medium)
            if (a->GetIgnoreCrime(type, (long long)thief.p, (long long*)target.p, (unsigned)Crime_CalculateValueofStolenItem((char*)crime))) {
                if (detection > 0)
                    a->SayCrimeDialogue(crime->crimeType, (TESObjectREFR*)thief.p, (TESForm*)target.p, 0x2f);
            } else if ((float)detection + weight > 0.0f) {
                *out = ((unsigned*)this->highActorHandles.data)[i];
                return out;
            }
        } else if ((float)detection + weight > 0.0f) {
            *out = ((unsigned*)this->highActorHandles.data)[i];
            return out;
        }
    }
    return out;
}

// sub_1407822b0  name: ProcessLists::RemoveCrime  // src: GUESS (confidence: medium) (unlinks a crime from the list of its type)
// sub_1407822b0: remove `crime` from the BSSimpleList of its type (+4, 0..7) at lists +0xb0 + type * 8. Called by the crime destructor
// (sub_1407b6e80) and the actor update. Reconstructed from the retail asm (11-25; was a trap stub: the list kept freed crimes).
void ProcessLists::RemoveCrime(char* crime /* src: GUESS (high) */) {
    SKD_FN(1407822b0);
    if (!crime)
        return;
    const int type = ((Struct_1407822b0_crime*)crime)->crimeType;  // src: GUESS (high)
    if ((unsigned)type > 7)
        return;
    Node* head = *(Node**)((char*)&this->globalCrimes[0] + 8LL * type);  // src: GUESS (high)
    if (!head)
        return;
    Node* second = head->next;  // src: GUESS (high)
    if (!second && !head->item)
        return;
    Node* node = head;  // src: GUESS (high)
    Node* previous = head;  // src: GUESS (high)
    while (node->item != crime) {
        previous = node;
        node = node->next;
        if (!node)
            return;
    }
    if (node == head) {
        if (second) {
            head->next = second->next;
            head->item = second->item;
            second->next = nullptr;
            BSSimpleList_delete_7bfd0(second, 1);
        } else {
            head->item = nullptr;
        }
        return;
    }
    previous->next = node->next;
    node->next = nullptr;
    BSSimpleList_delete_7bfd0(node, 1);
}
