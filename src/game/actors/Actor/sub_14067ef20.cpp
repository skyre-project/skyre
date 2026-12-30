// name: Actor::FindClosestLandingZone  // src: LE_MAP (?FindClosestLandingZone@Actor@@QAEPAVTESObjectREFR@@ABVNiPoint3@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14067ef20 -- resolve the reference an actor should use: the linked reference stored in its
//   extra-data list (+0x70, handle -> ref via sub_14017ed00; the smart pointer is released and
//   the raw pointer kept), otherwise look one up in the actor's worldspace (sub_140310470) with
//   `searchFlag`, `playerCtxOk` (cleared when the actor's vfunc +0x240 rejects the current player context) and
//   whether the actor's current target (sub_1406d33d0) is the player (DAT_143230778).
#include "types/BGSKeyword.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14067ef20_hp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067ef20_hp;

// Opaque_14067ef20_lookupKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14067ef20_lookupKey;

namespace {
// Struct_14067ef20_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14067ef20_defaultObjMgr {
    unsigned char _pad_0[0x4F8];
    void* mountKeyword;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x75B];
    char isInitialized;  // C5B  src: GUESS (low)
    unsigned char _pad_C5C[0x4];
};
static_assert(sizeof(Struct_14067ef20_defaultObjMgr) == 0xC60, "Struct_14067ef20_defaultObjMgr layout");
}

extern "C" {
extern char* DAT_143230778;  // PlayerCharacter
void* ExtraDataList_GetForcedLandingMarker(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);
bool Actor_GetMountedBy(void*, void*);
char* BGSDefaultObjectManager_func(void);
char* TESWorldSpace_FindClosestLandingZone(void*, void*, bool, bool, bool);
}

namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
}

extern "C" TESObjectREFR* sub_14067ef20(TESObjectREFR* self /* src: GUESS (high) */,
                                        Opaque_14067ef20_lookupKey* lookupKey /* src: GUESS (low) */,
                                        bool searchFlag /* src: GUESS (low) */,
                                        bool playerCtxOk /* src: GUESS (low) */) {
    char* ref = 0;  // src: GUESS (medium) resolved linked reference
    if ((&self->extraList)) {
        char h[8];  // src: GUESS (medium) handle buffer
        Opaque_14067ef20_hp* hp = (Opaque_14067ef20_hp*)ExtraDataList_GetForcedLandingMarker(&self->extraList, h);  // src: GUESS (medium) handle pointer
        RefPtr linked;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hp, &linked);  // src: GUESS (low)
        ref = linked.p;
    }
    char* player = g_pPlayer;  // src: GUESS (medium) PlayerCharacter global
    bool tgtIsPlayer;  // src: GUESS (medium) actor's current target is the player
    {
        RefPtr target;  // src: GUESS (low)
        tgtIsPlayer = Actor_GetMountedBy(self, &target) && target.p == player;  // src: GUESS (low)
    }
    if (playerCtxOk && tgtIsPlayer) {
        Struct_14067ef20_defaultObjMgr* defaultObjMgr = (Struct_14067ef20_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) BGSDefaultObjectManager
        BGSKeyword* keywordCtx = (BGSKeyword*)(defaultObjMgr->isInitialized ? defaultObjMgr->mountKeyword : 0);  // src: GUESS (low) keyword passed to HasKeywordHelper
        if (!self->HasKeywordHelper(keywordCtx)) playerCtxOk = false;
    }
    if (!ref) {
        TESWorldSpace* worldspace = self->GetWorldSpace();  // src: GUESS (medium) actor's worldspace
        ref = worldspace ? TESWorldSpace_FindClosestLandingZone(worldspace, lookupKey, searchFlag, playerCtxOk, tgtIsPlayer) : 0;
    }
    return (TESObjectREFR*)ref;
}
