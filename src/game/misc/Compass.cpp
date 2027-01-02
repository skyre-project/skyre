// Compass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Compass.h
#include "types/Struct_14074cbb0.h"
#include "types/FxDelegateArgs.h"
#include "types/TESObjectCELL.h"
#include "types/Compass.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
extern "C" float TESObjectCELL_GetNorthRotation(TESObjectCELL* self);  // 1402c85c0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" bool Compass_AddTargetEntry(char* self, char* entries, float* outPos, int* handle, unsigned a5);  // 14093c540
extern "C" int* Map_GetVisibleTarget(int* result, int* target, char* path, int map, char needsPath);  // 140999780
extern "C" bool AreMarkersInSameWorld(char* worlds);  // 14099a5a0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" float DAT_14182480c;
extern "C" float DAT_141b5bf80;
extern "C" unsigned char DAT_1420bac58;
extern "C" int DAT_14219e55c;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_1432566b0;
extern "C" char DAT_1432567b0[];
extern "C" unsigned int DAT_143257c6c;
namespace {
struct GFxVal {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    union {
        double num;
        bool bval;
        int* ptr;
    };

    __forceinline void CleanUp() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, ptr);
            pObj = nullptr;
        }
    }

    __forceinline void SetNumber(double v) {
        CleanUp();
        type = 3;
        num = v;
    }

    __forceinline void SetBoolean(bool v) {
        CleanUp();
        type = 2;
        bval = v;
    }
};
}
struct VObj;
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" char DAT_141976c20[];
extern "C" char DAT_141976c38[];
extern "C" char DAT_141976c50[];
extern "C" char DAT_141976c68[];
extern "C" char DAT_141976c80[];
extern "C" char DAT_141976c98[];
extern "C" char DAT_141976cb0[];
extern "C" int DAT_1432566a8[];
namespace {
struct Slot {
    long long handle;  // src: GUESS (low)
    unsigned flagBits;  // src: GUESS (medium)
    double value;  // src: GUESS (medium)
};
}
extern "C" long long HUDObject_Teardown(char* self);  // 14093ba60
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
namespace {
struct Base93BA60 {
    char pad[0x28];
    void* val28;
    uint32_t type30;
    uint32_t pad34;
    int* val38;

    __forceinline ~Base93BA60() {
        HUDObject_Teardown((char*)this);
    }
};

struct Obj93BC60 : Base93BA60 {
    __forceinline ~Obj93BC60() {
        if ((type30 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val28, (char*)&val28, val38);
            val28 = nullptr;
        }
    }
};
}

// sub_1409385b0  name: Compass::Update  // src: COMMONLIB (vtable slot 0x1: void Update() override)
// sub_1409385b0: updates compass markers and compass angle in Scaleform HUD
void Compass::Update() {
    SKD_FN(1409385b0);
    char* markerData = g_FloatingQuestMarker_Update_pGFxValue;  // src: GUESS (medium)
    PlayerCharacter* player = g_pPlayer;
    if (player->playerMapMarker != BSUntypedPointerHandle_16_10_hNull && AreMarkersInSameWorld((char*)player->playerMarkerPath)) {
        Struct_14074cbb0* defaultClass = (Struct_14074cbb0*)*(char**)&g_pPlayer->playerMarkerPath;
        int levelKey = g_pPlayer->playerMapMarker;  // src: GUESS (low)
        int levelResult;  // src: GUESS (low)
        Map_GetVisibleTarget(&levelResult, &levelKey, (char*)defaultClass, 1, 0);
        levelKey = levelResult;
        Compass_AddTargetEntry(g_FloatingQuestMarker_Update_pGFxValue, g_FloatingQuestMarker_Update_pGFxValue, nullptr, &levelKey, g_Compass_int);
    }

    unsigned int markerSlots = 4 * g_HUDMenu_ProcessMessage_index;  // src: GUESS (low)
    GFxValue_ObjectInterface_SetArraySize((long long)this->compassTargetData.objectInterface, this->compassTargetData.value, markerSlots);
    for (unsigned int i = 0; i < markerSlots; ++i, markerData += 0x18) {  // src: GUESS (medium)
        GFxValue_ObjectInterface_SetElement((__int64*)this->compassTargetData.objectInterface, this->compassTargetData.value, i, (__int64)markerData);
    }

    GFxValue_ObjectInterface_Invoke(
        (void**)this->root.objectInterface,
        (char*)this->root.value,
        0,
        "SetCompassMarkers",
        nullptr,
        0,
        (*(unsigned char*)&this->root.type & 0x8F) == 8);

    float yawScale = kFloat_57p29578;  // src: GUESS (low)
    float playerAngle = PlayerCamera_pInstance->yaw * yawScale;  // src: GUESS (medium)
    float angleWithParent = playerAngle;  // src: GUESS (low)
    TESObjectCELL* parentCell = (TESObjectCELL*)(*(void**)&g_pPlayer->parentCell);
    if (parentCell) {
        angleWithParent = (TESObjectCELL_GetNorthRotation(parentCell) * yawScale) + playerAngle;
    }

    float fullTurn = kFloat_360;  // src: GUESS (medium)
    if (playerAngle > fullTurn) {
        playerAngle = fmodf(playerAngle, fullTurn);
    } else if (playerAngle < 0.0f) {
        playerAngle = fmodf(playerAngle, fullTurn) + fullTurn;
    }

    if (angleWithParent > fullTurn) {
        angleWithParent = fmodf(angleWithParent, fullTurn);
    } else if (angleWithParent < 0.0f) {
        angleWithParent = fmodf(angleWithParent, fullTurn) + fullTurn;
    }

    GFxVal angleVals[3];  // src: GUESS (medium)
    EHVectorConstructorIterator(angleVals, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);

    angleVals[0].SetNumber(playerAngle);
    angleVals[1].SetNumber(angleWithParent);
    angleVals[2].SetBoolean(bShowCompass_Interface != 0);

    GFxValue_ObjectInterface_Invoke(
        (void**)this->root.objectInterface,
        (char*)this->root.value,
        0,
        "SetCompassAngle",
        (char*)angleVals,
        3,
        (*(unsigned char*)&this->root.type & 0x8F) == 8);

    CRT_EHVectorDestructorIterator(angleVals, 0x18, 3, (void (*)(void*))GFxValue_Release);
}

// sub_1409388c0  name: Compass::RegisterHUDComponent  // src: COMMONLIB (vtable slot 0x3: void RegisterHUDComponent(FxDelegateArgs& a_params) override)
// Compass marker data refresh: fills six DAT_1432566a8 ints from a per-marker query and dispatches a final flush when bit 6 is set.
long long Compass::RegisterHUDComponent_1409388c0(FxDelegateArgs* params__p /* src: GUESS (low) */) {
    FxDelegateArgs* params = params__p;
    SKD_FN(1409388c0);
    GFxValue_assign((long long*)&this->root, (long long*)params->_args);
    GFxValue_ObjectInterface_GetMember((void**)this->root.objectInterface, (VObj*)this->root.value, str_CompassTargetDataA,
                                       (char*)&this->compassTargetData, (this->root.type & 0x8f) == 8);
    Slot slot;  // src: GUESS (medium)
    slot.handle = 0;
    slot.flagBits = 0;
    void* markerNames[6];  // src: GUESS (medium)
    markerNames[0] = str_CompassMarkerQuest;
    markerNames[1] = str_CompassMarkerQuestDoor;
    markerNames[2] = str_CompassMarkerPlayerSet;
    markerNames[3] = str_CompassMarkerEnemy;
    markerNames[4] = str_CompassMarkerLocations;
    markerNames[5] = str_CompassMarkerUndiscovered;
    int* markerValues = Compass_uiMarkerFrames;  // src: GUESS (medium)
    void** namePtr = markerNames;  // src: GUESS (medium)
    unsigned remaining = 6;  // src: GUESS (high)
    do {
        // Query each marker; a hit writes its value into the matching output int.
        if (GFxValue_ObjectInterface_GetMember((void**)this->root.objectInterface, (VObj*)this->root.value, *namePtr,
                                               (char*)&slot, (this->root.type & 0x8f) == 8))
            *markerValues = (int)(long long)slot.value;
        ++namePtr;
        ++markerValues;
        --remaining;
    } while (remaining);
    unsigned bits = slot.flagBits >> 6;  // src: GUESS (medium)
    if (bits & 1) {
        // Bit 6 set: final flush of the accumulated slot.
        GFxValue_ObjectInterface_ObjectRelease((void*)slot.handle, (char*)&slot, *(int**)&slot.value);
        return bits;  // src: GUESS (low)
    }
    return bits;  // src: GUESS (low)
}

// sub_14093bc60  name: Compass::~Compass  // src: COMMONLIB (vtable slot 0x0: ~Compass() override = default)
// sub_14093bc60: Destroys the object; the caller's flag says whether its memory is freed too.
// locals: src: GUESS (confidence: medium) (named from their use)
void* Compass::DeletingDtor(unsigned int flags) {
    SKD_FN(14093bc60);
    Obj93BC60* result = (Obj93BC60*)this;
    result->Obj93BC60::~Obj93BC60();
    if (flags & 1)
        operator_delete_sized((__int64)result, 0x40);
    return result;
}
