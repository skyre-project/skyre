// BGSProcedureSandboxExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSandboxExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureSandboxExecState.cpp.
#include "types/TESObjectREFR.h"
#include "types/BGSProcedureSandboxExecState.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_BGSProcedureSandboxExecState_potentialTargets_el.h"

namespace {
// Struct_14047fff0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14047fff0_this {
    unsigned char _pad_0[0xA4];
    unsigned char unkA4;  // A4
};
}

// Opaque_14047fff0_newCur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047fff0_newCur;

// Opaque_14047fff0_oldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14047fff0_oldRef;

namespace {
// Struct_14047fff0_actorForm: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Actor, field names from there)
struct Struct_14047fff0_actorForm {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8
};
static_assert(sizeof(Struct_14047fff0_actorForm) == 0x100, "Struct_14047fff0_actorForm layout");
}

namespace {
// Struct_14047fff0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047fff0_ent {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14047fff0_ent) == 0x8, "Struct_14047fff0_ent layout");
}
extern "C" unsigned int Calendar_GetMidnightsPassed(char* a);  // 1406460a0
extern "C" float Calendar_GetHour(char* a1);  // 140645fe0
extern "C" void AiFormulas_ComputeRandomSandboxActivityStartAndDuration(int idx, float* out1, float* out2);  // 14041da40
extern "C" void BGSProcedureSandboxExecState_ScanWorld(char* a1, Actor* a2, bool a3);  // 1404823e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void Actor_ClearLookAtTarget(void* a1);  // 1406a6c90
extern "C" void AIProcess_SetupNewPackage(long long param_1);  // 1406f3ef0
extern "C" bool TESObjectREFR_SetMarkerReserved(long long* self, unsigned int p2, Actor* p3, char p4, char p5);  // 1402ff520
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(long long param_1, Actor* param_2, char param_3);  // 1402ff700
extern "C" unsigned* TESObjectREFR_GetMarkerUser(char* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void AIProcess_SetTarget(char* self, Actor* b, unsigned* pv);  // 1406e9750
extern "C" float AiFormulas_ComputeRandomSandboxSubProcessDuration(float a1, int idx);  // 14041dae0
extern "C" char* DAT_1421a05d0;
extern "C" char DAT_14324430c[];
extern "C" char DAT_1417ed6a8[];
extern "C" unsigned DAT_14219e55c;
extern "C" int DAT_1420b1a10[];
namespace {
inline void rel(TESObjectREFR* refObj /* src: GUESS (medium) */) {
    if ((_InterlockedDecrement((volatile long*)&refObj->_refCount) & 0x3FF) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*refObj));  // class: GUESS (confidence: medium) (read, not recorded)
}
inline void bump(char* counter /* src: GUESS (medium) */) {
    unsigned char oldVal /* src: GUESS (medium) */ = *(unsigned char*)counter;
    unsigned char newVal /* src: GUESS (medium) */ = oldVal + 1;
    *(unsigned char*)counter = newVal >= oldVal ? newVal : 0xFF;  // saturating increment
}
}

// sub_14047fff0  name: BGSProcedureSandboxExecState::PickProcedure  // src: LE_MAP (?PickProcedure@BGSProcedureSandboxExecState@@IAEXAAVBGSProcessContext@@AAVActor@@_N@Z, grow rv6 G1)
// sub_14047fff0: BGSProcedureSandboxExecState (a1) update for actor a3 (a2 = package ref holder, a4 = force flag).
// Works out which of the four time-of-day sandbox windows (sub_14041da40) the clock is in / next enters, picks the
// next spot (sub_140480750) and, when the chosen candidate type or reference differs from the current one (+0x3C /
// +0x80 handle), switches over: releases the old reservation (sub_1402ff520), notifies the package (sub_14047f370),
// bumps the saturating per-type counters (+0xA4..+0xAA), re-reserves via sub_1402ff700 and restarts the timer (+0x70);
// when nothing is selectable, +0xAC = 1 and the state becomes -1. Keeps the one-shot mode flags (+0xAD/+0xAE, DAT_1420b1a10)
// and +0xB1 consistent at the end. Every resolved reference is released through its refcount at +0x28.
void BGSProcedureSandboxExecState::PickProcedure(unsigned long long** pkgRefHolder /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, unsigned char forceFlag /* src: GUESS (high) */) {
    SKD_FN(14047fff0);
    this->started = 1;
    this->shouldPickNewProcedure = 0;
    char noSwitch /* src: GUESS (medium) */ = 1;  // "no switch happened" flag, cleared when the spot is replaced
    char inWindow /* src: GUESS (medium) */ = 0;
    bool skipWindows /* src: GUESS (medium) */ = false;

    unsigned hour /* src: GUESS (medium) */ = Calendar_GetMidnightsPassed(Calendar_pInstance);
    float now /* src: GUESS (medium) */ = Calendar_GetHour(Calendar_pInstance);
    char dl /* src: GUESS (low) */ = 0;
    if ((int)this->activity != -1) {
        unsigned windowHour /* src: GUESS (low) */ = this->activityStartDay;
        float windowEnd /* src: GUESS (low) */ = this->activityDuration + this->activityStartHour;
        while (windowEnd >= 24.0f) {
            windowEnd = windowEnd + -24.0f;
            ++windowHour;
        }
        if (hour == windowHour) {
            if (now < windowEnd)
                skipWindows = true;
            else
                dl = 1;
        } else if (hour < windowHour) {
            skipWindows = true;
        }
        if (!skipWindows)
            inWindow = dl;
    }

    if (!skipWindows) {
        unsigned hourNow /* src: GUESS (medium) */ = Calendar_GetMidnightsPassed(Calendar_pInstance);
        float nowTime /* src: GUESS (medium) */ = Calendar_GetHour(Calendar_pInstance);
        float bestDelta /* src: GUESS (medium) */ = *(float*)kFloat_Max;
        float bestStart /* src: GUESS (medium) */ = bestDelta;
        float bestLen /* src: GUESS (medium) */ = bestDelta;
        float winStart /* src: GUESS (medium) */ = 3.402823466e+38F;
        float winLen /* src: GUESS (medium) */ = 3.402823466e+38F;
        unsigned chosen /* src: GUESS (medium) */ = 0xFFFFFFFEu;
        unsigned chosenHour /* src: GUESS (medium) */ = 0;
        bool found /* src: GUESS (medium) */ = false;
        for (int j /* src: GUESS (high) */ = 0; j < 4; ++j) {
            AiFormulas_ComputeRandomSandboxActivityStartAndDuration(j, &winStart, &winLen);
            float winEnd /* src: GUESS (medium) */ = winLen + winStart;
            bool past /* src: GUESS (medium) */ = nowTime >= winEnd;
            float t /* src: GUESS (medium) */;
            if (inWindow) {
                if (!past) {
                    if (j == (int)this->activity)
                        continue;
                    t = winStart;
                } else {
                    t = winStart + 24.0f;
                }
            } else if (past) {
                t = winStart + 24.0f;
            } else {
                t = winStart;
            }
            float delta /* src: GUESS (medium) */ = t - nowTime;
            if (delta > 0.0f && delta >= bestDelta)
                continue;
            bestDelta = delta;
            chosen = j;
            bestStart = winStart;
            chosenHour = past ? hourNow + 1 : hourNow;
            bestLen = winLen;
            found = true;
            if (!(delta > 0.0f))
                break;
        }
        if (found) {
            this->activity = chosen;
            this->activityStartHour = bestStart;
            this->activityStartDay = chosenHour;
            this->activityDuration = bestLen;
        }
    }

    if (this->nextTimeToScanWorld - *(float*)AITimer_fTimer <= 0.0f || forceFlag)
        BGSProcedureSandboxExecState_ScanWorld((char*)this, actor, forceFlag);

    int pick /* src: GUESS (medium) */ = this->SelectNextProcedure(actor);
    if (pick == -1) {
        this->shouldPickNewProcedure = 1;
        this->procedure = -1;
    } else {
        Struct_14047fff0_ent* ent /* src: GUESS (medium) */ = (Struct_14047fff0_ent*)&((Struct_BGSProcedureSandboxExecState_potentialTargets_el*)(*(void**)&this->potentialTargets))[(unsigned)pick];
        int entType /* src: GUESS (medium) */ = ent->unk04;
        char* candidate /* src: GUESS (medium) */ = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)ent, &candidate);
        char* curRef /* src: GUESS (medium) */ = 0;
        unsigned* curHandle /* src: GUESS (medium) */ = &this->currentTargetObjectHandle;
        BSPointerHandleManagerInterface_GetSmartPointer(curHandle, &curRef);
        int curState /* src: GUESS (medium) */ = this->procedure;

        bool keep /* src: GUESS (medium) */;
        if (entType == -1) {
            keep = true;
        } else if (entType == curState && curRef == candidate) {
            keep = true;
        } else if (entType == 3) {
            if (curState == 2)
                keep = (candidate == curRef) || (curRef == 0);
            else
                keep = false;
        } else if (entType != 2 || curState != 3) {
            keep = false;
        } else {
            keep = (candidate == curRef) || (candidate == 0);
        }

        if (!keep) {
            Struct_14047fff0_actorForm* actorForm /* src: GUESS (medium) */ = (Struct_14047fff0_actorForm*)*(char**)*pkgRefHolder;
            long long actorBase /* src: GUESS (low) */ = actorForm->currentProcess;
            Actor_ClearLookAtTarget(actorForm);
            AIProcess_SetupNewPackage(actorBase);
            noSwitch = 0;
            this->prevTargetObjectHandle = *curHandle;
            unsigned char spotFlag /* src: GUESS (medium) */ = this->currentTargetMarker;
            if (curRef)
                TESObjectREFR_SetMarkerReserved((long long*)curRef, spotFlag, actor, 0, 0);
            int entHandle /* src: GUESS (medium) */ = ent->unk00;
            this->SetProcedureAndTarget(pkgRefHolder, ent->unk04, &entHandle);
            bump((char*)&this->procedureWeight);
            bump((char*)&this->eatWeight);
            bump((char*)&this->stayWeight);
            bump((char*)&this->furnitureWeight);
            bump((char*)&this->unkA8);
            bump((char*)&this->idleMarkerWeight);
            bump((char*)&this->unkAA);

            Opaque_14047fff0_newCur* newCur /* src: GUESS (medium) */ = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(curHandle, (char**)&newCur);
            unsigned reserved /* src: GUESS (medium) */;
            unsigned char newFlag /* src: GUESS (medium) */;
            if (newCur) {
                reserved = TESObjectREFR_GetFirstFreeMarkerIndex((long long)newCur, actor, 0);
                newFlag = reserved != 0xFFFFFFFFu ? (unsigned char)reserved : 0;
            } else {
                reserved = 0xFFFFFFFFu;
                newFlag = 0;
            }
            this->currentTargetMarker = newFlag;
            ((Struct_14047fff0_this*)((char*)this + (long long)this->procedure))->unkA4 = 1;
            if (this->procedure == 2) {
                this->procedure = -1;
                Opaque_14047fff0_oldRef* oldRef /* src: GUESS (medium) */ = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&this->prevTargetObjectHandle, (char**)&oldRef);
                if (oldRef) {
                    unsigned handleBuf[2] /* src: GUESS (low) */;
                    unsigned* handlePtr /* src: GUESS (low) */ = TESObjectREFR_GetMarkerUser((char*)oldRef, handleBuf, spotFlag, 0);
                    char* owner /* src: GUESS (medium) */ = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handlePtr, &owner);
                    if (!owner || owner == (char*)actor) {
                        TESObjectREFR_SetMarkerReserved((long long*)oldRef, reserved, actor, 1, 0);
                        this->procedure = 2;
                        *curHandle = this->prevTargetObjectHandle;
                        this->currentTargetMarker = spotFlag;
                        BSPointerHandleManagerInterface_GetSmartPointer(curHandle, (char**)&newCur);
                    }
                    if (owner)
                        rel((TESObjectREFR*)owner);
                }
                if (oldRef)
                    rel((TESObjectREFR*)oldRef);
            }
            unsigned notify /* src: GUESS (low) */ = *curHandle;
            AIProcess_SetTarget((char*)actor->currentProcess, actor, &notify);
            this->lastTimeChanged = Calendar_GetHour(Calendar_pInstance);
            this->state = 1;
            if (newCur)
                rel((TESObjectREFR*)newCur);
        }

        // keep / common tail
        int curState2 /* src: GUESS (medium) */ = this->procedure;
        if (curState2 == -1) {
            this->shouldPickNewProcedure = 1;
        } else if (noSwitch) {
            this->procedureDuration = AiFormulas_ComputeRandomSandboxSubProcessDuration(this->energy, curState2);
            this->lastTimeChanged = Calendar_GetHour(Calendar_pInstance);
        }
        if (curRef)
            rel((TESObjectREFR*)curRef);
        if (candidate)
            rel((TESObjectREFR*)candidate);
    }

    if (this->IsActivityActive()) {
        long long mode /* src: GUESS (medium) */ = (int)this->activity;
        unsigned char flag /* src: GUESS (medium) */ = 0;
        bool have /* src: GUESS (medium) */ = false;
        if (mode) {
            if ((unsigned)(mode - 1) <= 2) {
                flag = this->chair;
                have = true;
            }
        } else {
            flag = this->bed;
            have = true;
        }
        if (have && flag) {
            int want /* src: GUESS (medium) */ = BGSProcedureSandboxExecState_ProceduresForActivities[mode];
            int s /* src: GUESS (medium) */ = this->procedure;
            if (s != want && (s != 2 || want != 3)) {
                if (mode)
                    this->chair = 0;
                else
                    this->bed = 0;
            }
        }
    }
    char sw /* src: GUESS (medium) */ = pick == -1 ? 1 : noSwitch;
    if (this->reservationWasStolen) {
        this->reservationWasStolen = 0;
        if (sw || this->procedure == -1) {
            this->shouldPickNewProcedure = 0;
            int none /* src: GUESS (medium) */ = BSUntypedPointerHandle_16_10_hNull;
            this->SetProcedureAndTarget(pkgRefHolder, 4, &none);
        }
    }
}
