// BGSProcedureSandboxExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureSandboxExecState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureSandboxExecState.cpp.
#include "types/NiRefObject.h"
#include "types/Struct_14047da90.h"
#include "types/AIProcess.h"
#include "types/BGSProcedureSandboxExecState.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/Struct_14047d950.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IAIWorldLocation.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "types/TESFurniture.h"
#include "types/BSFurnitureMarkerNode.h"
#include "skd_ints.h"

namespace {
// Struct_Guard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Guard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14047f670_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047f670_refHolder {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14047f670_refHolder) == 0x78, "Struct_14047f670_refHolder layout");
}

namespace {
// Struct_14047ff10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14047ff10_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047ff10_unk20) == 0x10, "Struct_14047ff10_unk20 layout");
}

namespace {
// Struct_140480dd0_reservedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140480dd0_reservedRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x5];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140480dd0_reservedRef) == 0x30, "Struct_140480dd0_reservedRef layout");
}

namespace {
// Struct_140480dd0_reservedActor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140480dd0_reservedActor {
    unsigned char _pad_0[0xC8];
    unsigned int actorFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140480dd0_reservedActor) == 0xCC, "Struct_140480dd0_reservedActor layout");
}

namespace {
// Struct_14047e1a0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047e1a0_holder {
    void* processingActor;  // 00  // src: FO4_PDB (confidence: high) (BGSProcessParams::rProcessingActor)
};
static_assert(sizeof(Struct_14047e1a0_holder) == 0x8, "Struct_14047e1a0_holder layout");
}

namespace {
// Struct_14047ff10_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047ff10_held {
    unsigned char _pad_0[0x20];
    Struct_14047ff10_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14047ff10_held) == 0x30, "Struct_14047ff10_held layout");
}

extern "C" long long BGSProcedureSandboxExecState_ProcessLow(BGSProcedureSandboxExecState* self, char** targetHolder);  // 14047eee0
extern "C" long long BGSProcedureSandboxExecState_ProcessHigh(BGSProcedureSandboxExecState* self, char** a2);  // 14047e230
extern "C" TESObjectREFR* ExtraDataList_GetLinkedRef(char* self, long long param_2);  // 140167450
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float DAT_14324430c;
extern "C" unsigned DAT_14219e55c;
namespace {
struct Guard {
    char* p;
    ~Guard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_Guard_p*)p)->unk28[0]) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_Guard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" unsigned int Calendar_GetMidnightsPassed(char* a);  // 1406460a0
extern "C" float Calendar_GetHour(char* a);  // 140645fe0
extern "C" char* DAT_1421a05d0;
extern "C" long long BGSProcedureSandboxExecState_PickProcedure(BGSProcedureSandboxExecState* self, void* pkgRefHolder, Actor* actor, int forceFlag);  // 14047fff0
extern "C" unsigned int Actor_GetAttackState(char* a);  // 14068cbc0
extern "C" {
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESDataHandler;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* TESObjectREFR_GetMarkerUser(char* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" void Actor_StopInteractingQuick(long long* self, unsigned char isInstant);  // 1406d2a40
extern "C" int DAT_1420b1a10[];
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" bool TESObjectREFR_SetMarkerReserved(long long* self, unsigned int p2, long long targetRef, char allowCreate, char allowMismatch);  // 1402ff520
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct RefHold {
    char* p;
    RefHold(char* v) : p(v) {}
    ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_Guard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_140481120_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140481120_objectReference {
    unsigned char _pad_0[0x58];
    unsigned char idleCollection[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_140481120_anchor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481120_anchor {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140481120_execState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140481120_execState {
    unsigned char _pad_0[0x10];
    unsigned char candidateList[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* sandboxLocation;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int flags;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x30];
    unsigned char centerHandle[0x41];          // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasSeat;                         // AD  src: GUESS (low)
    char hasBed;                         // AE  src: GUESS (medium)
    unsigned char _pad_AF[0x1];
};
}
struct Struct_14017be10;
extern "C" bool Actor_CanChildUseObject(Actor* self, TESObjectREFR* refr);  // 1406a03d0
namespace {
__forceinline bool bit(unsigned v /* src: GUESS (low) */, int n /* src: GUESS (low) */) { return (unsigned char)(v >> n) & 1; }
}
extern "C" bool TESFurniture_CanSleepOn(TESFurniture* self);  // 14026e6a0
extern "C" bool BGSIdleCollection_HasIdleForActor(char* self, void* apActor, TESObjectREFR* apTargetRef);  // 1401d81c0
extern "C" bool TESFurniture_IsSpecial(TESFurniture* self);  // 14026e700
extern "C" char TESObjectACTI_GetCanInteract(TESForm* self, TESObjectREFR* a2);  // 14027a090
extern "C" void TESObjectREFR_SetTargeted(char* ref, bool flag);  // 1402e4920
extern "C" void FindOrAppendKeyedElement(char* list, void* entry);  // 1404828e0
extern "C" BSFurnitureMarkerNode* BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(char* self);  // 140ff13d0
extern "C" const float DAT_1420a08c8;
extern "C" const float DAT_1420a08e0;
namespace {
struct Entry {
    unsigned h;
    int type;
    long long unk;
};
}
namespace {
struct RefGuard_140481120 {
    char* p;
    __forceinline RefGuard_140481120(unsigned* h) : p(nullptr) {
        ((bool (*)(unsigned* handle, Struct_14017be10* out))BSPointerHandleManagerInterface_GetSmartPointer)(h, (Struct_14017be10*)&p);
    }
    __forceinline ~RefGuard_140481120() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
__forceinline bool TestBit(unsigned v, int bit) {
    return ((v >> bit) & 1) != 0;
}
}
namespace {
__forceinline void SetFlagOnRef(unsigned* h) {
    RefGuard_140481120 g(h);
    if (g.p) {
        TESObjectREFR_SetTargeted(g.p, true);
    }
}
}

// sub_14047e1a0  name: BGSProcedureSandboxExecState::Process  // src: LE_MAP (?Process@BGSProcedureSandboxExecState@@QAEXAAVBGSProcessContext@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14047e1a0: dispatch on sub_1406af250 result after sub_1406e9750 update (size 134, rva 0x47e1a0)
long long BGSProcedureSandboxExecState::Process(Struct_14047da90* arContext /* name src: FO4_PDB */) {
    SKD_FN(14047e1a0);
    Struct_14047e1a0_holder* holder = (Struct_14047e1a0_holder*)arContext->params;  // src: GUESS (low)
    Actor* actor = (Actor*)(holder->processingActor);  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(void**)&actor->currentProcess);  // src: GUESS (medium)
    if (process) {
        uint32_t updateState = this->currentTargetObjectHandle;  // src: GUESS (low)
        process->SetTarget(actor, &updateState);
        int procResult = actor->GetProcessLevel();  // src: GUESS (medium)
        if (procResult) {
            unsigned caseIndex = procResult - 1;  // src: GUESS (low)
            if (caseIndex <= 2)
                return BGSProcedureSandboxExecState_ProcessLow(this, (char**)arContext);
            return caseIndex;
        } else {
            return BGSProcedureSandboxExecState_ProcessHigh(this, (char**)arContext);
        }
    }
    return (long long)holder;
}

// sub_14047f670  name: BGSProcedureSandboxExecState::MoveToNextLocation  // src: FO4_PDB (?MoveToNextLocation@BGSProcedureSandboxExecState@@IEAA_NAEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14047f670: conditional handle lookup at obj+0x6c/+0xb0 with refcounted release; returns success flag.
unsigned char BGSProcedureSandboxExecState::MoveToNextLocation() {
    SKD_FN(14047f670);
    unsigned char success = 0;  // src: GUESS (medium)
    if (this->mightHaveNextLocation) {
        Guard g;
        g.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->centerRefHandle, &g.p);
        Struct_14047f670_refHolder* refHolder = (Struct_14047f670_refHolder*)g.p;  // src: GUESS (medium)
        if (refHolder && !((this->nextTimeToChangeLocations - AITimer_fTimer) > 0.0f)) {
            TESObjectREFR* target = ExtraDataList_GetLinkedRef((char*)&refHolder->extraList, 0);  // src: GUESS (medium)
            if (!target || ((char*)target) == (char*)refHolder) {
                this->mightHaveNextLocation = 0;
            } else {
                if (target->_refCount & 0x3ff) {
                    unsigned handle;  // src: GUESS (medium)
                    CreateRefHandle(&handle, target);
                    this->centerRefHandle = handle;
                } else {
                    this->centerRefHandle = BSUntypedPointerHandle_16_10_hNull;
                }
                success = 1;
            }
        }
    }
    return success;  // src: GUESS (low)
}

// sub_14047f760  name: BGSProcedureSandboxExecState::IsActivityFinished  // src: LE_MAP (?IsActivityFinished@BGSProcedureSandboxExecState@@IAE_NPA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14047f760: range/phase check against globals, optional bool out-param at a2
char BGSProcedureSandboxExecState::IsActivityFinished(char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(14047f760);
    unsigned int currentPhase = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float currentTime = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    // offsets 0x8c..0xa0 fall in padding of the inferred layout, so they stay raw
    if (this->activity == -1)
        return 1;
    float windowEnd = this->activityDuration + this->activityStartHour;  // src: GUESS (low)
    unsigned int cycle;  // src: GUESS (low)
    for (cycle = this->activityStartDay; windowEnd >= 24.0f; ++cycle)
        windowEnd = windowEnd + -24.0f;
    if (currentPhase == cycle) {
        if (currentTime >= windowEnd) {
            result = 1;
            goto LABEL_7;
        }
    } else if (currentPhase >= cycle) {
    LABEL_7:
        if (outFlag)
            *outFlag = result;
        return 1;
    }
    return 0;
}

// sub_14047f820  name: BGSProcedureSandboxExecState::IsActivityActive  // src: FO4_PDB (order: between 14047e1a0 and 14047fff0; same size, bytes alike, no other candidate close; FO4 size 162, here 162)
// sub_14047f820: range/wrap test of current value (sub_1406460a0/sub_140645fe0) against object window at +0x8C..+0xA0
// body: MUDCRAB (unmapped/support/FreeFunction_47f820.cpp)
bool BGSProcedureSandboxExecState::IsActivityActive() {
    SKD_FN(14047f820);
    unsigned int currentWhole = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float currentFrac = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
    if (this->activity == -1)
        return true;
    float windowSpan = this->activityStartHour + this->activityDuration;  // src: GUESS (medium)
    unsigned int windowStart = this->activityStartDay;  // src: GUESS (medium)
    unsigned int windowEnd = windowStart;  // src: GUESS (medium)
    while (windowSpan >= 24.0f) {
        windowSpan = windowSpan + -24.0f;
        ++windowEnd;
    }
    if (currentWhole < windowStart || currentWhole > windowEnd)
        return false;
    if (currentWhole == windowStart && !(currentFrac >= this->activityStartHour))
        return false;
    return currentWhole != windowEnd || !(currentFrac >= windowSpan);
}

// sub_14047ff10  name: BGSProcedureSandboxExecState::ForgetTargetAndPickProcedure  // src: FO4_PDB (order: between 14047e1a0 and 14047fff0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 204)
long long BGSProcedureSandboxExecState::ForgetTargetAndPickProcedure(Struct_14047d950* procedureContext /* src: GUESS (low) */, Actor* targetActor /* src: GUESS (low) */) {
    SKD_FN(14047ff10);
    Struct_14047ff10_held* held = 0;  // src: GUESS (medium) refcounted object filled by sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(&this->currentTargetObjectHandle, (char**)&held);
    Struct_14047ff10_held* refObj = held;  // src: GUESS (low) copy of the held object pointer
    long long result;
    if (refObj) {
        int entryCount = this->potentialTargets.size;  // src: GUESS (medium) number of entries in this->unk10
        if (entryCount > 0) {
            s64 offset = 0;  // src: GUESS (medium) byte offset into the entry array
            u64 remaining = (unsigned)entryCount;  // src: GUESS (medium) loop counter
            do {
                char* entries = (char*)(*(void**)&this->potentialTargets);  // src: GUESS (medium) entry array base
                if (*(unsigned*)(entries + offset) == this->currentTargetObjectHandle)
                    *(int*)(entries + offset + 8) = 0;
                offset += 0x10;
                --remaining;
            } while (remaining);
        }
    }
    result = BGSProcedureSandboxExecState_PickProcedure(this, procedureContext, targetActor, 0);
    if (refObj) {
        // Drop the reference; when the count's low bits hit zero, call the object's release slot.
        result = (unsigned)_InterlockedDecrement((volatile long*)&refObj->refCount);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
    }
    return result;
}

// sub_140480d80  name: BGSProcedureSandboxExecState::IsExecutionAllowed  // src: GUESS (confidence: low) (bool predicate; returns false only when mode field at +0x3C is 0/5/6 and helper result is 12/13)
// sub_140480d80: returns false only when a1->[+0x3c] is 0 or in {5,6} and sub_14068cbc0(a2) is in {12,13}; else true.
bool BGSProcedureSandboxExecState::IsExecutionAllowed(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140480d80);
    unsigned mode = this->procedure;  // src: GUESS (medium) field procedure read as the mode value
    bool result = true;  // src: GUESS (medium) returned flag, cleared for the blocked case
    if (mode == 0 || mode - 5 <= 1) {
        unsigned code = Actor_GetAttackState((char*)target);  // src: GUESS (medium) result of the helper call
        if (code - 12 <= 1) result = false;
    }
    return result;
}

// sub_140480dd0  name: BGSProcedureSandboxExecState::ShouldPickNewProcedure  // src: LE_MAP (?ShouldPickNewProcedure@BGSProcedureSandboxExecState@@IAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140480dd0: BGSProcedureSandboxExecState (a1) per-update check for actor a2: returns true when the current
// sandbox spot must be dropped/re-picked (the pending-release flags +0xAD/+0xAE cleared, the reserved ref no longer
// a2, ...), in which case the spot handles (+0x80/+0x88) are reset to the null handle, +0x84 = 0xFF and +0x78 =
// -FLT_MAX; false when the actor sits in a package state 12/13 of sub_14068cbc0 with state 0/5/6; otherwise decides from the
// state (+0x3C), the sandbox window (sub_14047f820), the per-mode flag table DAT_1420b1a10 and the elapsed game hour
// (sub_140645fe0 - start +0x70, wrapped by 24h) against the duration at +0x68.
bool BGSProcedureSandboxExecState::ShouldPickNewProcedure(char* actor /* src: GUESS (high) */) {
    SKD_FN(140480dd0);
    bool dropped = false;  // src: GUESS (medium)
    if (this->bed && (this->bitFlag & 2) == 0) {
        this->bed = 0;
        dropped = true;
    }
    if (this->chair && (this->bitFlag & 0x11) == 0) {
        this->chair = 0;
        dropped = true;
    }
    if (!this->reservationWasStolen) {
        Struct_140480dd0_reservedActor* reservedActor = 0;  // src: GUESS (medium)
        Struct_14047ff10_held* spotRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->currentTargetObjectHandle, (char**)&spotRef);
        if (spotRef) {
            unsigned tmp[2];
            unsigned handle = *TESObjectREFR_GetMarkerUser((char*)spotRef, tmp, this->currentTargetMarker, 0);
            char* reservedRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &reservedRef);
            if (!reservedRef || reservedRef != actor) {
                this->reservationWasStolen = 1;
                if (reservedRef) {
                    if (((Struct_140480dd0_reservedRef*)reservedRef)->formType == 0x3E)
                        reservedActor = (Struct_140480dd0_reservedActor*)reservedRef;
                    if (reservedActor) {
                        unsigned actorFlags = reservedActor->actorFlags;  // src: GUESS (medium)
                        if ((actorFlags & 0x3C000) == 0xC000 || (actorFlags & 0x3C000) == 0x1C000)
                            Actor_StopInteractingQuick((long long*)actor, 1);
                    }
                }
            }
            if (reservedRef) {
                if ((_InterlockedDecrement((volatile long*)&((Struct_140480dd0_reservedRef*)reservedRef)->handleRefCount[0]) & 0x3FF) == 0)
                    ((NiRefObject*)&((Struct_140480dd0_reservedRef*)reservedRef)->handleRefObject[0])->DeleteThis();
            }
        }
        if (spotRef) {
            if ((_InterlockedDecrement((volatile long*)&spotRef->refCount) & 0x3FF) == 0)
                ((NiRefObject*)&spotRef->handleRefObject)->DeleteThis();
        }
    }
    if (dropped || this->reservationWasStolen) {
        this->prevTargetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
        this->currentTargetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
        this->currentTargetMarker = 0xFF;
        *(unsigned int*)&this->nextTimeToScanWorld = 0xFF7FFFFFu;
        return true;
    }
    unsigned state = this->procedure;  // src: GUESS (medium)
    if ((!state || state - 5 <= 1u) && Actor_GetAttackState(actor) - 0xC <= 1u)
        return false;
    if (this->shouldPickNewProcedure || this->procedure == -1 || this->procedureDuration <= 0.0f ||
        !this->started || this->IsActivityFinished(0))
        return true;
    if (this->IsActivityActive()) {
        long long mode = *(int*)&this->activity;  // src: GUESS (medium)
        unsigned char flag;  // src: GUESS (medium)
        bool ok = true;  // src: GUESS (medium)
        if (mode) {
            if ((unsigned)(mode - 1) > 2)
                ok = false;
            else
                flag = this->chair;
        } else {
            flag = this->bed;
        }
        if (ok && flag) {
            int modeFlagValue = BGSProcedureSandboxExecState_ProceduresForActivities[mode];  // src: GUESS (medium)
            int curState = this->procedure;  // src: GUESS (medium)
            return curState != modeFlagValue && (curState != 2 || modeFlagValue != 3);
        }
    }
    float hoursElapsed = Calendar_GetHour(Calendar_pInstance) - this->lastTimeChanged;  // src: GUESS (medium)
    if (hoursElapsed < 0.0f)
        hoursElapsed = hoursElapsed + 24.0f;
    return hoursElapsed > this->procedureDuration;
}

// sub_140482320  name: BGSProcedureSandboxExecState::ReleaseReservations  // src: FO4_PDB (order: between 140482090 and 1404823e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 179, here 173)
unsigned int BGSProcedureSandboxExecState::ReleaseReservations() {
    SKD_FN(140482320);
    if (!g_pTESDataHandler || !(unsigned char)TESDataHandler_GetClearingData((char*)g_pTESDataHandler)) {
        char* heldRef = 0;  // src: GUESS (medium) out-param of sub_14017ebe0, released by RefHold
        BSPointerHandleManagerInterface_GetSmartPointer(&this->currentTargetObjectHandle, &heldRef);
        RefHold h(heldRef);
        if (heldRef)
            TESObjectREFR_SetMarkerReserved((long long*)heldRef, this->currentTargetMarker, 0, 0, 0);
    }
    unsigned int result = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) value written to +0x80
    this->currentTargetObjectHandle = result;
    this->currentTargetMarker = 0xFF;
    return result;
}

// sub_140481120  name: BGSProcedureSandboxExecState::EvaluateReferenceforUse  // src: LE_MAP (?EvaluateReferenceforUse@BGSProcedureSandboxExecState@@KA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// static
char BGSProcedureSandboxExecState::EvaluateReferenceforUse(TESObjectREFR* self, char** searchPair /* src: GUESS (high) */) {
    SKD_FN(140481120);
    TESObjectREFR* evalRef = self;
    TESObjectREFR* const self_ = evalRef;
    Struct_140481120_execState* execState = (Struct_140481120_execState*)searchPair[1];  // src: GUESS (medium) (searchPair[1] read at +0x28/+0x38/+0x6c)
    TESObjectREFR* candidate = (TESObjectREFR*)(searchPair[0]);  // src: GUESS (medium) (candidate ref under test)
    unsigned char baseFormType = self_->data.objectReference->formType;  // src: GUESS (medium) (base form type, compared to 0x28/0x2f)

    if (!execState || !candidate->data.objectReference)
        return 0;

    RefGuard_140481120 guard1((unsigned*)&execState->centerHandle);  // src: GUESS (low)
    Struct_140481120_anchor* anchor;  // src: GUESS (low) (position block whose float at +8 is compared to self z)
    if (guard1.p) {
        anchor = (Struct_140481120_anchor*)(guard1.p + 0x54);
    } else {
        IAIWorldLocation* fallbackObj = (IAIWorldLocation*)execState->sandboxLocation;  // src: GUESS (low)
        if (!fallbackObj)
            return 0;
        anchor = (Struct_140481120_anchor*)fallbackObj->GetLocationCoord();
    }

    unsigned handle = 0;  // src: GUESS (medium) (ref handle used as entry key)
    self_->GetHandle(&handle);
    RefGuard_140481120 guard2(&handle);  // src: GUESS (low)

    if ((self_->formFlags & 0x4820) == 0) {
        if (!candidate->IsChild() || Actor_CanChildUseObject((Actor*)candidate, self_)) {
            if (!self_->GetIgnoredBySandbox()) {
                IAIWorldLocation* stateObj = (IAIWorldLocation*)execState->sandboxLocation;  // src: GUESS (low)
                bool ok = false;
                if (stateObj && !((IAIWorldLocation*)stateObj)->IsSpherical()) {
                    ok = true;
                } else {
                    float diff = self_->data.location.z - anchor->z;
                    if (diff <= fSandboxCylinderTop && diff >= fSandboxCylinderBottom)
                        ok = true;
                }

                if (ok) {
                    if (baseFormType == 0x28) {
                        NiAVObject* node3D = self_->Get3D2();  // src: GUESS (medium) (3D root used for marker lookup)
                        if (node3D) {
                            BSFurnitureMarkerNode* marker = BSFurnitureMarkerNode_FindBSFurnitureMarkerNode((char*)node3D);  // src: GUESS (medium) (furniture marker node)
                            if (marker && marker->markersSize != 0) {
                                TESFurniture* baseObj = (TESFurniture*)(self_->data.objectReference);  // src: GUESS (medium)
                                if (TESObjectACTI_GetCanInteract(baseObj, candidate) && self_->IsAnOwner((long long*)candidate, 1, 0)) {
                                    if (TESFurniture_CanSleepOn(baseObj)) {
                                        if (TestBit(execState->flags, 1)) {
                                            Entry e;
                                            e.h = handle;
                                            e.type = 1;
                                            e.unk = 1;
                                            SetFlagOnRef(&e.h);
                                            FindOrAppendKeyedElement((char*)&execState->candidateList, &e);
                                            execState->hasBed = 1;
                                        }
                                    } else if (TESFurniture_IsSpecial(baseObj)) {
                                        if (TestBit(execState->flags, 6)) {
                                            Entry e;
                                            e.h = handle;
                                            e.type = 6;
                                            e.unk = 1;
                                            SetFlagOnRef(&e.h);
                                            FindOrAppendKeyedElement((char*)&execState->candidateList, &e);
                                        }
                                    } else {
                                        unsigned flags = execState->flags;
                                        if (TestBit(flags, 4)) {
                                            Entry e;
                                            e.h = handle;
                                            e.type = 0;
                                            e.unk = 1;
                                            SetFlagOnRef(&e.h);
                                            FindOrAppendKeyedElement((char*)&execState->candidateList, &e);
                                            execState->hasSeat = 1;
                                            flags = *(unsigned char*)&execState->flags;
                                        }
                                        if (flags & 1) {
                                            Entry e;
                                            e.h = handle;
                                            e.type = 3;
                                            e.unk = 1;
                                            SetFlagOnRef(&e.h);
                                            FindOrAppendKeyedElement((char*)&execState->candidateList, &e);
                                            execState->hasSeat = 1;
                                        }
                                    }
                                }
                            }
                        }
                    } else if (baseFormType == 0x2f) {
                        if (TestBit(execState->flags, 3)) {
                            if (self_->IsAnOwner((long long*)candidate, 1, 0)) {
                                if (BGSIdleCollection_HasIdleForActor((char*)((Struct_140481120_objectReference*)self_->data.objectReference)->idleCollection, candidate, self_)) {
                                    Entry e;
                                    e.h = handle;
                                    e.type = 5;
                                    e.unk = 1;
                                    SetFlagOnRef(&e.h);
                                    FindOrAppendKeyedElement((char*)&execState->candidateList, &e);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}
