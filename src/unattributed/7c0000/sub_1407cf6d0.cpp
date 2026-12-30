// name: FlightActionHelper::ConfigureConstraint  // src: FO4_PDB (?ConfigureConstraint@FlightActionHelper@@YA_NAEAVActor@@AEBVBSFixedString@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1407cf6d0: a flying actor (dragon) grabs (attach) or lets go of the target of its current fly action: joins the named
// bone to the target's body with a Havok constraint; a grab is also kept in the extra data, a release removes it.
#include "types/BaseExtraList.h"
#include "types/NiRefObject.h"
#include "types/bhkWorld.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407cf6d0_targetBone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cf6d0_targetBone {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cf6d0_targetBone) == 0x18, "Struct_1407cf6d0_targetBone layout");
}

namespace {
// Struct_1407cf6d0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TESObjectREFR, field names from there)
struct Struct_1407cf6d0_self {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x28];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* parentCell;                        // 60
    unsigned char _pad_68[0x8];
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cf6d0_self) == 0x90, "Struct_1407cf6d0_self layout");
}

namespace {
// Struct_1407cf6d0_targetBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cf6d0_targetBody {
    unsigned char _pad_0[0x10];
    char* targetBone;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407cf6d0_targetBody) == 0x18, "Struct_1407cf6d0_targetBody layout");
}

namespace {
// Struct_1407cf6d0_flyAction: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cf6d0_flyAction {
    unsigned char _pad_0[0x15C];
    int constraintKind;  // 15C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407cf6d0_flyAction) == 0x160, "Struct_1407cf6d0_flyAction layout");
}

struct BaseExtraList;
struct NiAVObject;
struct TESObjectREFR;

extern "C" void* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void ExtraDataList_AddGroupConstraint(void* self, unsigned param_2, unsigned* param_3, long long param_4, long long param_5, unsigned* vecA, unsigned* vecB, unsigned param_8, float param_9);  // 140174800
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* TESObjectCELL_GetbhkWorld(char* self);  // 1402be9b0
extern "C" char* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" unsigned char IAnimationGraphManagerHolder_GetGraphVariableNiPoint3(void* self, void* a2, void* a3);  // 140553430
extern "C" void TaskQueueInterface_QueueHavokConstrainObjectsAndAdd(char* self, int a2, char* a3, char* a4, char* a5, char* a6, float* pos, float* dir, int a9, float a10, char a11);  // 1406687c0
extern "C" long long Actor_GetNodeFromBodyPart(char* self, unsigned int key);  // 140671b40
extern "C" void Actor_Kill(char* s, void* obj, float x, char a, char b);  // 1406779c0
extern "C" void Actor_GetCurrentPathingRequest(void* self, void* b);  // 1406a5bc0
extern "C" void Actor_EndDeferredKill(char* a, char* b);  // 1406cc950
extern "C" unsigned char Actor_IsDeferredKill(char* a);  // 1406cc970
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" long long NiNode_FindCollisionObject(char* self);  // 141052030
extern "C" void bhkUtilFunctions_ScaleDynamicMass(unsigned long long param_1, float param_2);  // 141053300
extern "C" bool bhkUtilFunctions_CreateOrRemoveConstraint(int a1, long long* a2, long long* a3, uintptr_t a4, uintptr_t a5, const float* a6, const float* a7, char* a8, char a9);  // 141053d20

extern "C" char* DAT_143242650;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Vec3 {
    float x, y, z;
};

struct NiPointerGuard {
    char* p;
    __forceinline NiPointerGuard() : p(nullptr) {}
    __forceinline ~NiPointerGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (***(void (***)(char*, uint64_t))p)(p, 1);
        }
    }
};

struct TESRefGuard {
    char* p;
    __forceinline TESRefGuard() : p(nullptr) {}
    __forceinline ~TESRefGuard() {
        if (p) {
            char* r = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(r + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)r)->DeleteThis();
            }
        }
    }
};

struct BSFixedStringTemp {
    void* data;
    __forceinline BSFixedStringTemp(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~BSFixedStringTemp() {
        BSFixedString_Release((char**)&data);
    }
};

struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

__forceinline char* FindNode(char* root, void* const* name) {
    BSFixedStringTemp copy(name);
    return (*(char* (**)(char*, void*))(*(uintptr_t*)root + 0x150))(root, &copy.data);
}

}  // namespace

extern "C" bool sub_1407cf6d0(Struct_1407cf6d0_self* self, void* const* boneName, bool attach) {
    NiPointerGuard request;
    Actor_GetCurrentPathingRequest(self, &request.p);
    if (request.p) {
        int requestType = (*(int (**)(char*))(*(uintptr_t*)request.p + 8))(request.p);
        if (requestType == PathingRequestFlyAction_GetClassType()) {
            Struct_1407cf6d0_flyAction* flyAction = (Struct_1407cf6d0_flyAction*)request.p;
            TESRefGuard targetGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)(request.p + 0x12c), &targetGuard.p);
            char* target = targetGuard.p;
            if (target) {
                char* root = TESObjectREFR_Get3D2((char*)self);
                char* rootCopy = root;
                char* targetRoot = TESObjectREFR_Get3D2(target);
                NiAVObject* bone = (NiAVObject*)(root ? FindNode(root, boneName) : nullptr);

                void** boneBody = bone ? (void**)bone->GetBhkCollisionObject() : nullptr;

                char* cell = self->parentCell;
                bhkWorld* world = (bhkWorld*)(cell ? TESObjectCELL_GetbhkWorld(cell) : nullptr);

                TESObjectREFR* targetActor = (TESObjectREFR*)((target[0x1a] == 0x3e) ? target : nullptr);
                Struct_1407cf6d0_targetBone* targetBone = nullptr;
                Struct_1407cf6d0_targetBody* targetBody = nullptr;
                if (!targetActor || (targetBone = (Struct_1407cf6d0_targetBone*)Actor_GetNodeFromBodyPart((char*)targetActor, 4)) == nullptr || (targetBody = (Struct_1407cf6d0_targetBody*)((NiAVObject*)targetBone)->GetBhkCollisionObject()) == nullptr) {
                    targetBody = (Struct_1407cf6d0_targetBody*)targetRoot;
                    if (targetRoot && (targetBody = (Struct_1407cf6d0_targetBody*)NiNode_FindCollisionObject(targetRoot)) != nullptr) {
                        targetBone = (Struct_1407cf6d0_targetBone*)targetBody->targetBone;
                    } else {
                        targetBone = nullptr;
                    }
                }

                if (bone && targetBone && boneBody && targetBody && world) {
                    if (attach && targetActor) {
                        if (Actor_IsDeferredKill((char*)targetActor)) {
                            Actor_EndDeferredKill((char*)targetActor, nullptr);
                        }
                        Actor_Kill((char*)targetActor, self, 0.0f, 1, 1);
                    }
                    Vec3 pivot;
                    float x = NiPoint3_ZERO;
                    pivot.x = x;
                    float y = g_HighProcessData_ctor_float;
                    pivot.y = y;
                    float z = g_HighProcessData_ctor_float_2;
                    pivot.z = z;
                    Vec3 targetPivot;
                    targetPivot.x = x;
                    targetPivot.y = y;
                    targetPivot.z = z;

                    FixedStrings* settings = (FixedStrings*)FixedStrings_GetSingleton();
                    IAnimationGraphManagerHolder_GetGraphVariableNiPoint3(&self->graphHolder, &settings->constraintOffset, &pivot);

                    if (TaskQueueInterface_ShouldUseTaskQueue()) {
                        float strength = attach ? 0.0001f : 10000.0f;
                        TaskQueueInterface_QueueHavokConstrainObjectsAndAdd(TaskQueueInterface_pInstance, 0, (char*)self, target, (char*)bone, (char*)targetBone, &pivot.x, &targetPivot.x, flyAction->constraintKind, strength, attach);
                    } else {
                        char* targetRootCopy = targetRoot;
                        if (bhkUtilFunctions_CreateOrRemoveConstraint(0, (long long*)rootCopy, (long long*)targetRoot, (uintptr_t)bone, (uintptr_t)targetBone, &pivot.x, &targetPivot.x, (char*)world, attach)) {
                            bhkUtilFunctions_ScaleDynamicMass((unsigned long long)targetRootCopy, attach ? 0.0001f : 10000.0f);
                            if (attach) {
                                int constraintKind = flyAction->constraintKind;
                                unsigned* targetHandle = ((TESObjectREFR*)target)->GetHandle((unsigned*)&world);
                                ExtraDataList_AddGroupConstraint(&self->extraList, 0, targetHandle, (long long)&bone->name, (long long)&targetBone->name, (unsigned*)&pivot, (unsigned*)&targetPivot, constraintKind, 0.0001f);
                            } else {
                                SpinLockGuard lock((char*)&self->lock);
                                ((BaseExtraList*)&self->extraList)->RemoveExtra(0xAE);
                            }
                            (*(void (**)(char*, uint32_t))(*(uintptr_t*)self + 0x50))((char*)self, 0x80000000u);
                        }
                    }
                }
            }
        }
    }
    return true;
}
