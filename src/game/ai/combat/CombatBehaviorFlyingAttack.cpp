// CombatBehaviorFlyingAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFlyingAttack.h
#include "types/CombatBehaviorFlyingAttack.h"
#include "types/Struct_140898650.h"
#include "types/Actor.h"
#include "types/CombatBehaviorContext.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
namespace {
// Struct_1408ac6e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac6e0_unk158) == 0x28, "Struct_1408ac6e0_unk158 layout");
}
namespace {
// Struct_1408ac6e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ac6e0_vt) == 0x10, "Struct_1408ac6e0_vt layout");
}
namespace {
// Struct_1408ac6e0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac6e0_currentThread) == 0x160, "Struct_1408ac6e0_currentThread layout");
}
namespace {
// Struct_1408ac6e0_vt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac6e0_vt_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ac6e0_vt_2) == 0x30, "Struct_1408ac6e0_vt_2 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_ShouldAttackKillActor(char* self, char* other);  // 1406c9200
extern "C" void* CombatTargetSelectorFixed_ctor(void* mem, void* selectorBuf, char* reference, int a4);  // 140862a40
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char* CombatDisableActionController_ctor(char* self, char* target);  // 1408bcb50
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" CombatPathT* CombatPathUtilities_CreateFlyingAttackPath(char* a1, char* a2, int a3);  // 1408edcc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float DAT_14324430c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

__forceinline void SetSmartPtr(RefObj** slot, RefObj* next) {
    RefObj* old = *slot;
    if (old != next) {
        if (next) {
            _InterlockedIncrement(&next->rc);
        }
        *slot = next;
        if (old) {
            if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

struct HandlePair {
    unsigned h;
    unsigned pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* v;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct Helper28 {
    char data[0x28];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Helper28(void* a2, char* a3, int a4) {
        CombatTargetSelectorFixed_ctor(this, a2, a3, a4);
    }
};

struct Helper18 {
    char data[0x18];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline Helper18(char* a2) {
        CombatDisableActionController_ctor((char*)this, a2);
    }
};

}
struct BGSLoadGameBuffer;
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
struct RefObj_1408acd10 {
    void** vt;
    volatile long rc;
};

// Swaps a refcounted pointer into *slot, releasing the previous occupant.
__forceinline void AssignRef(RefObj_1408acd10** slot, RefObj_1408acd10* newRef)  // src: GUESS (medium)
{
    RefObj_1408acd10* oldRef = *slot;  // src: GUESS (high)
    if (oldRef != newRef) {
        if (newRef) _InterlockedIncrement(&newRef->rc);
        *slot = newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
}
}
namespace {
// Struct_1408ac9f0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac9f0_unk158) == 0x28, "Struct_1408ac9f0_unk158 layout");
}
namespace {
// Struct_1408ac9f0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_mgr {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac9f0_mgr) == 0x160, "Struct_1408ac9f0_mgr layout");
}
namespace {
// Struct_1408ac9f0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_sub {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;                 // 28  src: GUESS (medium)
    unsigned int targetHandle;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x98];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    char* cachedAttacker;                        // D0  src: GUESS (medium)
    char* cachedTarget;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac9f0_sub) == 0xE0, "Struct_1408ac9f0_sub layout");
}
namespace {
// Struct_1408ac9f0_p1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_p1_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac9f0_p1_2) == 0x10, "Struct_1408ac9f0_p1_2 layout");
}
namespace {
// Struct_1408ac9f0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ac9f0_raw {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ac9f0_raw) == 0xCC, "Struct_1408ac9f0_raw layout");
}
namespace {
// Struct_1408ac9f0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_p1 {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ac9f0_p1) == 0x18, "Struct_1408ac9f0_p1 layout");
}
namespace {
struct Struct_1408ac9f0_info;
}
namespace {
// Struct_1408ac9f0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_info {
    unsigned char _pad_0[0x20];
    unsigned int flags;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408ac9f0_info) == 0x28, "Struct_1408ac9f0_info layout");
}
namespace {
// Struct_1408ac9f0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ac9f0_target {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ac9f0_target) == 0x60, "Struct_1408ac9f0_target layout");
}
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" float DAT_1420a29f8;
// the running combat behaviour thread
namespace {

struct RefKey {
    unsigned handle;
    char* ptr;
};

struct ResolvedRef {
    char* held;
    char* raw;

    __forceinline ResolvedRef(const RefKey& key) {
        held = nullptr;
        if (key.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(const_cast<unsigned*>(&key.handle), &held);
            raw = held;
        } else {
            raw = key.ptr;
        }
    }

    __forceinline ~ResolvedRef() {
        if (held) {
            char* rcObj = held + 0x20;
            unsigned prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408acca0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorFlyingAttack by the code it comes from or goes to, field names from there)
struct Struct_1408acca0_self {
    void* path;                        // 00
    void* targetSelector;                        // 08
    void* disableActionController;                        // 10
    unsigned char targetLocation[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorFlyingAttack)
    unsigned char _pad_20[0x4];
    unsigned char checkTargetTimerStartTime[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408acca0_self) == 0x28, "Struct_1408acca0_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// sub_1408ac6e0  name: CombatBehaviorFlyingAttack::Enter  // src: FO4_PDB (order: between 1408aa8e0 and 1408acd10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 744, here 774)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ac6e0: initializes combat/target controller state from TLS combat context handles
void CombatBehaviorFlyingAttack::Enter() {
    SKD_FN(1408ac6e0);
    CombatBehaviorFlyingAttack* ctrl /* src: GUESS (medium) controller object being initialised */ = this;
    Struct_140898650* ctx = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium) TLS combat context
    CombatBehaviorContext* sub = (CombatBehaviorContext*)((Struct_1408ac6e0_unk158*)ctx->activeBehavior)->context;  // src: GUESS (low) combat subsystem

    HandlePair firstPair;
    if (sub->state) {
        firstPair.ptr = (char*)sub->cachedAttacker;
        firstPair.h = 0;
    } else {
        firstPair.h = sub->attackerHandle;
        firstPair.ptr = nullptr;
    }

    RefGuard firstGuard;
    char* firstActor = firstPair.ptr;  // src: GUESS (low) first target ref
    if (firstPair.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstPair.h, &firstGuard.p);
        firstActor = firstGuard.p;
        ctx = (Struct_140898650*)tls_currentThread;
    }
    firstGuard.v = firstActor;

    CombatBehaviorContext* sub2 = (CombatBehaviorContext*)((Struct_1408ac6e0_unk158*)ctx->activeBehavior)->context;  // src: GUESS (low) combat subsystem
    HandlePair secondPair;
    if (sub2->state) {
        secondPair.ptr = (char*)sub2->cachedTarget;
        secondPair.h = 0;
    } else {
        secondPair.h = sub2->targetHandle;
        secondPair.ptr = nullptr;
    }

    RefGuard secondGuard;
    Actor* secondActor = (Actor*)secondPair.ptr;  // src: GUESS (low) second target ref
    if (secondPair.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondPair.h, &secondGuard.p);
        secondActor = (Actor*)secondGuard.p;
    }
    secondGuard.v = (char*)secondActor;

    if (!secondActor->IsRunning() && Actor_ShouldAttackKillActor(firstGuard.v, (char*)secondActor)) {
        ctrl->targetLocation = *(unsigned int*)&secondActor->data.location.x;
        ctrl->targetLocationY = *(unsigned int*)&secondActor->data.location.y;
        ctrl->targetLocationZ = *(unsigned int*)&secondActor->data.location.z;

        RefObj* pathObj = (RefObj*)CombatPathUtilities_CreateFlyingAttackPath(firstGuard.v, (char*)secondActor, 3);  // src: GUESS (low) new path/ref object
        RefObj* old0 = (RefObj*)ctrl->path;  // src: GUESS (low) previous slot value
        if (old0 != pathObj) {
            if (pathObj) {
                _InterlockedIncrement(&pathObj->rc);
                secondActor = (Actor*)secondGuard.v;
            }
            ctrl->path = pathObj;
            if (old0) {
                if (_InterlockedExchangeAdd(&old0->rc, -1) == 1) {
                    ((NiRefObject*)old0)->DeleteThis();
                }
                secondActor = (Actor*)secondGuard.v;
            }
        }

        CombatPath_Start((long long*)ctrl->path);

        RefObj* selectorObj = (RefObj*)new Helper28(*(void**)(((Struct_1408ac6e0_currentThread*)tls_currentThread)->controller + 0x20), (char*)secondActor, 3);  // src: GUESS (low) combat helper
        SetSmartPtr((RefObj**)&ctrl->targetSelector, selectorObj);

        RefObj* cur1 = (RefObj*)ctrl->targetSelector;  // src: GUESS (low) current helper object
        (*(void (**)(RefObj*))((Struct_1408ac6e0_vt_2*)cur1->vt)->unk28)(cur1);

        RefObj* actionBlockObj = (RefObj*)new Helper18(firstGuard.v);  // src: GUESS (low) secondary helper
        SetSmartPtr((RefObj**)&ctrl->disableActionController, actionBlockObj);

        ctrl->checkTargetTimerStartTime = AITimer_fTimer;
        ctrl->checkTargetTimerTargetTime = 0x3F000000;
    }

    if (!ctrl->path) {
        Struct_140898650* c = (Struct_140898650*)tls_currentThread;  // src: GUESS (medium) TLS combat context
        CombatBehaviorThread_SetStatus((char*)c, (char*)1);
        CombatBehaviorThread_Ascend((char*)c);
    }
}

// sub_1408acd10  name: CombatBehaviorFlyingAttack::LoadGame  // src: FO4_PDB (CombatBehaviorFlyingAttack::LoadGame, Diaphora partial match (Same rare KOKA hash, ratio 0.871), agrees with candidate rank 1)
// Reads three refcounted pointers from a stream into slots, then reads float block and 12 bytes.
void CombatBehaviorFlyingAttack::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408acd10);
    CombatBehaviorFlyingAttack* self = this;
    // Three refcounted slots at +0x0, +0x8, +0x10, read in order from the stream.
    AssignRef((RefObj_1408acd10**)&((CombatBehaviorFlyingAttack*)self)->path, (RefObj_1408acd10*)ReadTaggedObject_55090(apLoadGameBuffer));
    AssignRef((RefObj_1408acd10**)&self->targetSelector, (RefObj_1408acd10*)ReadTaggedObject_55090(apLoadGameBuffer));
    AssignRef((RefObj_1408acd10**)&self->disableActionController, (RefObj_1408acd10*)ReadTaggedObject_55090(apLoadGameBuffer));
    AITimer_LoadGame(&self->checkTargetTimerStartTime, apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&self->targetLocation, 0xC);  // BGSLoadGameBuffer::LoadDataEndian
}

// sub_1408ac9f0  name: CombatBehaviorFlyingAttack::Update  // src: GUESS (confidence: medium) (called by the flying-attack node's update thunk sub_1408b28b0; its LoadGame neighbour is sub_1408acd10)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ac9f0: one update of a dragon's flying attack. While its combat path runs, the attack ends when the path
// failed, when the attack is over or when the target moved too far from where it was (checked every half second);
// without a path it ends once the dragon's flight action is done.
void CombatBehaviorFlyingAttack::Update() {
    SKD_FN(1408ac9f0);
    CombatBehaviorFlyingAttack* self = this;
    char* pathBase = (char*)self->path;
    if (pathBase) {
        CombatPath_Update(pathBase);
        Struct_1408ac9f0_p1* pathState = (*(Struct_1408ac9f0_p1**)&self->path);
        int state = pathState->state;
        if (state == 5) {
            char* mgr = tls_currentThread;
            CombatBehaviorThread_SetStatus(mgr, (char*)1);
            CombatBehaviorThread_Ascend(mgr);
        } else if ((unsigned)(state - 1) <= 2) {
            if (AITimer_fTimer - self->checkTargetTimerStartTime > (*(float*)&self->checkTargetTimerTargetTime)) {
                Struct_1408ac9f0_mgr* mgr = (Struct_1408ac9f0_mgr*)tls_currentThread;
                Struct_1408ac9f0_sub* sub = (Struct_1408ac9f0_sub*)((Struct_1408ac9f0_unk158*)mgr->behaviorController)->combatController;
                RefKey key;
                if (sub->cacheCount) {
                    key.ptr = sub->cachedTarget;
                    key.handle = 0;
                } else {
                    key.handle = sub->targetHandle;
                    key.ptr = nullptr;
                }
                ResolvedRef ref(key);
                Struct_1408ac9f0_target* target = (Struct_1408ac9f0_target*)ref.raw;
                Struct_1408ac9f0_info* info = (*(Struct_1408ac9f0_info**)&self->targetSelector);
                unsigned char flags = info->flags >> 1;
                if ((~flags & 1) == 0) {
                    CombatBehaviorThread_Ascend((char*)mgr);
                } else {
                    float thresh = fCombatFlyingAttackTargetDistanceThreshold;
                    float dz = target->locationZ - (*(float*)&self->targetLocationZ);
                    float dy = target->locationY - (*(float*)&self->targetLocationY);
                    float dx = target->locationX - (*(float*)&self->targetLocation);
                    if (dx * dx + dy * dy + dz * dz > thresh * thresh) {
                        CombatBehaviorThread_Ascend((char*)mgr);
                    }
                }
                self->checkTargetTimerStartTime = AITimer_fTimer;
                *(unsigned int*)&(*(float*)&self->checkTargetTimerTargetTime) = 0x3F000000u;
            }
        } else if (pathState) {
            (*(Struct_1408ac9f0_p1**)&self->path) = nullptr;
            if (pathState) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408ac9f0_p1_2*)pathState)->refCount, -1) == 1) {
                    ((NiRefObject*)pathState)->DeleteThis();
                }
            }
        }
    } else {
        Struct_1408ac9f0_mgr* mgr = (Struct_1408ac9f0_mgr*)tls_currentThread;
        Struct_1408ac9f0_sub* sub = (Struct_1408ac9f0_sub*)((Struct_1408ac9f0_unk158*)mgr->behaviorController)->combatController;
        RefKey key;
        if (sub->cacheCount) {
            key.ptr = sub->cachedAttacker;
            key.handle = 0;
        } else {
            key.handle = sub->attackerHandle;
            key.ptr = nullptr;
        }
        ResolvedRef ref(key);
        if ((((Struct_1408ac9f0_raw*)ref.raw)->actorStateFlags & 0x1C0000u) != 0x180000u) {
            CombatBehaviorThread_Ascend((char*)mgr);
        }
    }
}

// sub_1408acca0  name: CombatBehaviorFlyingAttack::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorFlyingAttack@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 6.1 above the next one)
// Serializes the three object pointers, a float at +0x24, and a 12-byte block at +0x18 to the stream.
void CombatBehaviorFlyingAttack::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408acca0);
    Struct_1408acca0_self* self /* src: GUESS (high) */ = (Struct_1408acca0_self*)this;
    CombatObject_Save(stream, self->path);
    CombatObject_Save(stream, self->targetSelector);
    CombatObject_Save(stream, self->disableActionController);
    AITimer_SaveGame(&self->checkTargetTimerStartTime, stream);
    stream->SaveDataEndian(&self->targetLocation, 0xCu);
}
