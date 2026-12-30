// name: GameScript::`anonymous namespace'::LatentPlayerMover::MovePlayer  // src: FO4_PDB (GameScript::`anonymous namespace'::LatentPlayerMover::MovePlayer, string sim 0.72)
// sub_140a225c0: swap ref at a1+0x18, then dispatch on a3 (destination-reference lookup / error message / fallback).
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TeleportTravelState.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a225c0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a225c0_target {
    unsigned char _pad_0[0x48];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_140a225c0_target) == 0x68, "Struct_140a225c0_target layout");
}

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" int DAT_14219e55c;
extern "C" char DAT_14199d7e8[];

extern "C" void* TESForm_LookupByEditorID_e59a0(void* p);  // 1401e59a0
extern "C" void BSTEventSource_BGSActorCellEvent_RegisterSink(void* a, void* b);  // 1405eb300
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(void* a, void* b);  // 140743e50
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

namespace {
struct Blob {
    long long lo;
    long long hi;
    float f0, f1, f2, f3, f4, f5;
    long long z0, z1;
    int i0, i1;
    unsigned char b0;
    unsigned char b1;
};
}

extern "C" void sub_140a225c0(TeleportTravelState* state /* src: GUESS (low) */,
                              const char** key /* src: GUESS (low) */,
                              int mode /* src: GUESS (medium) */,
                              int code /* src: GUESS (low) */,
                              BSScript__Internal__VirtualMachine* newRef /* src: GUESS (medium) */) {
    BSScript__Internal__VirtualMachine* oldRef = (BSScript__Internal__VirtualMachine*)state->virtualMachine;  // src: GUESS (medium)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        state->virtualMachine = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(BSScript__Internal__VirtualMachine_vtbl**)oldRef)->__vecDelDtor)(oldRef, 1);
    }
    state->startTime = BSPrecisionTimer_GetTimer();
    state->unk10 = _mm_cvttss_si64(_mm_setzero_ps());
    if (state->virtualMachine) {
        state->isTeleporting = 1;
        state->stackID = code;
        BSTEventSource_BGSActorCellEvent_RegisterSink(&g_pPlayer->sinks, state);
        if (mode) {
            if (mode == 1) {
                void* owner = TESForm_LookupByEditorID_e59a0(key);  // src: GUESS (low)
                TESObjectREFR* target = 0;  // src: GUESS (low)
                if (owner && (target = (TESObjectREFR*)(*(void* (**)(void*))(*(char**)owner + 0x160))(owner)) != 0) {
                    TESObjectCELL* targetBase = target->parentCell;  // src: GUESS (low)
                    Blob dest;  // src: GUESS (medium)
                    dest.lo = 0;
                    dest.f0 = target->data.location.x;
                    dest.f1 = target->data.location.y;
                    dest.hi = 0;
                    dest.z0 = 0;
                    dest.f2 = target->data.location.z;
                    dest.f3 = target->data.angle.x;
                    dest.z1 = 0;
                    dest.f4 = target->data.angle.y;
                    dest.f5 = target->data.angle.z;
                    dest.i0 = BSUntypedPointerHandle_16_10_hNull;
                    dest.i1 = BSUntypedPointerHandle_16_10_hNull;
                    dest.b0 = mode;
                    *(unsigned short*)&dest.b1 = 0x101;
                    TESWorldSpace* destRef = target->GetWorldSpace();  // src: GUESS (low)
                    if (destRef) {
                        dest.lo = (long long)destRef;
                    } else if (targetBase) {
                        long long t = dest.hi;  // src: GUESS (low)
                        if (*(unsigned char*)&targetBase->cellFlags & 1)
                            t = (long long)targetBase;
                        dest.hi = t;
                    }
                    PlayerCharacter_RequestPositionPlayer(g_pPlayer, &dest);
                } else {
                    char buf[128] /* name src: FO4_PDB */;  // name was: msgBuf (GUESS medium)
                    crt_sprintf_s_18990(buf, 0x80, str_LatentPlayerMoverCouldNotFindDestination, *key);
                    BSScript__Internal__VirtualMachine* msgTarget = (BSScript__Internal__VirtualMachine*)state->virtualMachine;  // src: GUESS (medium)
                    msgTarget->PostErrorToLogger_2(buf, state->stackID, 2);
                    state->isTeleporting = 0;
                }
            }
        } else {
            g_pPlayer->CenterOnCell((char*)*key, 0);
        }
    }
}
