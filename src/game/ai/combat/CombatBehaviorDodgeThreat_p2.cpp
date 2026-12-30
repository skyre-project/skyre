// CombatBehaviorDodgeThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorDodgeThreat.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorDodgeThreat.cpp.
#include "types/CombatBehaviorDodgeThreat.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/Struct_140809ee0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/CombatController.h"
#include "global_names.h"  // global names
namespace {
// Struct_14087dcb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087dcb0_unk20 {
    unsigned char _pad_0[0x8];
    char* combatState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14087dcb0_unk20) == 0x10, "Struct_14087dcb0_unk20 layout");
}
namespace {
// Struct_14087dcb0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087dcb0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14087dcb0_unk158) == 0x28, "Struct_14087dcb0_unk158 layout");
}
namespace {
// Struct_14087dcb0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087dcb0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* threatMap;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087dcb0_DAT_143254a78) == 0x30, "Struct_14087dcb0_DAT_143254a78 layout");
}
namespace {
// Struct_14087dcb0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087dcb0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087dcb0_unk6A0) == 0x160, "Struct_14087dcb0_unk6A0 layout");
}
namespace {
// Struct_14087dcb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087dcb0_a1 {
    unsigned char _pad_0[0x20];
    float waitStartTime;                        // 20  src: GUESS (medium)
    unsigned int waitDuration;                 // 24  src: GUESS (medium)
    float threatCheckStartTime;                        // 28  src: GUESS (medium)
    unsigned int threatCheckDuration;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087dcb0_a1) == 0x30, "Struct_14087dcb0_a1 layout");
}
// CombatController in sub_14087dcb0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_14087dcb0_curTlsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087dcb0_curTlsObj {
    unsigned char _pad_0[0x158];
    Struct_14087dcb0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087dcb0_curTlsObj) == 0x160, "Struct_14087dcb0_curTlsObj layout");
}
namespace {
// Struct_14087dcb0_combatSub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087dcb0_combatSub {
    unsigned char _pad_0[0x4C];
    float maxScore;                        // 4C  src: GUESS (low)
    void* threats;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int threatCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14087dcb0_combatSub) == 0x68, "Struct_14087dcb0_combatSub layout");
}
namespace {
// Struct_14087dcb0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087dcb0_tls {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14087dcb0_tls) == 0x6A8, "Struct_14087dcb0_tls layout");
}
struct Actor;
struct ScrapArray;
struct RefArray;
extern "C" unsigned int _tls_index;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a8;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a3688;
extern "C" float DAT_1420a36a0;
extern "C" float DAT_1420a36b8;
extern "C" float DAT_1420a36d0;
extern "C" float DAT_1420a36e8;
extern "C" float DAT_1420a3700;
extern "C" float DAT_1420a3718;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" unsigned int DAT_1432049a4;
extern "C" unsigned int DAT_1432049b4;
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a78;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);
extern "C" bool RollRandomChance(float chance);
extern "C" bool CombatController_CheckStraightPath(CombatController* self, float* pos, float f2, float r);
extern "C" void Actor_BuildCollisionCapsule(char* self, void* point, void* a3);
extern "C" float Actor_GetActorWidthOrRefDiameter(char* self);
extern "C" void Actor_GetCurrentPathingRequest(void* self, void* b);
extern "C" unsigned char Actor_IsPathing(void* self);
extern "C" void* CombatAimController_ctor_09ee0(void* self, void* a2, int a3);
extern "C" void CombatAimController_SetAim(void* self, void* a2);
extern "C" double CombatThreatMap_FindThreats(char* self, char* a2, float* a3, float a4, char* a5);
extern "C" float CombatThreatMap_CheckLocationForThreats(char* self, char* queryActor, void* shapeFilter, float queryRadius, RefArray* hitList);
extern "C" void CombatBehaviorThread_Ascend(char* a);
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);
extern "C" void CombatPath_Start(long long* p);
extern "C" void CombatPath_SetAccelerationDecelerationMult(int* self, float accelScale, float decelScale);
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
// 140ce11f0
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRefObj(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((void(__fastcall*)(RefObj*))p->vtbl[1])(p);
    }
}

__forceinline void AssignRefObj(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void(__fastcall*)(RefObj*))old->vtbl[1])(old);
        }
    }
}

struct ScrapRefArray {
    void* allocator;
    RefObj** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapRefArray() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapRefArray() {
        RefObj** p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                for (unsigned int i = n; i != 0; --i, ++p) {
                    ReleaseRefObj(*p);
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct HandleRefGuard {
    char* p;
    __forceinline HandleRefGuard() : p(nullptr) {}
    __forceinline ~HandleRefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                (*(void(__fastcall**)(char*))(*(void***)ref + 1))(ref);
            }
        }
    }
};

struct PathCheckData {
    unsigned int f0;
    unsigned int f4;
    float f8;
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
    uint64_t f20;
    float f28;
    float f2C;
    float f30;
    unsigned int pad34;
};

struct Vec3 {
    float x, y, z;
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

}

// sub_14087dcb0  name: CombatBehaviorDodgeThreat::UpdateFlankMovement  // src: GUESS (confidence: low) (computes left/right flank candidate positions around target, scores via pathing, sets a new CombatPa)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14087dcb0: updates actor combat evade/flank movement target and pathing request
void CombatBehaviorDodgeThreat::UpdateFlankMovement() {
    SKD_FN(14087dcb0);
    Struct_14087dcb0_tls* tls = (Struct_14087dcb0_tls*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_14087dcb0_curTlsObj* tlsObj = (Struct_14087dcb0_curTlsObj*)tls->currentThread;
    CombatController* mgr = (CombatController*)(tlsObj->behaviorController)->unk20;

    HandlePair hp;
    char* actor;
    if (mgr->cacheCount != 0) {
        actor = (char*)mgr->cachedAttacker;
        hp.handle = 0;
    } else {
        hp.handle = mgr->attackerHandle;
        actor = nullptr;
    }
    hp.ptr = actor;

    HandleRefGuard actorGuard;
    if (hp.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &actorGuard.p);
        actor = actorGuard.p;
        tlsObj = (Struct_14087dcb0_curTlsObj*)tls->currentThread;
    }

    bool success = false;
    Struct_14087dcb0_combatSub* combatSub = (Struct_14087dcb0_combatSub*)((Struct_14087dcb0_unk20*)tlsObj->behaviorController->unk20)->combatState;
    if (combatSub->threatCount != 0) {
        float maxScore = combatSub->maxScore;
        RefObj* newTarget = *(RefObj**)combatSub->threats;
        AssignRefObj((RefObj**)&((uint64_t*)((Struct_14087dcb0_a1*)this))[3], newTarget);

        if (Actor_IsPathing(actor)) {
            Actor_GetCurrentPathingRequest(actor, &((uint64_t*)((Struct_14087dcb0_a1*)this))[1]);
            {
                ScrapRefArray arr1;
                char* pathMgr = ((Struct_14087dcb0_DAT_143254a78*)pCombatManager)->threatMap;
                CombatThreatMap_FindThreats(pathMgr, actor, (float*)(actor + 0x54), fCombatDodgeAnticipateThreatTime, (char*)&arr1);
                if (arr1.size == 0) {
                    ((Actor*)actor)->StopMoving(fCombatDodgeDecelerationMult, nullptr, nullptr);
                    success = true;
                }
            }
        }

        if (!success) {
            ScrapRefArray arr2;
            float* actorPos = (float*)(actor + 0x54);
            float distThreshold = (((uint64_t*)((Struct_14087dcb0_a1*)this))[1] != 0) ? fCombatDodgeMovingReactionTime : fCombatDodgeReactionTime;
            char* pathMgr = ((Struct_14087dcb0_DAT_143254a78*)pCombatManager)->threatMap;
            double dScore = CombatThreatMap_FindThreats(pathMgr, actor, actorPos, distThreshold, (char*)&arr2);
            float baseScore = *(float*)&dScore;

            if (baseScore < maxScore) {
                unsigned int targetHandle = *(unsigned int*)(((uint64_t*)((Struct_14087dcb0_a1*)this))[3] + 0x14);
                HandleRefGuard targetGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&targetHandle, &targetGuard.p);
                char* target = targetGuard.p;
                if (target) {
                    float radius = Actor_GetActorWidthOrRefDiameter(actor);
                    float* tData = (float*)((uint64_t*)((Struct_14087dcb0_a1*)this))[3];
                    float dirX = tData[0x58 / 4];
                    float dirY = tData[0x5C / 4];
                    float dirLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dirY * dirY + dirX * dirX)));
                    float normX, normY;
                    if (dirLen > kFloat_1em6_copy2) {
                        float invLen = kFloat_1_copy10 / dirLen;
                        normX = invLen * dirX;
                        normY = invLen * dirY;
                    } else {
                        normX = 0.0f;
                        normY = 0.0f;
                    }

                    float* targetPos = (float*)(target + 0x54);
                    float aPosY = actorPos[1];
                    float dy = aPosY - targetPos[1];
                    float aPosX = actorPos[0];
                    float dx = aPosX - targetPos[0];

                    float dot = dx * normX + dy * normY;
                    float distSq = dx * dx + dy * dy;
                    float ratio = distSq / dot;
                    float diffSq = ratio * ratio - distSq;
                    float clampedDiffSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diffSq), _mm_setzero_ps()));
                    float lateralDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(clampedDiffSq)));

                    float scale = g_BSCubeMapCamera_SetFace_float_8;
                    float cross = (dy * scale * normX) - (dx * scale * normY);
                    if (cross < 0.0f) {
                        lateralDist = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(lateralDist), kMask_AllS_copy3));
                    }

                    float absLat = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(lateralDist), kMask_AllA));
                    uint8_t side;
                    if (absLat <= radius * kFloat_0p5_copy3) {
                        side = RollRandomChance(kFloat_0p5_copy3) ? 1 : 0;
                        tData = (float*)((uint64_t*)((Struct_14087dcb0_a1*)this))[3];
                        aPosY = actorPos[1];
                        aPosX = actorPos[0];
                        scale = g_BSCubeMapCamera_SetFace_float_8;
                    } else {
                        side = !(lateralDist >= 0.0f) ? 1 : 0;
                    }

                    float stepZ = (normX * g_BSCubeMapCamera_SetFace_float_7) - (normY * g_BSCubeMapCamera_SetFace_float_6);
                    float stepY = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(normX * scale), kMask_AllS_copy3));
                    float stepX = normY * scale;

                    float baseDist = tData[0x30 / 4];
                    float dists[2];
                    float leftDist = (baseDist - lateralDist) + radius;
                    dists[0] = leftDist;
                    float rightDist = (baseDist + lateralDist) + radius;
                    dists[1] = rightDist;

                    float d0Adj = leftDist + fCombatDodgeBufferDistance;
                    float candPos[6];
                    candPos[0] = aPosX - (d0Adj * stepX);
                    candPos[1] = aPosY - (d0Adj * stepY);
                    candPos[2] = actorPos[2] - (stepZ * d0Adj);

                    float d1Adj = rightDist + fCombatDodgeBufferDistance;
                    candPos[3] = (d1Adj * stepX) + actorPos[0];
                    candPos[4] = (stepY * d1Adj) + actorPos[1];
                    candPos[5] = (stepZ * d1Adj) + actorPos[2];

                    int bestSide = -1;
                    float bestCost = kFloat_Max;
                    float checkRadius = kFloat_Neg1;

                    for (unsigned int iter = 0; iter < 2; ++iter) {
                        CombatController* curMgr = (CombatController*)(*(char**)(((Struct_14087dcb0_unk6A0*)tls->currentThread)->behaviorController + 0x20));
                        float* curCand = &candPos[side * 3];
                        if (CombatController_CheckStraightPath(curMgr, curCand, dists[side], checkRadius)) {
                            Vec3 delta;
                            delta.x = curCand[0] - actorPos[0];
                            delta.y = curCand[1] - actorPos[1];
                            delta.z = curCand[2] - actorPos[2];
                            float moveLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z)));
                            float speed = CombatPath_CalculateSpeed_d9bb0(actor, 3, (side ^ 1) + 2);
                            float moveTime = moveLen / speed;

                            PathCheckData pcd;
                            pcd.f0 = g_InitCollisionPairDispatchTable_index_6;
                            pcd.f4 = g_InitCollisionPairDispatchTable_index_2;
                            float zeroX = NiPoint3_ZERO;
                            float zeroY = g_HighProcessData_ctor_float;
                            float zeroZ = g_HighProcessData_ctor_float_2;
                            pcd.f8 = zeroX;
                            pcd.fC = zeroY;
                            pcd.f10 = zeroZ;
                            pcd.f14 = zeroX;
                            pcd.f18 = zeroY;
                            pcd.f1C = zeroZ;
                            pcd.f20 = 0;
                            pcd.f28 = zeroX;
                            pcd.f2C = zeroY;
                            pcd.f30 = zeroZ;
                            Actor_BuildCollisionCapsule(actor, &delta, &pcd);

                            ScrapRefArray arr3;
                            float cost = CombatThreatMap_CheckLocationForThreats(((Struct_14087dcb0_DAT_143254a78*)pCombatManager)->threatMap, actor, &pcd, moveTime, (RefArray*)&arr3);
                            if (cost < bestCost && cost <= fCombatDodgeAcceptableThreatScoreMult * maxScore) {
                                if (moveTime < fCombatDodgeAnticipateThreatTime) {
                                    double extra = CombatThreatMap_FindThreats(((Struct_14087dcb0_DAT_143254a78*)pCombatManager)->threatMap, actor, curCand, fCombatDodgeAnticipateThreatTime, (char*)&arr3);
                                    cost += *(float*)&extra;
                                }
                                if (cost < bestCost && cost <= fCombatDodgeAcceptableThreatScoreMult * maxScore) {
                                    bestCost = cost;
                                    bestSide = side;
                                    if (cost == 0.0f) {
                                        break;
                                    }
                                }
                            }
                        }
                        side ^= 1;
                    }

                    if (bestSide != -1) {
                        RefObj* req = (RefObj*)CombatPathUtilities_CreateStraightPath(actor, (int*)&candPos[bestSide * 3], kFloat_Neg1_copy2, 3);
                        AssignRefObj((RefObj**)&((uint64_t*)((Struct_14087dcb0_a1*)this))[0], req);
                        CombatPath_SetAccelerationDecelerationMult((int*)((uint64_t*)((Struct_14087dcb0_a1*)this))[0], fCombatDodgeAccelerationMult, fCombatDodgeDecelerationMult);
                        CombatPath_Start((long long*)((uint64_t*)((Struct_14087dcb0_a1*)this))[0]);

                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        Struct_140809ee0* mem = (Struct_140809ee0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
                        RefObj* newGoal = nullptr;
                        if (mem) {
                            CombatController* aimOwner = (CombatController*)*(char**)(((Struct_14087dcb0_unk6A0*)tls->currentThread)->behaviorController + 0x20);
                            newGoal = (RefObj*)CombatAimController_ctor_09ee0(mem, aimOwner, 1);
                        }
                        AssignRefObj((RefObj**)&((uint64_t*)((Struct_14087dcb0_a1*)this))[2], newGoal);
                        CombatAimController_SetAim((void*)((uint64_t*)((Struct_14087dcb0_a1*)this))[2], targetPos);
                        success = true;
                    }
                }
            }
        }

        ((Struct_14087dcb0_a1*)this)->waitStartTime = AITimer_fTimer;
        ((Struct_14087dcb0_a1*)this)->waitDuration = 0x3F800000;
        ((Struct_14087dcb0_a1*)this)->threatCheckStartTime = AITimer_fTimer;
        ((Struct_14087dcb0_a1*)this)->threatCheckDuration = 0x3DCCCCCD;

        if (success) {
            return;
        }
    }

    RefObj* subObj = (RefObj*)((uint64_t*)((Struct_14087dcb0_a1*)this))[1];
    if (subObj) {
        ((uint64_t*)((Struct_14087dcb0_a1*)this))[1] = 0;
        if (_InterlockedExchangeAdd(&subObj->refCount, -1) == 1) {
            ((void(__fastcall*)(RefObj*, unsigned int))subObj->vtbl[0])(subObj, 1);
        }
    }
    Struct_14087dcb0_curTlsObj* curTlsObj = (Struct_14087dcb0_curTlsObj*)tls->currentThread;
    CombatBehaviorThread_SetStatus((char*)curTlsObj, (char*)1);
    CombatBehaviorThread_Ascend((char*)curTlsObj);
}
