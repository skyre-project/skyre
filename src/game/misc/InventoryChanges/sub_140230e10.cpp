// name: InventoryChanges::DropItemIntoWorld  // src: LE_MAP (?DropItemIntoWorld@InventoryChanges@@QAE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVTESObjectREFR@@PAVTESBoundObject@@H0PBVNiPoint3@@2@Z, matched within its source file (tools: small pool), confidence: medium: score 19.9, gap 10.3)
// Reconstructed sub_140230e10 (spawns an item/object in the world relative to an actor/ref)
#include "types/PlayerCharacter.h"
#include "types/TESBoundObject.h"
#include "types/TESDataHandler.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSPrimitive;
struct TESDataHandler;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESWorldSpace;
struct PlayerCharacter;

// Opaque_140230e10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140230e10_ctx;

// Opaque_140230e10_extraParams: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140230e10_extraParams;

namespace {
struct M3 {
    float m[3][3];
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                (*(void (**)(void*))(*(void***)sub + 1))(sub);
            }
        }
    }
};
}  // namespace

extern "C" PlayerCharacter* DAT_143230778;
extern "C" Vec3 DAT_14331c458;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_141b5be98;
extern "C" float DAT_141b5beb4;

extern "C" void ExtraDataList_SetCount(void* self, unsigned short v);  // 140160760
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(TESDataHandler* param_1, void* outRef, TESForm* form, const void* pos, void* rot, TESObjectCELL* cell, TESWorldSpace* world, TESObjectREFR* reuseRef, BGSPrimitive* primitive, unsigned long long linkedRoom, bool isPersistent, bool clearsFlag);  // 1401bc1c0
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float angleX, float angleY, float angleZ);  // 140ede280

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned* sub_140230e10(
    Opaque_140230e10_ctx* ctx /* src: GUESS (low) */,
    unsigned* outHandle /* src: GUESS (medium) */,
    TESObjectREFR* anchorRef /* src: GUESS (medium) */,
    TESBoundObject* spawnCtx /* src: GUESS (low) */,
    int count /* src: GUESS (high) */,
    Opaque_140230e10_extraParams* extraParams /* src: GUESS (low) */,
    Vec3* posOverride /* src: GUESS (medium) */,
    Vec3* rotOverride /* src: GUESS (medium) */) {
    Vec3 spawnPos;  // src: GUESS (low)
    if (posOverride) {
        spawnPos.x = posOverride->x;
        spawnPos.y = posOverride->y;
        spawnPos.z = posOverride->z;
    } else {
        spawnPos.x = anchorRef->data.location.x;
        spawnPos.y = anchorRef->data.location.y;
        spawnPos.z = anchorRef->data.location.z;
        if (((char*)anchorRef) != (char*)g_pPlayer || !g_pPlayer->GetDropPoint((const int16_t*)spawnCtx, &spawnPos.x, true, true)) {
            M3 mat;  // src: GUESS (medium)
            NiMatrix3_FromEulerAnglesXYZ(&mat, anchorRef->data.angle.x, anchorRef->data.angle.y, anchorRef->data.angle.z);
            float forwardDist = kFloat_30;  // src: GUESS (low)
            float sideDist = kFloat_50;  // src: GUESS (low)
            float dz = (mat.m[2][2] * forwardDist) + (mat.m[2][1] * sideDist);  // src: GUESS (low)
            float dy = (mat.m[1][2] * forwardDist) + (mat.m[1][1] * sideDist);  // src: GUESS (low)
            float dx = (mat.m[0][2] * forwardDist) + (mat.m[0][1] * sideDist);  // src: GUESS (low)
            spawnPos.x += dx;
            spawnPos.y += dy;
            spawnPos.z += dz;
        }
    }

    Vec3* rotSource = rotOverride;  // src: GUESS (medium)
    if (!rotSource) {
        rotSource = anchorRef ? (Vec3*)&anchorRef->data.angle.x : &NiPoint3_ZERO;  // src: GUESS (confidence: medium) (read off the code: member TESObjectREFR (member `data.angle.x`, +0x048))
    }

    Vec3 spawnRot;  // src: GUESS (low)
    spawnRot.x = rotSource->x;
    spawnRot.y = rotSource->y;
    spawnRot.z = rotSource->z;

    uint64_t* cellPtr = (uint64_t*)anchorRef->parentCell;  // src: GUESS (low)
    TESDataHandler* spawnMgr = g_pTESDataHandler;  // src: GUESS (medium)
    TESWorldSpace* worldSpace = anchorRef->GetWorldSpace();  // src: GUESS (medium)

    unsigned handleSlot;  // src: GUESS (low)
    TESDataHandler_CreateReferenceAtLocation(
        spawnMgr,
        &posOverride,
        spawnCtx,
        &spawnPos.x,
        &spawnRot,
        (TESObjectCELL*)cellPtr,
        worldSpace,
        (TESObjectREFR*)extraParams,
        0,
        0,
        0,
        1);

    RefGuard ref{nullptr};  // src: GUESS (medium)
    rotOverride = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&posOverride, &rotOverride);
    TESObjectREFR* spawned = (TESObjectREFR*)rotOverride;  // src: GUESS (high)
    ref.p = (char*)spawned;

    if (spawned) {
        if (count > 1) {
            ExtraDataList_SetCount(&spawned->extraList, count);
        }
        spawned->AddChange(0x400);
        if ((spawned->_refCount & 0x3FF) == 0) {
            *outHandle = BSUntypedPointerHandle_16_10_hNull;
            return outHandle;  // src: GUESS (low)
        }
    }

    CreateRefHandle(outHandle, spawned);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}
