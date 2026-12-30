// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/Struct_14068fb70.h"
#include "types/NiRefObject.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
namespace {
struct ScrapArray {
    void* alloc;
    unsigned* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};

struct Ctx {
    ScrapArray* arr;
    char* p1;
    char* p2;
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddToPlayerCrimeList(char* list, void* item, float time);  // 140161c50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, TESObjectREFR* obj);  // 140240f50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int* TESObjectREFR_GetHandle_6d8a0(int* out, char* obj);  // 14036d8a0
extern "C" float Calendar_GetHour(void* self);  // 140645fe0
extern "C" char Actor_GetIgnoreCrime(long long* self, int param_2, long long volume, long long* filterRef, int baseLevel);  // 140676930
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(TESObjectREFR* self);  // 14067ea40
extern "C" void Actor_AddFactionMajorCrime(TESObjectREFR* self, unsigned a2);  // 14069c930
extern "C" void Actor_AddCrimeTrackingFactionCrimeGold(TESObjectREFR* self, Struct_14068fb70* crime);  // 14069d730
struct ProcessLists;
extern "C" int Actor_RequestDetectionLevel(char* self, Actor* b, int c);  // 1406a2520
extern "C" void ProcessLists_AlertWitnesses(ProcessLists* self, Ctx* ctx);  // 1406b8570
extern "C" void AIProcess_SetCrimeReaction(char* a, char* b);  // 140701320
extern "C" void ProcessLists_AddtoGlobalCrimeList(ProcessLists* self, char* obj);  // 140781c50
extern "C" unsigned* Crime_ctor_b6d60(unsigned* self, unsigned id, unsigned* p3, unsigned* p4, void* p5, unsigned p6, void* p7);  // 1407b6d60
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1421a05d0;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct CrimeAlloc {
    char pad[0x78];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline CrimeAlloc(char* a1, char* a2) {
        int h2;
        unsigned h1;
        int* p4 = TESObjectREFR_GetHandle_6d8a0(&h2, a2);
        unsigned* p3 = BSPointerHandleManagerInterface_GetHandle(&h1, (TESObjectREFR*)a1);
        Crime_ctor_b6d60((unsigned*)this, 6, p3, (unsigned*)p4, nullptr, 0, nullptr);
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.alloc = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&arr.size);
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}

// sub_140684100  name: Actor::WerewolfAlarm  // src: LE_MAP (?WerewolfAlarm@Actor@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 4.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140684100: creates a type-6 Crime for actor a1 against target a2, notifies witnesses in the process lists, and registers the crime.
void Actor::WerewolfAlarm(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140684100);
    if (!this->currentProcess)
        return;
    bool notified = false;  // src: GUESS (high) set once a witness passes the check
    if (!target || ((char*)target) != TESObjectREFR_pPlayerRefr)
        return;
    if (((*(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued) & 4) == 0)
        return;

    Struct_14068fb70* crime = (Struct_14068fb70*)(new CrimeAlloc((char*)this, (char*)target));  // src: GUESS (medium)
    ProcessLists_AddtoGlobalCrimeList(ProcessLists_pInstance, (char*)crime);
    ++g_pPlayer->crimeCounts[6];
    *(void**)&crime->crimeFaction = Actor_GetCrimeTrackingFaction(this);

    ScrapArrayGuard arrGuard;  // src: GUESS (medium) witness list holder
    Ctx ctx;  // src: GUESS (medium) context passed to the witness collector
    ctx.arr = &arrGuard.arr;

    unsigned criminalHandle = crime->criminalHandle;  // src: GUESS (low) handle of crime's first ref
    ctx.p1 = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&criminalHandle, &ctx.p1);
    RefGuard criminalGuard;  // src: GUESS (low) keeps first ref alive
    criminalGuard.p = ctx.p1;

    unsigned targetHandle = crime->crimetargetHandle;  // src: GUESS (low) handle of crime's second ref
    ctx.p2 = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, &ctx.p2);
    RefGuard targetGuard;  // src: GUESS (low) keeps second ref alive
    targetGuard.p = ctx.p2;

    ProcessLists_AlertWitnesses(ProcessLists_pInstance, &ctx);

    unsigned i = 0;  // src: GUESS (high) loop index
    if (arrGuard.arr.size > 0) {
        do {
            unsigned h = arrGuard.arr.data[i];  // src: GUESS (medium) witness handle
            RefGuard gw;  // src: GUESS (medium) keeps witness alive for this iteration
            char* w = nullptr;  // src: GUESS (medium) witness this
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, &w);
            gw.p = w;
            if (w && !Actor_GetIgnoreCrime((long long*)w, 6, (long long)this, nullptr, 1000)) {
                unsigned hCopy = arrGuard.arr.data[i];  // src: GUESS (low) copy of witness handle
                Crime_AddtoActorKnowList((char*)crime, &hCopy);
                AIProcess_SetCrimeReaction((char*)((Actor*)w)->currentProcess, (char*)crime);  // src: GUESS (confidence: medium) (read off the code: member Actor)
                Actor_RequestDetectionLevel(w, this, 3);
                Actor_RequestDetectionLevel(w, target, 3);
                if (!notified && (Actor_RequestDetectionLevel(w, this, 3) > 0 || Actor_RequestDetectionLevel(w, target, 3) > 0)) {
                    notified = true;
                }
            }
            ++i;
        } while (i < arrGuard.arr.size);

        if (notified) {
            float t = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium) time value for the crime record
            ExtraDataList_AddToPlayerCrimeList((char*)&this->extraList, crime, t);
            Actor_AddFactionMajorCrime(this, 1);
            Actor_AddCrimeTrackingFactionCrimeGold(this, crime);
        }
    }
}
