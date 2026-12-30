// name: `anonymous namespace'::DoGetUp  // src: FO4_PDB (?DoGetUp@?A0x55b126f2@@YAXAEAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140735c20: Actor fall/landing state update, Havok contact collector check, and landing action dispatch
#include "types/hkpWorld.h"
#include "types/bhkWorld.h"
#include "types/bhkCharacterController.h"
#include "types/NiObjectNET.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/PlayerCamera.h"
#include "types/TESObjectREFR.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140735c20_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735c20_shape {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140735c20_shape) == 0x28, "Struct_140735c20_shape layout");
}

// Opaque_140735c20_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140735c20_target;

namespace {
// Struct_140735c20_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735c20_body {
    unsigned char _pad_0[0x2C];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140735c20_body) == 0x30, "Struct_140735c20_body layout");
}

namespace {
// Struct_140735c20_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140735c20_mgr {
    unsigned char _pad_0[0x380];
    void* getUpAction;  // 380  src: GUESS (low)
    unsigned char _pad_388[0x8A4];
    char hasGetUpAction;  // C2C  src: GUESS (low)
    unsigned char _pad_C2D[0x3];
};
static_assert(sizeof(Struct_140735c20_mgr) == 0xC30, "Struct_140735c20_mgr layout");
}

namespace {
struct ActionInput;
struct Obj;
}

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void ActionInput_ctor(void* self, unsigned int a2, Actor* refA, void* a4, void* refB);  // 1401f3a20
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" char* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void hkpAllCdPointCollector_dtor_0b390(char* self);  // 14040b390
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableInt(void* self, void* p2, unsigned int value);  // 140553580
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" bool Actor_GetKillQueued(Actor* self);  // 140677c40
extern "C" void Actor_TakeRagdollFallDamage(Actor* t);  // 140679990
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" bool Actor_IsPointSubmergedMoreThan(Actor* a, char* b, TESObjectCELL* c, float d);  // 140685c00
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(IAnimationGraphManagerHolder* self, void* arg);  // 1406b8190
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" void VATS_SetMagicTimeSlowdown(char* self, float a, float b);  // 140808210
extern "C" void hkpWorld_LinearCast(hkpWorld* self, void* collidable, void* castInput, void* collector, void* startCollector);  // 140b59d80
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" bool bhkCharacterController_CheckLayerForGoodPos(unsigned int a, void* b);  // 1410669f0
extern "C" void QuickSortRecords_96300(void* self);  // 141096300

extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" float DAT_14185f4d0;
extern "C" float DAT_141867468;
extern "C" char vtbl_1418683e8[];
extern "C" float DAT_141b5c098;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431df300;

namespace {

struct ActionInput {
    void* vtbl;
    char pad08[0x20];
};

struct Obj {
    char data[0x8];
};

struct CdPoint {
    float pos[4];
    float normal[4];
    char pad20[0x10];
    char* body;
    char pad38[0x8];
};

struct TempCollector {
    void* vtbl;
    float earlyOutDistance;
    int pad0C;
    CdPoint* data;
    int size;
    unsigned int capAndFlags;
    CdPoint storage[8];

    __forceinline TempCollector() {
        vtbl = vtbl_1418683e8;
        data = storage;
        capAndFlags = 0x80000008;
        size = 0;
        earlyOutDistance = kFloat_3p40282e38;
    }
    __forceinline ~TempCollector() {
        hkpAllCdPointCollector_dtor_0b390((char*)this);
    }
};

struct WorldLockGuard {
    char* world;
    __forceinline WorldLockGuard(char* w) : world(w) {
        if (w) {
            char* lock = *(char**)(w + 0x430);
            if (lock)
                bhkWorld_LockForRead(lock);
        }
    }
    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

struct TESActionData {
    ActionInput base;
    Obj field28;
    char field30[0x28];
    int field58;
    int pad5C;

    __forceinline TESActionData(char* actor, void* target) {
        ActionInput_ctor(&base, 2, (Actor*)actor, target, nullptr);
        ActionOutput_ctor(&field28);
        field58 = 0;
        base.vtbl = vtbl_1418058f8;
    }
    __forceinline ~TESActionData() {
        base.vtbl = vtbl_1418058c0;
        BSFixedString_Release(field30);
        BSFixedString_Release(&field28);
        ActionInput_dtor_f3900(&base);
    }
};

struct Point3 {
    float x, y, z;
};

struct FilterArg {
    int flags;
    char byte4;
};

}  // namespace

extern "C" void sub_140735c20(Actor* actor /* src: GUESS (high) */, bool doAction /* src: GUESS (medium) */) {
    Actor_TakeRagdollFallDamage(actor);
    unsigned int landingState = 1;  // src: GUESS (medium) 1 = default, 2 = blocked/ungrounded
    NiAVObject* ref = (NiAVObject*)TESObjectREFR_Get3D2(actor);
    ref->UpdateRigidConstraints(0, 1, 1);

    char flag49 = 0;
    IAnimationGraphManagerHolder* graphHolder = &static_cast<IAnimationGraphManagerHolder&>(*actor);  // src: GUESS (high) IAnimationGraphManagerHolder slot
    IAnimationGraphManagerHolder_InitRagdoll(graphHolder, &flag49);

    if (actor->IsDead(1))
        return;
    if (Actor_GetKillQueued(actor))
        return;

    BSFaceGenAnimationData* faceGenData = actor->GetFaceGenAnimationData();  // src: GUESS (medium)
    if (faceGenData)
        faceGenData->ToggleCompositeEffect(0, 0);

    bhkCharacterController* charController = (bhkCharacterController*)Actor_GetCharController((char*)actor);  // src: GUESS (medium) character controller
    if (charController) {
        if ((actor->boolBits >> 18) & 1) {
            TESObjectCELL* cellPtr = actor->parentCell;
            bhkWorld* cell = cellPtr ? cellPtr->GetbhkWorld() : nullptr;

            Point3 pt;
            *(uint64_t*)&pt.x = 0;
            pt.z = 0.0f;

            __m128 posVec;
            ((void (*)(char*, __m128*, unsigned int))(*(bhkCharacterController_vtbl**)charController)->GetPositionImpl)((char*)charController, &posVec, 1);
            float scaleToGame = kFloat_69p99125;
            pt.x = _mm_cvtss_f32(posVec) * scaleToGame;
            pt.y = _mm_cvtss_f32(_mm_shuffle_ps(posVec, posVec, 0x55)) * scaleToGame;
            pt.z = _mm_cvtss_f32(_mm_shuffle_ps(posVec, posVec, 0xAA)) * scaleToGame;

            Struct_140735c20_shape* shape = (Struct_140735c20_shape*)((char* (*)(char*))(*(bhkCharacterController_vtbl**)charController)->GetBodyImpl)((char*)charController);
            float distThreshold = kFloat_0p875;
            if (Actor_IsPointSubmergedMoreThan(actor, (char*)&pt, cellPtr, distThreshold)) {
                landingState = 2;
            } else if (cell) {
                long long bhkWorld = ((long long (*)(char*))(*(bhkWorld_vtbl**)cell)->GetWorld1)((char*)cell);
                if (bhkWorld && shape) {
                    float height = Actor_GetHeight(actor);
                    pt.z = pt.z + (height * kFloat_Neg0p5);

                    TempCollector collector;
                    float queryParams[6];
                    unsigned int epsBits = 0x34000000;
                    queryParams[4] = *(float*)&epsBits;
                    queryParams[5] = *(float*)&epsBits;
                    float scaleToHk = kFloat_0p0142875;
                    queryParams[0] = pt.x * scaleToHk;
                    queryParams[1] = pt.y * scaleToHk;
                    queryParams[2] = pt.z * scaleToHk;
                    queryParams[3] = 0.0f;

                    {
                        char* worldObj = ((char* (*)(char*))(*(bhkWorld_vtbl**)cell)->GetWorld2)((char*)cell);
                        WorldLockGuard lockGuard(worldObj);
                        hkpWorld* world2 = (hkpWorld*)((long long (*)(char*))(*(bhkWorld_vtbl**)cell)->GetWorld1)((char*)cell);  // src: GUESS (confidence: low) (read off the code: world2 -> hkpWorld)
                        hkpWorld_LinearCast(world2, &shape->collidable, queryParams, &collector, &collector);
                    }

                    bool found = false;
                    Point3 hitPt;
                    *(uint64_t*)&hitPt.x = 0;
                    hitPt.z = 0.0f;

                    if (collector.size > 0) {
                        QuickSortRecords_96300(&collector);
                        int i = 0;
                        if (collector.size > 0) {
                            size_t offset = 0;
                            do {
                                if (found)
                                    break;
                                Struct_140735c20_body* body = (Struct_140735c20_body*)*(char**)((char*)collector.data + offset + 0x30);
                                if (body) {
                                    unsigned int layer = body->filterInfo & 0x7f;
                                    FilterArg filterArg;
                                    filterArg.flags = 0x1010000;
                                    filterArg.byte4 = 0;
                                    found = bhkCharacterController_CheckLayerForGoodPos(layer, &filterArg);
                                    if (found) {
                                        float* p = (float*)((char*)collector.data + offset);
                                        hitPt.x = p[0] * scaleToGame;
                                        hitPt.y = p[1] * scaleToGame;
                                        hitPt.z = p[2] * scaleToGame;
                                    }
                                }
                                ++i;
                                offset += 0x40;
                            } while (i < collector.size);
                        }
                        if (!found || Actor_IsPointSubmergedMoreThan(actor, (char*)&hitPt, cellPtr, distThreshold))
                            landingState = 2;
                    } else {
                        landingState = 2;
                    }
                }
            }
        }
        *(unsigned int*)&charController->fallStartHeight = 0;
    }

    if (doAction) {
        FixedStrings* animData = FixedStrings_GetSingleton();
        IAnimationGraphManagerHolder_SetGraphVariableInt(&static_cast<IAnimationGraphManagerHolder&>(*actor), &animData->iGetUpType, landingState);
        Struct_140735c20_mgr* mgr = (Struct_140735c20_mgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) BGSDefaultObjectManager
        Opaque_140735c20_target* target = (Opaque_140735c20_target*)((mgr->hasGetUpAction != 0) ? mgr->getUpAction : nullptr);

        TESActionData actionData((char*)actor, (void*)target);
        TESActionData_Process((char*)&actionData);

        if (((char*)actor) == TESObjectREFR_pPlayerRefr) {
            PlayerCamera* cam = PlayerCamera_pInstance;
            if ((void*)cam->currentState == (void*)cam->cameraStates[11])
                VATS_SetMagicTimeSlowdown(VATS_pInstance, 0.0f, 0.0f);
        }
    }

    actor->actorState1.lifeState &= ~0x4000000u;
    actor->actorState1.lifeState |= 0xa000000u;
}
