// name: PlayerCharacter::UpdatePlayerActions  // src: FO4_PDB (?UpdatePlayerActions@PlayerCharacter@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.3 above the next one)
// sub_1407636f0: updates player/target tracking position and state timers
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/NiRefObject.h"
#include "types/PathingCell.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407636f0_fallbackRefPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407636f0_fallbackRefPtr {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407636f0_fallbackRefPtr) == 0xCC, "Struct_1407636f0_fallbackRefPtr layout");
}

namespace {
// Struct_1407636f0_packagePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407636f0_packagePtr {
    unsigned char _pad_0[0x58];
    unsigned char pathingLocation[0xD0];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int doorHandle;                // 128  src: GUESS (low)
    float targetX;                       // 12C  src: GUESS (low)
    float targetY;                       // 130  src: GUESS (low)
    float targetZ;                       // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_1407636f0_packagePtr) == 0x138, "Struct_1407636f0_packagePtr layout");
}

namespace {
// Struct_1407636f0_subRefPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407636f0_subRefPtr {
    unsigned char _pad_0[0xC8];
    unsigned int lifeState;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1407636f0_subRefPtr) == 0xD0, "Struct_1407636f0_subRefPtr layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void NiPoint3_Unitize(void* vec);  // 1402b6540
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(char* ws, float* pos);  // 14030e8d0
extern "C" char* PathingCell_GetWorldSpace(PathingCell* s);  // 1404e0270
extern "C" unsigned int PathingRequestFly_GetClassType();  // 1404f5400
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" unsigned int PathingRequestFlyOrbit_GetClassType();  // 1404f7530
extern "C" char* sub_1404f76b0(char* a, char* b);
extern "C" unsigned char Actor_GetInjured(Actor* self);  // 140673c80
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_IsOnFlyingMount(void* self, void* p);  // 1406abb10
extern "C" unsigned int* Actor_GetMountHandle(char* self, unsigned int* outValue);  // 1406d3120
extern "C" void Actor_Dismount_5db50(void* a, int b);  // 14075db50
extern "C" void ShowFlyingMountHelpMessage(unsigned int index);  // 1407625f0
extern "C" __m128 GetFlyingMountSpeedMult(void);  // 1407627f0
extern "C" long long PlayerCharacter_SetFlyingMountPatrolLocation(void* self, char a2);  // 140762b20
extern "C" void sub_140763460(long long a1);
extern "C" bool sub_140763610();
extern "C" bool ContainsKeyInEitherArray(void* table, char* key);  // 140931870
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070

extern "C" float DAT_14191c7c8;
extern "C" float DAT_1419216dc;
extern "C" float DAT_14192a650;
extern "C" float DAT_1420b7520;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" long long DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" unsigned char DAT_143244a80;
extern "C" unsigned char DAT_143244a81;
extern "C" unsigned char DAT_143244a82;
extern "C" unsigned char DAT_143244a83;
extern "C" unsigned int DAT_143244a84;
extern "C" float DAT_143244a88;
extern "C" float DAT_143244a8c;
extern "C" float DAT_143244c90;
extern "C" float DAT_143244c94;
extern "C" float DAT_143244c98;
extern "C" void* DAT_143245338;

namespace {

struct NiPoint3 {
    float x, y, z;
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

struct SimpleRefGuard {
    char* p;
    __forceinline SimpleRefGuard() : p(nullptr) {}
    __forceinline ~SimpleRefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}  // namespace

extern "C" void sub_1407636f0(float deltaTime /* src: GUESS (medium) */) {
    if (deltaTime <= 0.0f || !Actor_IsOnFlyingMount(g_pPlayer, nullptr)) {
        return;
    }

    float timerA = g_PlayerCharacter_ActivatePickRef_float;  // src: GUESS (low)
    if (timerA > 0.0f) {
        timerA -= deltaTime;
        g_PlayerCharacter_ActivatePickRef_float = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(timerA), _mm_setzero_ps()));
    }

    unsigned int mainHandle;  // src: GUESS (medium)
    unsigned int* mainHandlePtr = Actor_GetMountHandle(g_pPlayer, &mainHandle);  // src: GUESS (low)
    RefGuard mainRef;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(mainHandlePtr, &mainRef.p);  // src: GUESS (low)
    Actor* mainRefPtr = (Actor*)(mainRef.p);  // src: GUESS (medium)
    if (!mainRefPtr) {
        return;
    }

    unsigned int mainFlags = mainRefPtr->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
    if (mainFlags != 0 && mainFlags != 0x140000) {
        float timerB = g_Actor_UpdateMountedState_float;  // src: GUESS (low)
        if (timerB > 0.0f) {
            timerB -= deltaTime;
            g_Actor_UpdateMountedState_float = timerB;
            if (timerB <= 0.0f) {
                g_Actor_UpdateMountedState_float = 0.0f;
                if (!ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, (char*)&g_pUserEvents->hotkey2) &&
                    !ContainsKeyInEitherArray(g_UIMessageQueue_QueueLocationMessage_ptr, (char*)&g_pUserEvents->sneak)) {
                    ShowFlyingMountHelpMessage(0x105);
                }
            }
        }
    }

    TESObjectREFR* player = (TESObjectREFR*)g_pPlayer;  // src: GUESS (medium)
    float targetX = player->data.location.x;  // src: GUESS (medium)
    float targetY = player->data.location.y;  // src: GUESS (medium)
    float targetZ = player->data.location.z;  // src: GUESS (medium)

    if (g_PlayerCharacter_LoadGame_data != 0) {
        float dy = targetY - g_PlayerCharacter_FastTravel_float_2;  // src: GUESS (medium)
        float dx = targetX - g_PlayerCharacter_FastTravel_float;  // src: GUESS (medium)
        if ((dx * dx + dy * dy) < kFloat_490000) {
            sub_140763460(0);
        }
    } else if (mainRefPtr->IsInCombat()) {
        unsigned int subHandle = mainRefPtr->currentCombatTarget;  // src: GUESS (medium)
        RefGuard subRef;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&subHandle, &subRef.p);
        Struct_1407636f0_subRefPtr* subRefPtr = (Struct_1407636f0_subRefPtr*)subRef.p;  // src: GUESS (medium)
        if (subRefPtr) {
            unsigned int subFlags = subRefPtr->lifeState & 0x1C0000;  // src: GUESS (medium)
            if (subFlags != 0 && subFlags != 0x140000) {
                sub_140763610();
            }
        }
    }

    unsigned char flag83 = g_PlayerCharacter_FinishLoadGame_flag;  // src: GUESS (medium)
    g_PlayerCharacter_UpdatePlayerActions_flag = flag83;
    if (flag83) {
        g_PlayerCharacter_UpdatePlayerActions_flag = 1;
        g_PlayerCharacter_FastTravel_float_2 = targetY;
        g_PlayerCharacter_FastTravel_float = targetX;
        g_PlayerCharacter_FastTravel_float_3 = targetZ;
        return;
    }

    if (g_PlayerCharacter_LoadGame_data == 0) {
        bool positionFromPackage = false;  // src: GUESS (medium)
        SimpleRefGuard pkgGuard;
        Actor_GetCurrentPathingRequest(mainRefPtr, &pkgGuard.p);
        Struct_1407636f0_packagePtr* packagePtr = (Struct_1407636f0_packagePtr*)pkgGuard.p;  // src: GUESS (medium)
        if (packagePtr) {
            unsigned int pkgType1 = (*(unsigned int (**)(char*))(*(char**)packagePtr + 8))((char*)packagePtr);  // src: GUESS (low)
            if (pkgType1 == PathingRequestFly_GetClassType() && !mainRefPtr->IsInCombat()) {
                g_PlayerCharacter_UpdatePlayerActions_flag = 1;
                goto after_fallback;
            }
            unsigned int pkgType2 = (*(unsigned int (**)(char*))(*(char**)packagePtr + 8))((char*)packagePtr);  // src: GUESS (low)
            if (pkgType2 == (unsigned int)PathingRequestFlyLand_GetClassType()) {
                unsigned int doorHandle = packagePtr->doorHandle;  // src: GUESS (medium)
                RefGuard doorRef;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&doorHandle, &doorRef.p);
                TESObjectREFR* doorRefPtr = (TESObjectREFR*)(doorRef.p);  // src: GUESS (medium)
                if (doorRefPtr) {
                    void* worldSpace1 = ((TESObjectREFR*)g_pPlayer)->GetWorldSpace();  // src: GUESS (medium)
                    if (doorRefPtr->GetWorldSpace() == worldSpace1) {
                        if (TES_IsCellLoaded(g_tes, (TESObjectCELL*)(*(char**)&doorRefPtr->parentCell), 0) &&
                            mainRefPtr->IsInCombat()) {
                            targetX = packagePtr->targetX;
                            targetY = packagePtr->targetY;
                            targetZ = packagePtr->targetZ;
                            positionFromPackage = true;
                        } else {
                            g_PlayerCharacter_UpdatePlayerActions_flag = 1;
                        }
                    }
                }
            } else {
                unsigned int pkgType3 = (*(unsigned int (**)(char*))(*(char**)packagePtr + 8))((char*)packagePtr);  // src: GUESS (low)
                if (pkgType3 == PathingRequestFlyOrbit_GetClassType()) {
                    NiPoint3 pos;
                    sub_1404f76b0((char*)packagePtr, (char*)&pos);
                    PathingCell* wsPtr = (PathingCell*)(*(char**)BSPathingLocation_GetCell((char*)&packagePtr->pathingLocation));  // src: GUESS (medium)
                    SimpleRefGuard wsGuard;
                    wsGuard.p = (char*)wsPtr;
                    if (wsPtr) {
                        _InterlockedIncrement((volatile long*)&wsPtr->_refCount);
                    }
                    char* tmpStr;  // src: GUESS (low)
                    TESObjectCELL* resolvedPtr;  // src: GUESS (low)
                    if (wsPtr && (tmpStr = PathingCell_GetWorldSpace(wsPtr)) != nullptr) {
                        resolvedPtr = (TESObjectCELL*)TESWorldSpace_GetCellFromWorldCoord(tmpStr, &pos.x);
                    } else {
                        resolvedPtr = nullptr;
                    }
                    if (TES_IsCellLoaded(g_tes, resolvedPtr, 0)) {
                        if (g_PlayerCharacter_LoadGame_flag_2) {
                            float py = pos.y;  // src: GUESS (low)
                            float px = pos.x;  // src: GUESS (low)
                            float dy = g_PlayerCharacter_FastTravel_float_2 - py;  // src: GUESS (low)
                            float dx = g_PlayerCharacter_FastTravel_float - px;  // src: GUESS (low)
                            if ((dx * dx + dy * dy) < kFloat_262144) {
                                g_PlayerCharacter_LoadGame_flag_2 = 0;
                                if (!g_PlayerCharacter_LoadGame_flag_3) {
                                    Actor_Dismount_5db50(g_pPlayer, 0x19);
                                    py = pos.y;
                                    px = pos.x;
                                }
                                g_PlayerCharacter_LoadGame_flag_3 = 0;
                                targetX = px;
                                targetY = py;
                                targetZ = pos.z;
                                positionFromPackage = true;
                            }
                        } else {
                            sub_140763610();
                            targetX = pos.x;
                            targetY = pos.y;
                            targetZ = pos.z;
                            positionFromPackage = true;
                        }
                    } else if (!g_PlayerCharacter_LoadGame_flag_2 && !mainRefPtr->IsInCombat()) {
                        PlayerCharacter_SetFlyingMountPatrolLocation(&pos, 1);
                    }
                }
            }
        }

        if (!g_PlayerCharacter_UpdatePlayerActions_flag && !positionFromPackage && g_PlayerCharacter_LoadGame_data == 0) {
            unsigned int fallbackHandle = mainRefPtr->currentCombatTarget;  // src: GUESS (medium)
            RefGuard fbRef;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&fallbackHandle, &fbRef.p);
            TESObjectREFR* fallbackRefPtr = (TESObjectREFR*)fbRef.p;  // src: GUESS (medium)
            if (fallbackRefPtr) {
                void* worldSpace1 = ((TESObjectREFR*)g_pPlayer)->GetWorldSpace();  // src: GUESS (medium)
                if (fallbackRefPtr->GetWorldSpace() == worldSpace1) {
                    unsigned int fallbackFlags = ((Struct_1407636f0_fallbackRefPtr*)fallbackRefPtr)->lifeState & 0x1C0000;  // src: GUESS (medium)
                    if (fallbackFlags == 0 || fallbackFlags == 0x140000) {
                        targetX = fallbackRefPtr->data.location.x;
                        targetY = fallbackRefPtr->data.location.y;
                        targetZ = fallbackRefPtr->data.location.z;
                    }
                }
            }
        }

    after_fallback:;
    }

    if (g_PlayerCharacter_UpdatePlayerActions_flag || g_PlayerCharacter_LoadGame_flag_2 || Actor_GetInjured(mainRefPtr)) {
        g_PlayerCharacter_UpdatePlayerActions_flag = 1;
        g_PlayerCharacter_FastTravel_float_2 = targetY;
        g_PlayerCharacter_FastTravel_float = targetX;
        g_PlayerCharacter_FastTravel_float_3 = targetZ;
        return;
    }

    g_PlayerCharacter_UpdatePlayerActions_flag = 0;
    float curY = g_PlayerCharacter_FastTravel_float_2;
    float curX = g_PlayerCharacter_FastTravel_float;
    if (targetX != curX || targetY != curY || targetZ != g_PlayerCharacter_FastTravel_float_3) {
        float dy = targetY - curY;  // src: GUESS (medium)
        float dx = targetX - curX;  // src: GUESS (medium)
        NiPoint3 delta;
        delta.x = dx;
        delta.y = dy;
        delta.z = 0.0f;

        float speed = _mm_cvtss_f32(GetFlyingMountSpeedMult());  // src: GUESS (low)
        float step = fPlayerFlyingMountBaseTargetSpeed_GENERAL * deltaTime * speed;  // src: GUESS (low)
        step = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(step), _mm_setzero_ps()));
        step = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(step), _mm_set_ss(kFloat_6144)));

        if ((dy * dy + dx * dx) > (step * step)) {
            NiPoint3_Unitize(&delta);
            g_PlayerCharacter_FastTravel_float = g_PlayerCharacter_FastTravel_float + delta.x * step;
            g_PlayerCharacter_FastTravel_float_2 = g_PlayerCharacter_FastTravel_float_2 + delta.y * step;
            g_PlayerCharacter_FastTravel_float_3 = targetZ;
        } else {
            g_PlayerCharacter_FastTravel_float_2 = targetY;
            g_PlayerCharacter_FastTravel_float = targetX;
            g_PlayerCharacter_FastTravel_float_3 = targetZ;
        }
    }
}
