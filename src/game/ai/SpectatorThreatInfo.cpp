// SpectatorThreatInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpectatorThreatInfo.h
#include "types/SpectatorThreatInfo.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407c0320.h"
#include <intrin.h>
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_1407c0320_heldA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0320_heldA {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c0320_heldA) == 0x30, "Struct_1407c0320_heldA layout");
}
namespace {
// Struct_1407c0320_heldD: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0320_heldD {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c0320_heldD) == 0x30, "Struct_1407c0320_heldD layout");
}
namespace {
// Struct_1407c0320_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0320_src {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xD8];
    unsigned int currentCombatTargetHandle;  // 104  // src: FO4_PDB (confidence: medium) (Actor::hCurrentCombatTarget)
};
static_assert(sizeof(Struct_1407c0320_src) == 0x108, "Struct_1407c0320_src layout");
}
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void SpectatorThreatInfo_Update(void* self);  // 1407c0430
extern "C" void TESObjectREFR_SetTargeted(TESForm* obj, bool b);  // 1402e4920
extern "C" unsigned DAT_14219e55c;
struct TESObjectWEAP;
namespace {
// Struct_1407c0430_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0430_objB {
    unsigned char _pad_0[0x54];
    int locationX;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c0430_objB) == 0x58, "Struct_1407c0430_objB layout");
}
namespace {
// Struct_1407c0430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c0430_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    float unk18;                        // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1407c0430_self) == 0x38, "Struct_1407c0430_self layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" unsigned int TESObjectWEAP_GetCombatWeaponType(TESObjectWEAP* obj);  // 14028c260
extern "C" float DAT_1420a0220;
extern "C" float DAT_1420a0238;
extern "C" float DAT_1420a0250;
extern "C" float DAT_1420a0268;
namespace {
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            long n = _InterlockedExchangeAdd(rc, -1) - 1;
            if ((n & 0x3ff) == 0) {
                void* sub = p + 0x20;
                ((void(__fastcall*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
namespace {
}

// sub_1407c0320  name: SpectatorThreatInfo::SetupThreatFromActorToCombatTarget  // src: LE_MAP (?SetupThreatFromActorToCombatTarget@SpectatorThreatInfo@@QAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long SpectatorThreatInfo::SetupThreatFromActorToCombatTarget(void* src__p) {
    SKD_FN(1407c0320);
    Struct_1407c0320* dst /* src: GUESS (medium) */ = (Struct_1407c0320*)this;
    Struct_1407c0320_src* src /* src: GUESS (medium) */ = (Struct_1407c0320_src*)src__p;
    unsigned handleId;  // src: GUESS (low)
    unsigned tmpId;  // src: GUESS (low)
    long long dstHandleRef;  // src: GUESS (medium)
    long long dstAuxRef;  // src: GUESS (medium)
    Struct_1407c0320_heldA* heldA;  // src: GUESS (medium)
    Struct_1407c0320_heldD* heldD;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    // Fall back to the default handle when src is null or its flags have the low bits set.
    if (!src || (src->refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&tmpId, (TESObjectREFR*)src);
        handleId = tmpId;
    } else {
        handleId = BSUntypedPointerHandle_16_10_hNull;
    }
    dst->actorHandle = handleId;
    dst->targetHandle = src->currentCombatTargetHandle;
    dstHandleRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(dst, &dstHandleRef);
    dstAuxRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&dst->targetHandle, &dstAuxRef);
    heldA = (Struct_1407c0320_heldA*)dstHandleRef;
    dst->unk34 = dstHandleRef != 0;
    heldD = (Struct_1407c0320_heldD*)dstAuxRef;
    dst->unk35 = dstAuxRef != 0;
    if (heldA)
        TESObjectREFR_SetTargeted((TESForm*)heldA, true);
    if (heldD)
        TESObjectREFR_SetTargeted((TESForm*)heldD, true);
    SpectatorThreatInfo_Update(dst);
    result = 0;
    // Drop the temporary reference on heldD; the callee frees it when the count reaches zero.
    if (heldD) {
        long newCountD /* src: GUESS (low) */ = _InterlockedExchangeAdd((volatile long*)&heldD->refCount, -1) - 1;
        result = (unsigned)newCountD;
        if ((newCountD & 0x3ff) == 0)
            result = ((long long (*)(char*))(*(const NiRefObject_vtbl**)((char*)&heldD->handleRefObject))->DeleteThis)((char*)&heldD->handleRefObject);
        heldA = (Struct_1407c0320_heldA*)dstHandleRef;
    }
    // Drop the temporary reference on heldA, returning the release result when it hits zero.
    if (heldA) {
        long newCountA /* src: GUESS (low) */ = _InterlockedExchangeAdd((volatile long*)&heldA->refCount, -1) - 1;
        if ((newCountA & 0x3ff) == 0)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)((char*)&heldA->handleRefObject))->DeleteThis)((char*)&heldA->handleRefObject);
    }
    return result;
}

// sub_1407c0430  name: SpectatorThreatInfo::Update  // src: LE_MAP (?Update@SpectatorThreatInfo@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c0430 -- refreshes a cached state record (at `self`) from two looked-up ref-counted objects:
// looks up obj A via self+0 and obj B via self+4, stamps self+0x10 with the tick count (when A found),
// copies a 3-dword vector from A+0x54 (or self's own copy) to +0x1c and from B+0x54 to +0x28, then maps a
// 5-way enum from A's derived object to a (float, level) pair and raises self+8 to at least that level.
void SpectatorThreatInfo::Update() {
    SKD_FN(1407c0430);
    Struct_1407c0320* self = (Struct_1407c0320*)this;
    int level = 0;  // src: GUESS (medium) (raised to the enum-mapped level)
    HandleRef refA;  // src: GUESS (high) (first handle looked up via self+0)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(self, &refA.p);
    HandleRef refB;  // src: GUESS (high) (second handle looked up via self+4)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->targetHandle, &refB.p);

    Actor* objA = (Actor*)(refA.p);  // src: GUESS (high) (object behind refA)
    unsigned long long tickCount;  // src: GUESS (medium) (GetTickCount result or cached tick)
    if (objA)
        tickCount = GetTickCount();
    else
        tickCount = self->lastValidTick;  // src: GUESS (low)
    self->lastValidTick = tickCount;

    const int* vecA = (const int*)&objA->data.location.x;  // src: GUESS (medium) (3-dword vector source) [retyped member Actor: GUESS (confidence: medium), read off the code]
    if (!objA) vecA = &self->unk1C;
    self->unk1C = vecA[0];
    self->unk20 = vecA[1];
    self->unk24 = vecA[2];

    Struct_1407c0430_objB* objB = (Struct_1407c0430_objB*)refB.p;  // src: GUESS (high) (object behind refB)
    const int* vecB = &objB->locationX;  // src: GUESS (medium) (3-dword vector source)
    if (!objB) vecB = &self->unk28;
    self->unk28 = vecB[0];
    self->unk2C = vecB[1];
    self->unk30 = vecB[2];

    TESObjectWEAP* weap = objA ? objA->GetCurrentWeapon(0) : 0;  // src: GUESS (medium) (lookup result, drives the enum map)
    if (weap) {
        int kind = TESObjectWEAP_GetCombatWeaponType(weap);  // src: GUESS (medium) (5-way enum value)
        float stateValue;  // src: GUESS (low) (float written to self+0x18)
        bool hasValue = true;  // src: GUESS (medium) (false for out-of-range enum values)
        switch (kind) {
        case 0:
        case 3:
            stateValue = fAISpectatorThreatDistExplosion;
            level = 3;
            break;
        case 1:
            stateValue = fAISpectatorThreatDistRanged;
            level = 2;
            break;
        case 2:
            stateValue = fAISpectatorThreatDistMelee;
            level = 1;
            break;
        case 4:
            stateValue = fAISpectatorThreatDistMine;
            level = 3;
            break;
        default:
            stateValue = 0;
            hasValue = false;
            break;  // src: GUESS (low)
        }
        if (hasValue) self->unk18 = stateValue;
    }
    int curLevel = self->unk08;  // src: GUESS (high) (current level at self+8)
    if (curLevel > level) level = curLevel;
    self->unk08 = level;
}

// sub_1407c06d0  name: SpectatorThreatInfo::LoadGame  // src: FO4_PDB (order: between 1407c01a0 and 1407c08a0; bytes alike, no other candidate close, callees or strings agree; FO4 size 224, here 222)
void SpectatorThreatInfo::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(1407c06d0);
    SpectatorThreatInfo* self /* src: GUESS (medium) */ = this;
    unsigned savedTick;  // src: GUESS (medium)
    // fields are read back in the same order they were written by the save routine
    loadBuf->LoadDataEndian(&self->threatLevel, 4u);
    // read the saved tick count, then store the elapsed time since then
    savedTick = 0;
    loadBuf->LoadDataEndian(&savedTick, 4u);
    self->lastPerceivedTime = (unsigned)(GetTickCount() - savedTick);
    loadBuf->LoadDataEndian(&self->radius, 4u);
    loadBuf->LoadDataEndian(&self->lastKnownPosSource, 0xCu);
    loadBuf->LoadDataEndian(&self->lastKnownPosTarget, 0xCu);
    loadBuf->LoadDataEndian(&self->hasSource, 1u);
    loadBuf->LoadDataEndian(&self->hasTarget, 1u);
    loadBuf->LoadFormID_140442b40((unsigned int*)self);
    loadBuf->LoadFormID_140442b40((unsigned int*)&self->targetHandle);
}
