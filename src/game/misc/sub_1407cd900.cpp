// name: FlightCrashLandStartHandler::executeHandler  // src: LE_MAP (?executeHandler@FlightCrashLandStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of FlightCrashLandStartHandler)
// sub_1407cd900: updates actor position/heading from controller, spawns and attaches a dragon-move-bone effect object
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSTempEffect.h"
#include "types/BSTerrainEffect.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407cd900_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cd900_vtblPtr {
    unsigned char _pad_0[0x1B0];
    unsigned char unk1B0[0x8];  // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407cd900_vtblPtr) == 0x1B8, "Struct_1407cd900_vtblPtr layout");
}

namespace {
// Struct_1407cd900_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cd900_target {
    unsigned char _pad_0[0x48];
    unsigned char startPoint[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char goalPoint[0xD0];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int formHandle;                // 128  src: GUESS (low)
    unsigned char landingPosition[0x4];          // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cd900_target) == 0x130, "Struct_1407cd900_target layout");
}
struct ProcessLists;

// Opaque_1407cd900_dataRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cd900_dataRef;

namespace {
struct Obj {};
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(TESObjectREFR* self);  // 1402e66e0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" char* BSTerrainEffect_ctor(void* self);  // 1404b6ec0
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" float BSPathingGoal_GetZAngle(float* a, float* b);  // 1411cb160

extern "C" void* DAT_1420b8b28;
extern "C" ProcessLists* DAT_14219e570;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj0 {
    void** vtbl;
    volatile long refCount;
};

struct Guard19 {
    RefObj0* p;
    __forceinline Guard19() : p(nullptr) {}
    __forceinline ~Guard19() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Guard20 {
    char* p;
    __forceinline Guard20() : p(nullptr) {}
    __forceinline ~Guard20() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Guard21 {
    RefObj0* p;
    __forceinline Guard21() : p(nullptr) {}
    __forceinline ~Guard21() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct EffectObj {
    char pad[0xb8];
    __forceinline EffectObj() {
        BSTerrainEffect_ctor(this);
    }
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}  // namespace

extern "C" char sub_1407cd900(float zOffset /* src: GUESS (low) */, Actor* refr /* src: GUESS (medium) */) {
    Guard19 refGuard;  // src: GUESS (medium) holds the controller ref
    Actor_GetCurrentPathingRequest(refr, &refGuard.p);
    if (refGuard.p) {
        int actorType = (*(int (**)(void*))(*(char**)refGuard.p + 0x8))(refGuard.p);  // src: GUESS (low)
        if (actorType == PathingRequestFlyLand_GetClassType()) {
            Struct_1407cd900_target* target = (Struct_1407cd900_target*)refGuard.p;  // src: GUESS (medium)
            TESObjectREFR_SetLocationOnReference(refr, (const float*)&target->landingPosition);
            float z = BSPathingGoal_GetZAngle((float*)&target->startPoint, (float*)&target->goalPoint);
            Vec3 offset;  // src: GUESS (medium) position offset written to refr
            *(uint64_t*)&offset.x = 0;
            offset.z = zOffset;
            (void)z;
            *(uint64_t*)&offset.x = 0;
            offset.z = z;
            refr->TESObjectREFR::SetAngle(&offset.x);
            unsigned formHandle = target->formHandle;  // src: GUESS (medium)
            Guard20 effectGuard;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formHandle, &effectGuard.p);
            TESObjectREFR* effect = (TESObjectREFR*)(effectGuard.p);  // src: GUESS (medium)
            if (effect && TESObjectREFR_IsDragonCrashMarker(effect)) {
                TESForm_SetInGameFormFlags(effect, 0x10, true);
            }
        }
    }

    BSTerrainEffect* effectObj = (BSTerrainEffect*)(new EffectObj());  // src: GUESS (medium) newly allocated effect
    unsigned collisionInfo;  // src: GUESS (low)
    unsigned short collisionMask = *((unsigned short*)refr->GetCollisionFilter(&collisionInfo) + 1);  // src: GUESS (low)
    Opaque_1407cd900_dataRef* dataRef = (Opaque_1407cd900_dataRef*)sDragonCrashEffectModel;  // src: GUESS (low)
    Struct_1407cd900_vtblPtr* vtblPtr = (Struct_1407cd900_vtblPtr*)*(void**)effectObj;  // src: GUESS (low)
    unsigned pathOut;  // src: GUESS (low)
    unsigned* pathRet = refr->GetHandle(&pathOut);  // src: GUESS (low)
    if ((*(unsigned char (**)(void*, void*, unsigned*, unsigned))vtblPtr->unk1B0)(effectObj, dataRef, pathRet, collisionMask)) {
        Guard21 nodeGuard;  // src: GUESS (low)
        RefObj0* boneRef = nullptr;  // src: GUESS (medium)
        if (effectObj->model) {
            FixedStr boneName("dragonMoveBone");  // src: GUESS (high) string literal
            NiNode* boneNode = BSUtilities_GetObjectByName((Obj*)effectObj->model, &boneName.data, true);  // src: GUESS (medium)
            if (boneNode) {
                _InterlockedIncrement(&*(volatile long*)&boneNode->_refCount);
                boneRef = (RefObj0*)boneNode;
                nodeGuard.p = (RefObj0*)boneNode;
            }
        }
        if (boneRef) {
            effectObj->SetFollowNode(&boneRef->refCount);
        }
        ProcessLists_AddTempEffect(ProcessLists_pInstance, effectObj);
    } else {
        (*(BSTerrainEffect_vtbl**)(effectObj))->__vecDelDtor(effectObj, 1);
    }
    return 1;
}
