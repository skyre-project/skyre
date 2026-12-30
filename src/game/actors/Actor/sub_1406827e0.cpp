// name: Actor::PickpocketAlarm  // src: FO4_PDB (order: between 140681de0 and 140682e70; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1759, here 1674)
// sub_1406827e0: processes item theft / pickpocket crime detection and witness notification
#include "types/Struct_140645ef0.h"
#include "types/ActorCrimeRecord.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectWEAP.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/Actor.h"
#include "types/TESValueForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1406827e0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406827e0_DAT_143230778 {
    unsigned char _pad_0[0xBEC];
    unsigned char playerFlags;  // BEC  src: GUESS (low)
};
static_assert(sizeof(Struct_1406827e0_DAT_143230778) == 0xBED, "Struct_1406827e0_DAT_143230778 layout");
}

namespace {
struct ScrapArray;
struct Ctx;
}

extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1421a05d0;
extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_14219e570;

extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, void* item, float time);  // 140161c50
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, TESObjectREFR* obj);  // 140240f50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180
extern "C" int Calendar_GetYear(char* self);  // 140645ef0
extern "C" int Calendar_GetMonth(char* self);  // 140645fa0
extern "C" char Calendar_GetDay(char* self);  // 140645fc0
extern "C" float Calendar_GetHour(char* self);  // 140645fe0
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR* self);  // 14067ea40
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" void Actor_AddFactionMinorCrime(long long self, unsigned a2);  // 14069c810
extern "C" void ProcessLists_AlertWitnesses(char* self, Ctx* ctx);  // 1406b8570
extern "C" unsigned long long AIProcess_EnterCombat(long long self, long long actor, Actor* target, long long p4);  // 1406f5520
extern "C" void AIProcess_CallforHelp(char* self, TESObjectREFR* actor, char* ev);  // 1406f5820
extern "C" void AIProcess_SetCrimeReaction(char* a, char* b);  // 140701320
extern "C" void AIProcess_SetMiddleHigh_PickPocketed(char* a, unsigned char b);  // 140720420
extern "C" void ProcessLists_AddtoGlobalCrimeList(char* self, char* obj);  // 140781c50
extern "C" unsigned* Crime_ctor_b6d60(unsigned* self, unsigned id, unsigned* p3, unsigned* p4, TESObjectWEAP* p5, unsigned p6, void* p7);  // 1407b6d60
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* r = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(r + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

struct ScrapArray {
    void* vtbl;
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;

    __forceinline ScrapArray() : vtbl(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
    }
};

struct Ctx {
    ScrapArray* arr;
    RefGuard g1;
    RefGuard g2;

    __forceinline Ctx(ScrapArray* a, unsigned h1, unsigned h2) : arr(a) {
        unsigned tmp1 = h1;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&tmp1, &g1.p);
        unsigned tmp2 = h2;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&tmp2, &g2.p);
    }
};

struct Crime {
    char data[0x78];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

}  // namespace

extern "C" void sub_1406827e0(Actor* self /* src: GUESS (medium) */, TESForm* offender /* src: GUESS (medium) */, TESObjectWEAP* itemData /* src: GUESS (low) */, int multiplier /* src: GUESS (low) */) {
    TESObjectREFR* offenderRef = (TESObjectREFR*)offender;  // src: GUESS (medium)
    Actor* victimActor = self;  // src: GUESS (medium)

    // Player-only gate: skip unless a flag is set on the player's state
    if (((char*)self) == TESObjectREFR_pPlayerRefr) {
        if ((((Struct_1406827e0_DAT_143230778*)g_pPlayer)->playerFlags & 4) == 0)
            return;
    }

    Actor* criminal = nullptr;  // src: GUESS (medium)
    if (offender->formType == 0x3E)
        criminal = (Actor*)offender;

    if (criminal) {
        AIProcess* process = criminal->currentProcess;  // src: GUESS (medium)
        if (process) {
            TESPackage* pkg = process->GetPackageThatIsRunning();  // src: GUESS (medium)
            // Packages of type 0x23 suppress crime reporting
            if (pkg && pkg->packData.packType == 0x23)
                return;
        }
        criminal->ForceDetectEvent(victimActor);
    }

    unsigned crimeValue = TESValueForm::GetFormValue(itemData) * multiplier;  // src: GUESS (low)
    if (crimeValue < 1u)
        crimeValue = 1u;

    if (criminal->GetIgnoreCrime(1, (long long)victimActor, (long long*)offenderRef, crimeValue) ||
        ((criminal->boolFlags >> 12) & 1) != 0) {
        criminal->SayCrimeDialogue(1, victimActor, offenderRef, 0x2E);
        AIProcess* criminalProcess = criminal->currentProcess;  // src: GUESS (medium)
        if (criminalProcess)
            AIProcess_SetMiddleHigh_PickPocketed((char*)criminalProcess, 1);
        return;
    }

    if (((char*)victimActor) != g_pPlayer) {
        if (ActorValueOwner_GetClampedActorValue((char*)&static_cast<ActorValueOwner&>(*victimActor), 15) == 100.0f) {
            if (victimActor->IsTargetable())
                return;
        }
    }

    unsigned scratchA, scratchB;  // src: GUESS (low)
    Crime* crime = new Crime;  // src: GUESS (medium)
    ActorCrimeRecord* crimeRecord;  // src: GUESS (medium)
    if (crime) {
        unsigned* victimHandle = ((Actor*)victimActor)->GetActorHandle(&scratchA);  // src: GUESS (low)
        unsigned* offenderHandle = BSPointerHandleManagerInterface_GetHandle(&scratchB, offenderRef);  // src: GUESS (low)
        crimeRecord = (ActorCrimeRecord*)Crime_ctor_b6d60((unsigned*)crime, 1, offenderHandle, victimHandle, itemData, multiplier, nullptr);
    } else {
        crimeRecord = nullptr;
    }

    RefGuard refA;  // src: GUESS (low)
    unsigned handleA = crimeRecord->victimHandle;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleA, &refA.p);  // src: GUESS (low)

    RefGuard refB;  // src: GUESS (low)
    unsigned handleB = crimeRecord->criminalHandle;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleB, &refB.p);  // src: GUESS (low)

    victimActor->ForceDetectEvent(criminal);
    float timeVal = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (low)
    ExtraDataList_AddToPlayerCrimeList((char*)&criminal->extraList, crimeRecord, timeVal);

    unsigned actorHandle;  // src: GUESS (low)
    if (!victimActor || (victimActor->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&actorHandle, victimActor);
    } else {
        actorHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    Crime_AddtoActorKnowList((char*)crimeRecord, &actorHandle);
    ProcessLists_AddtoGlobalCrimeList(ProcessLists_pInstance, (char*)crimeRecord);
    Actor_AddFactionMinorCrime((long long)criminal, 1);

    TESFaction* crimeFaction = Actor_GetCrimeTrackingFaction(victimActor);  // src: GUESS (medium)
    crimeRecord->crimeFaction = crimeFaction;

    // Bit 15 marks an active theft stamp; refresh it when the stored time differs
    unsigned flags = victimActor->boolBits;  // src: GUESS (medium)
    if (((flags >> 15) & 1) != 0) {
        int stamp = victimActor->thiefCrimeStamp;  // src: GUESS (medium)
        if (stamp > 0 && (stamp & 0x1FF) != (int)Calendar_GetDay(Calendar_pInstance)) {
            victimActor->boolBits &= ~0x8000u;
        }
    } else {
        victimActor->boolBits = flags | 0x8000u;
        Struct_140645ef0* timeSource = (Struct_140645ef0*)Calendar_pInstance;  // src: GUESS (low)
        int timeHi = Calendar_GetYear((char*)timeSource) << 4;  // src: GUESS (low)
        int packedTime = (timeHi | Calendar_GetMonth((char*)timeSource)) << 9;  // src: GUESS (low)
        victimActor->thiefCrimeStamp = packedTime | (int)Calendar_GetDay((char*)timeSource);
    }

    criminal->SayCrimeDialogue(1, victimActor, offenderRef, 0x29);
    criminal->InitiateAlarm((long long)crimeRecord, 0, 1, nullptr);

    bool needsWitness;  // src: GUESS (medium)
    {
        RefGuard refC;  // src: GUESS (low)
        unsigned handleC = crimeRecord->criminalHandle;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleC, &refC.p);  // src: GUESS (low)
        TESObjectREFR* refPtr = (TESObjectREFR*)refC.p;  // src: GUESS (low)
        if (refPtr && ((refPtr->formFlags & 0x820) != 0 ||
                       refPtr->IsDead(true))) {
            needsWitness = false;
        } else {
            needsWitness = true;
        }
    }

    if (needsWitness) {
        ScrapArray witnesses;  // src: GUESS (medium)
        Ctx witnessCtx(&witnesses, crimeRecord->criminalHandle, crimeRecord->victimHandle);  // src: GUESS (medium)
        ProcessLists_AlertWitnesses(ProcessLists_pInstance, &witnessCtx);

        char factionSet = 0;  // src: GUESS (low)
        RefGuard refD;  // src: GUESS (low)
        unsigned handleD = crimeRecord->victimHandle;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleD, &refD.p);  // src: GUESS (low)

        unsigned i = 0;  // src: GUESS (medium)
        if (witnesses.size > 0) {
            TESFaction* witnessFaction = nullptr;  // src: GUESS (medium)
            do {
                RefGuard witnessRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&witnesses.data[i], &witnessRef.p);
                Actor* witness = (Actor*)(witnessRef.p);  // src: GUESS (medium)
                if (witness) {
                    TESFaction* witnessFac = Actor_GetCrimeTrackingFaction(witness);  // src: GUESS (medium)
                    if (!witnessFaction && witnessFac && crimeFaction != ((void*)witnessFac) && witnessFac->crimeData.crimevalues.pickpocketCrimeGold > 0 &&
                        witness->HasFactionThatCaresAboutCrime(crimeFaction) &&
                        (int)witness->RequestDetectionLevel((Actor*)g_pPlayer, 3) > 0) {
                        if (((witness->boolBits >> 30) & 1) != 0) {
                            crimeFaction = Actor_GetCrimeTrackingFaction(witness);
                            crimeRecord->crimeFaction = crimeFaction;
                            factionSet = 1;
                        } else {
                            witnessFaction = Actor_GetCrimeTrackingFaction(witness);
                        }
                    }
                    unsigned handleE = witnesses.data[i];  // src: GUESS (low)
                    Crime_AddtoActorKnowList((char*)crimeRecord, &handleE);
                    AIProcess_SetCrimeReaction((char*)witness->currentProcess, (char*)crimeRecord);
                }
                ++i;
            } while (i < witnesses.size);

            if (witnessFaction && !factionSet) {
                crimeRecord->crimeFaction = witnessFaction;
            }
        }
    }

    criminal->AddCrimeTrackingFactionCrimeGold((Struct_14068fb70*)crimeRecord);
    if (crimeRecord->crimeFaction) {
        AIProcess_CallforHelp((char*)victimActor->currentProcess, victimActor, (char*)crimeRecord);
    }
    if (((criminal->boolBits >> 30) & 1) == 0) {
        Actor_SetAngryAtPlayer(criminal, 1);
    }
    if (!crimeRecord->isWitnessed) {
        AIProcess_EnterCombat((long long)victimActor->currentProcess, (long long)criminal, victimActor, 0);
    }
}
