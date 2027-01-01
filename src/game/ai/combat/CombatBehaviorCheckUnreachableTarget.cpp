// CombatBehaviorCheckUnreachableTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorCheckUnreachableTarget.h
#include "types/CombatBehaviorCheckUnreachableTarget.h"
#include "types/CombatSearchLocation.h"
#include "polymorphic_object.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatPath.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408bbb40_unk158_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bbb40_unk158_c {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408bbb40_unk158_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408bbb40_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408bbb40_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408bbb40_arr_el {
    unsigned char position[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1408bbb40_x20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408bbb40_x20 {
    unsigned char _pad_0[0x18];
    char* blackboard;  // 18  src: GUESS (low) (field of CombatController)
};
}
namespace {
// Struct_1408bbb40_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk20 {
    unsigned char _pad_0[0x18];
    char* blackboard;  // 18  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_1408bbb40_unk20) == 0x20, "Struct_1408bbb40_unk20 layout");
}
namespace {
// Struct_1408bbb40_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408bbb40_unk158) == 0x28, "Struct_1408bbb40_unk158 layout");
}
namespace {
// Struct_1408bbb40_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bbb40_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bbb40_unk6A0) == 0x160, "Struct_1408bbb40_unk6A0 layout");
}
namespace {
// Struct_1408bbb40_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_c {
    unsigned char _pad_0[0x158];
    Struct_1408bbb40_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bbb40_c) == 0x160, "Struct_1408bbb40_c layout");
}
namespace {
// Struct_1408bbb40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_subObj {
    unsigned char _pad_0[0xBA];
    unsigned short flags;  // BA  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_1408bbb40_subObj) == 0xC0, "Struct_1408bbb40_subObj layout");
}
namespace {
// Struct_1408bbb40_tbl2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bbb40_tbl2 {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entries;                        // 28  src: GUESS (medium)
    void* storage;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bbb40_tbl2) == 0x38, "Struct_1408bbb40_tbl2 layout");
}
namespace {
// Struct_1408bbb40_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_tls {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408bbb40_tls) == 0x6A8, "Struct_1408bbb40_tls layout");
}
namespace {
// Struct_1408bbb40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_entry {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int off;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bbb40_entry) == 0x18, "Struct_1408bbb40_entry layout");
}
namespace {
// Struct_1408bbb40_sub20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bbb40_sub20 {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (low) (field of CombatController)
    unsigned int targetHandle;                 // 2C  src: GUESS (low) (field of CombatController)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                        // D0  src: GUESS (low) (field of CombatController)
    void* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_1408bbb40_sub20) == 0xE0, "Struct_1408bbb40_sub20 layout");
}
extern "C" unsigned int _tls_index;
extern "C" float DAT_1420a1660;
extern "C" char DAT_1420b9ff0[];
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a80;
namespace {
struct Obj16 {
    void** vtbl;
    volatile long refCount;
    char pad0C[0x4C];
    float x;
    float y;
};

struct Obj17 {
    volatile long refCount;
    char pad04[0x8C];
    char* arr;
    char pad98[8];
    unsigned int count;
    char padA4[0x0C];
};

struct RefPair {
    char* p0;
    char* p1;
};

struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" unsigned int BSTHashMap_InsertOrUpdate_64360(char* table, unsigned long long key, unsigned int* valuePtr);  // 140564360
extern "C" float Actor_GetBoundRadius(char* self);  // 140685900
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" bool CombatUtils_IsWithinCylinder(char* pointA, float* pointB, float a3, float radius);  // 14086a3f0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" void CombatPath_Queue(void* self);  // 1408d8fd0
extern "C" bool CombatPathManager_GetPath_dcdd0(char* self, unsigned long long a2, Obj16** a3, Obj17** a4);  // 1408dcdd0
extern "C" long long CombatPathUtilities_CreatePath_ecc80(char* a1, long long a2, float a3, int a4);  // 1408ecc80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
// 1415a743c
namespace {
struct EhGuard {
    ~EhGuard() {}
};

__forceinline void ReleaseActorRef(char* p) {
    if (p) {
        char* rcObj = p + 0x20;
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
        if (((old - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}
}

// sub_1408bbb40  name: CombatBehaviorCheckUnreachableTarget::Update  // src: LE_MAP (matched by hand, confidence: high: object order, vtable slot of the function that jumps to it; CombatBehaviorCheckUnreachableTarget::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorCheckUnreachableTarget> jumps to it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408bbb40: updates actor movement/detection path state using TLS actor context and ref-counted handles.
void CombatBehaviorCheckUnreachableTarget::Update() {
    SKD_FN(1408bbb40);
    EhGuard ehGuard;
    Struct_1408bbb40_tls* tls = (Struct_1408bbb40_tls*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408bbb40_tls* tlsSave = tls;
    Struct_1408bbb40_c* ctx = (Struct_1408bbb40_c*)tls->currentThread;
    Struct_1408bbb40_tbl2* table = (Struct_1408bbb40_tbl2*)((Struct_1408bbb40_unk20*)ctx->behaviorContext->unk20)->blackboard;

    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)TargetUnreachableDistanceKey);

    float val = 0.0f;
    char* entries = (char*)table->entries;
    if (entries) {
        unsigned int mask = table->capacity - 1;
        Struct_1408bbb40_entry* entry = &((Struct_1408bbb40_entry*)entries)[(hash & mask)];
        if (entry->next != nullptr) {
            char* sentinel = (char*)table->sentinel;
            do {
                if ((char*)entry->key == TargetUnreachableDistanceKey) {
                    unsigned int off = entry->off;
                    val = *(float*)((char*)table->storage + off);
                    goto found_val;
                }
                entry = (Struct_1408bbb40_entry*)entry->next;
            } while ((char*)entry != sentinel);
        }
    }
    val = 0.0f;

found_val:
    if (val <= 0.0f) {
        Struct_1408bbb40_c* c = (Struct_1408bbb40_c*)tls->currentThread;
        CombatBehaviorThread_SetStatus((char*)c, (char*)1);
        CombatBehaviorThread_Ascend((char*)c);
        return;
    }

    CombatPath* cur = (CombatPath*)this->path;
    if (cur) {
        cur->Update();
        CombatPathT* cur2 = (CombatPathT*)this->path;
        unsigned int state = cur2->state;
        if (state - 4 > 1) {
            return;
        }

        Obj16* obj28 = nullptr;
        Obj17* obj20 = nullptr;

        if (state == 4) {
            if (CombatPathManager_GetPath_dcdd0(CombatPathManager_pInstance, (unsigned long long)cur2, &obj28, &obj20)) {
                Struct_1408bbb40_sub20* sub20 = (Struct_1408bbb40_sub20*)((Struct_1408bbb40_unk158_b*)(((Struct_1408bbb40_unk6A0*)tls->currentThread)->behaviorContext))->combatController;
                char* pathActor;
                unsigned int pathActorId;
                if (sub20->cacheCount != 0) {
                    pathActor = (char*)sub20->cachedAttacker;
                    pathActorId = 0;
                } else {
                    pathActorId = sub20->attackerHandle;
                    pathActor = nullptr;
                }
                HandlePair pathActorPair;
                pathActorPair.h = pathActorId;
                pathActorPair.ptr = pathActor;
                RefPair pathActorRef;
                pathActorRef.p0 = nullptr;
                char* heldActor = nullptr;
                if (pathActorId != 0) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pathActorPair.h, &pathActorRef.p0);
                    heldActor = pathActorRef.p0;
                    pathActor = heldActor;
                    pathActorRef.p1 = heldActor;
                } else {
                    pathActorRef.p1 = pathActor;
                }

                unsigned int count = obj20->count;
                if (count != 0) {
                    Obj16* pathPoint = obj28;
                    char* arr = obj20->arr;
                    float r = Actor_GetHeight((void**)pathActor);
                    if (CombatUtils_IsWithinCylinder((char*)&((Struct_1408bbb40_arr_el*)arr)[(count - 1)], &pathPoint->x, r, val)) {
                        unsigned int count2 = obj20->count;
                        float* pt = count2 ? (float*)&((Struct_1408bbb40_arr_el*)obj20->arr)[(count2 - 1)] : nullptr;
                        float dy = obj28->y - pt[1];
                        float dx = obj28->x - pt[0];
                        float distSq = dx * dx + dy * dy;

                        Struct_1408bbb40_sub20* sub20_b = (Struct_1408bbb40_sub20*)((Struct_1408bbb40_unk158_b*)(((Struct_1408bbb40_unk6A0*)tls->currentThread)->behaviorContext))->combatController;
                        char* otherActor;
                        unsigned int otherActorId;
                        if (sub20_b->cacheCount != 0) {
                            otherActor = (char*)sub20_b->cachedTarget;
                            otherActorId = 0;
                        } else {
                            otherActorId = sub20_b->targetHandle;
                            otherActor = nullptr;
                        }
                        HandlePair otherActorPair;
                        otherActorPair.h = otherActorId;
                        otherActorPair.ptr = otherActor;
                        RefPair otherActorRef;
                        otherActorRef.p0 = nullptr;
                        char* rbx = nullptr;
                        if (otherActorId != 0) {
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherActorPair.h, &otherActorRef.p0);
                            rbx = otherActorRef.p0;
                            otherActor = rbx;
                            otherActorRef.p1 = rbx;
                        } else {
                            otherActorRef.p1 = otherActor;
                        }

                        float otherRadius = Actor_GetBoundRadius(otherActor);
                        float pathRadius = Actor_GetBoundRadius(pathActor);
                        float sum = otherRadius + pathRadius;
                        float threshSq = sum * sum;

                        Struct_1408bbb40_tbl2* tbl2 = (Struct_1408bbb40_tbl2*)((Struct_1408bbb40_x20*)(((Struct_1408bbb40_unk158_c*)(((Struct_1408bbb40_unk6A0*)tls->currentThread)->behaviorContext))->combatController))->blackboard;
                        if (distSq > threshSq) {
                            float d = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                            BSTHashMap_InsertOrUpdate_64360((char*)tbl2, (unsigned long long)TargetUnreachableDistanceKey, (unsigned int*)&d);
                        } else {
                            unsigned int zero = 0;
                            BSTHashMap_InsertOrUpdate_64360((char*)tbl2, (unsigned long long)TargetUnreachableDistanceKey, &zero);
                            CombatBehaviorThread_Ascend((char*)tls->currentThread);
                        }

                        if (rbx) {
                            ReleaseActorRef(rbx);
                            heldActor = pathActorRef.p0;
                        }
                    }
                }
                if (heldActor) {
                    ReleaseActorRef(heldActor);
                }
            }
        }

        NiRefObject* oldCur = (NiRefObject*)this->path;
        if (oldCur) {
            this->path = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldCur->_refCount, -1) == 1) {
                oldCur->DeleteThis();
            }
        }
        float waitLimit = fCombatUnreachableTargetCheckTime;
        this->waitTimer.startTime = AITimer_fTimer;
        this->waitTimer.targetTime = waitLimit;

        if (obj20) {
            if (_InterlockedExchangeAdd(&obj20->refCount, -1) == 1) {
                BSPathingSolution_dtor((char*)obj20);
                operator_delete_sized((__int64)obj20, 0xB0);
            }
        }
        if (obj28) {
            if (_InterlockedExchangeAdd(&obj28->refCount, -1) == 1) {
                ((PolymorphicObject*)obj28)->DeletingDtor(1);  // retail mov rax,[rcx]; call [rax] (was one load too many)
            }
        }
    } else {
        if ((AITimer_fTimer - this->waitTimer.startTime) > this->waitTimer.targetTime) {
            Struct_1408bbb40_c* tlsCurrent = (Struct_1408bbb40_c*)tls->currentThread;
            Struct_1408bbb40_sub20* sub20_c = (Struct_1408bbb40_sub20*)(tlsCurrent->behaviorContext)->unk20;
            char* waitActor;
            unsigned int waitActorId;
            if (sub20_c->cacheCount != 0) {
                waitActor = (char*)sub20_c->cachedAttacker;
                waitActorId = 0;
            } else {
                waitActorId = sub20_c->attackerHandle;
                waitActor = nullptr;
            }
            HandlePair waitActorPair;
            waitActorPair.h = waitActorId;
            waitActorPair.ptr = waitActor;
            RefPair waitActorRef;
            waitActorRef.p0 = nullptr;
            char* rdi = nullptr;
            if (waitActorId != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&waitActorPair.h, &waitActorRef.p0);
                rdi = waitActorRef.p0;
                waitActor = rdi;
                waitActorRef.p1 = rdi;
                tlsCurrent = (Struct_1408bbb40_c*)tls->currentThread;
            } else {
                waitActorRef.p1 = waitActor;
            }

            Struct_1408bbb40_sub20* sub20_d = (Struct_1408bbb40_sub20*)(tlsCurrent->behaviorContext)->unk20;
            char* moveTarget;
            unsigned int moveTargetId;
            if (sub20_d->cacheCount != 0) {
                moveTarget = (char*)sub20_d->cachedTarget;
                moveTargetId = 0;
            } else {
                moveTargetId = sub20_d->targetHandle;
                moveTarget = nullptr;
            }
            HandlePair moveTargetPair;
            moveTargetPair.h = moveTargetId;
            moveTargetPair.ptr = moveTarget;
            RefPair moveTargetRef;
            moveTargetRef.p0 = nullptr;
            char* heldMoveTarget = nullptr;
            if (moveTargetId != 0) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&moveTargetPair.h, &moveTargetRef.p0);
                heldMoveTarget = moveTargetRef.p0;
                moveTarget = heldMoveTarget;
                moveTargetRef.p1 = heldMoveTarget;
                tlsCurrent = (Struct_1408bbb40_c*)tlsSave->currentThread;
            } else {
                moveTargetRef.p1 = moveTarget;
            }

            CombatController* sub20_e = (CombatController*)(tlsCurrent->behaviorContext)->unk20;
            unsigned int outBuf[16];
            unsigned int* pos = TESObjectREFR_GetWorldLocation(moveTarget, outBuf);
            if (sub20_e->CheckMovement((CombatSearchLocation*)pos, 0.0f)) {
                long long res = CombatPathUtilities_CreatePath_ecc80(waitActor, (long long)moveTarget, val, 3);
                BSTSmartPointer_CombatPath_Set((volatile long**)this, (volatile long*)res);
                CombatPath* newCur = (CombatPath*)this->path;
                Struct_1408bbb40_subObj* subObj = (Struct_1408bbb40_subObj*)newCur->GetRequest();
                subObj->flags |= 1u;
                CombatPath_Queue(this->path);
                *(unsigned int*)&this->waitTimer.targetTime = 0;
            } else {
                float waitLimit = fCombatUnreachableTargetCheckTime;
                this->waitTimer.startTime = AITimer_fTimer;
                this->waitTimer.targetTime = waitLimit;
            }

            if (heldMoveTarget) {
                ReleaseActorRef(heldMoveTarget);
                rdi = waitActorRef.p0;
            }
            if (rdi) {
                ReleaseActorRef(rdi);
            }
        }
    }
}
