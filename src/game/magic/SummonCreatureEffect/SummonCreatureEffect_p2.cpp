// SummonCreatureEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SummonCreatureEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SummonCreatureEffect.cpp.
#include "types/NiRefObject.h"
#include "types/MagicCaster.h"
#include "types/MagicTarget.h"
#include "types/ExtraDataList.h"
#include "types/MemoryManager.h"
#include "types/BSTempEffect.h"
#include "types/ReferenceEffect.h"
#include "types/Actor.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BaseExtraList.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include "types/SummonPlacementEffect.h"
#include "types/SummonCreatureEffect.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405e31c0_eff: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e31c0_eff {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e31c0_eff) == 0x10, "Struct_1405e31c0_eff layout");
}
struct ProcessLists;
namespace {
struct Obj;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1418fc168[];
extern "C" char vtbl_1418fc368[];
extern "C" char vtbl_1418fc410[];
extern "C" float DAT_1420aba08;
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
namespace {
struct Obj_1405e31c0;
}
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj_1405e31c0* magicTarget);  // 1405d26e0
extern "C" ReferenceEffect* ReferenceEffect_ctor_db020(char* self, long long* owner);  // 1405db020
extern "C" bool SummonCreatureEffect_GetBestSummonLocation(void* self, void* ref, void* outPos);  // 1405e3c70
extern "C" char SummonPlacementEffect_Init(void* self);  // 1405e48e0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct Obj_1405e31c0 {};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Base1 {
    char pad[0x48];
    __forceinline Base1(long long* owner) {
        ReferenceEffect_ctor_db020((char*)this, owner);
    }
    __forceinline ~Base1() {
        SummonPlacementEffect_Init(this);
    }
};

struct Base2 {
    char pad[0x18];
    __forceinline Base2() {
        SimpleAnimationGraphManagerHolder_ctor((char*)this);
    }
    __forceinline ~Base2() {
        SummonPlacementEffect_Init(this);
    }
};

struct SummonPlacementEffect_1405e31c0 : Base1, Base2 {
    void* vtbl3;
    uint64_t unk68;
    uint32_t pos0;
    uint32_t pos1;
    uint32_t pos2;
    uint32_t pad7C;
    uint64_t unk80;
    uint64_t unk88;
    uint64_t unk90;
    uint8_t unk98;
    uint8_t pad99[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    // ctor reads placement data from the summoner (the effect's caller object)
    __forceinline SummonPlacementEffect_1405e31c0(char* summoner /* src: GUESS (medium) */)
        : Base1((long long*)(summoner + 8)), Base2() {
        *(void**)this = vtbl_1418fc168;
        *(void**)((char*)this + 0x48) = vtbl_1418fc368;
        this->vtbl3 = vtbl_1418fc410;
        this->pos0 = *(uint32_t*)(summoner + 0x90);
        this->pos1 = *(uint32_t*)(summoner + 0x94);
        this->pos2 = *(uint32_t*)(summoner + 0x98);
        this->unk80 = 0;
        this->unk88 = 0;
        this->unk90 = 0;
        this->unk98 = 0;
        void* ownerRef = summoner + 8;  // src: GUESS (medium)
        this->unk68 = ((unsigned long long (*)(void*))(*(const MagicCaster_vtbl**)ownerRef)->GetCasterAsActor)(ownerRef);  // class: GUESS (confidence: low) (read, not recorded)
    }
};

struct NiPoint3 {
    float x, y, z;
};

}
namespace {
struct Obj_1405e3740 {};
}
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned idx);  // 1401573e0
extern "C" NiNode* TESObjectCELL_Get3D(char* cell);  // 1402be360
extern "C" unsigned char sub_1405bb910(char* a);
extern "C" void SummonCreatureEffect_DoSummon(char* self);  // 1405e3a50
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, char* p1, char* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" unsigned* Actor_GetCommandingActor(char* self, unsigned* out);  // 14069c120
extern "C" void Actor_StartBeingSummoned(char* self);  // 1406d85d0
extern "C" void Actor_UpdateCommandedActor(char* self, char* a2, ActiveEffect* effect);  // 1406d8890
extern "C" void AIProcess_SetCommandingActor(char* self, unsigned* ownerHandle, char* a3, char* a4);  // 140726ce0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" float DAT_141820e24;
extern "C" float DAT_1420ab858;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_143242650;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct Vec2 {
    float x;
    unsigned int y;
};

}

// sub_1405e31c0  name: SummonCreatureEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405e31c0: initializes summon placement position and creates SummonPlacementEffect
void SummonCreatureEffect::Start() {
    SKD_FN(1405e31c0);
    TagScope tagScope(0x5F);

    Obj_1405e31c0* actorObj = (Obj_1405e31c0*)this->target;  // src: GUESS (low)
    if (!actorObj) return;

    Actor* actor = MagicTarget_GetTargetAsActor(actorObj);  // src: GUESS (medium)
    if (!actor) return;

    bool placed = false;  // src: GUESS (medium)
    if ((actor->actorState1.lifeState & 0x1C0000) != 0) {
        unsigned handle = actor->currentCombatTarget;  // src: GUESS (medium)
        HandleRef ref;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref.p);
        Actor* handleTarget = (Actor*)(ref.p);  // src: GUESS (medium)
        if (handleTarget) {
            placed = SummonCreatureEffect_GetBestSummonLocation(this, handleTarget, &this->location);
        }
    }

    if (!placed) {
        float* pos = (float*)&this->location;
        float px = pos[0];
        if (px == NiPoint3_ZERO && g_HighProcessData_ctor_float == pos[1] && g_HighProcessData_ctor_float_2 == pos[2]) {
            if (!this->GetBestSummonLocation(actor, pos)) {
                *(uint32_t*)pos = *(uint32_t*)&actor->data.location.x;
                this->location.y = actor->data.location.y;
                this->location.z = actor->data.location.z;
            }
        } else {
            float dz = this->location.z - actor->data.location.z;
            float dy = this->location.y - actor->data.location.y;
            float dx = px - actor->data.location.x;
            float distSq = dx * dx + dy * dy + dz * dz;
            float maxDist = fSummonDistanceCheckThreshold;
            if (distSq < maxDist * maxDist) {
                NiPoint3 tmp = {0.0f, 0.0f, 0.0f};
                if (this->GetBestSummonLocation(actor, (float*)&tmp)) {
                    float tz = tmp.z;
                    float ndz = tz - actor->data.location.z;
                    float ty = tmp.y;
                    float ndy = ty - actor->data.location.y;
                    float tx = tmp.x;
                    float ndx = tx - actor->data.location.x;
                    if (ndx * ndx + ndy * ndy + ndz * ndz > distSq) {
                        pos[0] = tx;
                        pos[1] = ty;
                        pos[2] = tz;
                    }
                }
            }
        }
    }

    this->rotation.x = actor->data.angle.x;
    this->rotation.y = actor->data.angle.y;
    this->rotation.z = actor->data.angle.z;

    SummonPlacementEffect_1405e31c0* eff = new SummonPlacementEffect_1405e31c0((char*)this);

    SummonPlacementEffect* oldEff = this->summonPlacementEffect;
    if (((char*)oldEff) != (char*)eff) {
        if (eff) {
            _InterlockedIncrement((volatile long*)((Struct_1405e31c0_eff*)eff)->refCount);
        }
        *(SummonPlacementEffect_1405e31c0**)&this->summonPlacementEffect = eff;
        if (oldEff) {
            if (_InterlockedExchangeAdd((volatile long*)&oldEff->_refCount, -1) == 1) {
                oldEff->DeleteThis();
            }
        }
    }

    SummonPlacementEffect* curEff = this->summonPlacementEffect;
    if (curEff) {
        ProcessLists_AddTempEffect(ProcessLists_pInstance, curEff);
        SummonPlacementEffect* c = this->summonPlacementEffect;
        c->Init();
    }
}

// sub_1405e3740  name: SummonCreatureEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e3740: updates effect/projectile attachment state and actor magic/combat flags
void SummonCreatureEffect::Update() {
    SKD_FN(1405e3740);
    MagicTarget* effectTarget = this->target;
    Actor* target = (Actor*)(effectTarget ? (char*)MagicTarget_GetTargetAsActor((Obj_1405e31c0*)effectTarget) : nullptr);  // src: GUESS (medium)

    SummonPlacementEffect* placement = this->summonPlacementEffect;  // src: GUESS (medium)
    if (placement) {
        if (!placement->artObject3D && !this->summonVisualPlaced) {
            return;
        }
    } else if (!this->summonVisualPlaced) {
        this->Dispel(0);
        return;
    }

    if (this->summonVisualPlaced) {
        if (placement && *(unsigned char*)&placement->animationComplete) {
            this->summonPlacementEffect = nullptr;
            if (placement) {
                if (_InterlockedExchangeAdd((volatile long*)&placement->_refCount, -1) == 1) {
                    placement->DeleteThis();  // src: GUESS (confidence: low) (read off the code: vcall SummonPlacementEffect)
                }
            }
        }
    } else {
        this->summonVisualPlaced = 1;
        // Build the attachment node from the target's parent cell.
        NiNode* cellNode = TESObjectCELL_Get3D((char*)target->parentCell);  // src: GUESS (medium)
        NiNode* attachNode;  // src: GUESS (medium)
        if (cellNode && cellNode->children.size > 4u) {
            attachNode = (NiNode*)((NiAVObject**)cellNode->children.data)[4];
        } else {
            attachNode = nullptr;
        }
        SummonPlacementEffect* placement2 = this->summonPlacementEffect;  // src: GUESS (medium)
        if (placement2 && attachNode) {
            Vec2 pos;  // src: GUESS (low)
            pos.x = 0.0f;
            pos.y = 0;
            NiAVObject_Update((void**)placement2->artObject3D, &pos);
            TaskQueueInterface_QueueNodeAttach(TaskQueueInterface_pInstance, (char*)placement2->artObject3D, (char*)attachNode, 1, 0);
        }
    }

    unsigned int handle = this->commandedActor;  // src: GUESS (medium)
    RefGuard refGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refGuard.p);  // src: GUESS (low)
    Actor* refObj = (Actor*)(refGuard.p);  // src: GUESS (medium)

    if (!target || (*(unsigned char*)&this->placement && (!refObj || refObj->IsDead(false)))) {
        this->Dispel(0);
    } else {
        if (this->elapsedSeconds >= fMagicSummonMaxAppearTime && !*(unsigned char*)&this->placement) {
            SummonCreatureEffect_DoSummon((char*)this);
        }
        if (refObj && !refObj->IsDead(false)) {
            if (*(unsigned char*)&this->summonStarted) {
                Actor_UpdateCommandedActor((char*)refObj, (char*)target, this);
                if (((refObj->boolFlags >> 1) & 1) != 0) {
                    BaseExtraList* refBody = (BaseExtraList*)&refObj->extraList;  // src: GUESS (low)
                    unsigned* refLock = (unsigned*)&((ExtraDataList*)refBody)->_lock;  // src: GUESS (low)
                    bool lockedResult;  // src: GUESS (low)
                    {
                        // Hold the ref's read lock while querying its state.
                        LockGuard lg(refLock);
                        lockedResult = BaseExtraList_HasExtra(refBody, 0xA9u);
                    }
                    if (lockedResult && sub_1405bb910((char*)this)) {
                        this->elapsedSeconds = this->elapsedSeconds * str_Fff;
                    }
                }
            } else {
                unsigned int cacheOut[2];  // src: GUESS (low)
                if (refObj->currentProcess && *Actor_GetCommandingActor((char*)refObj, cacheOut) == BSUntypedPointerHandle_16_10_hNull) {
                    unsigned int hownerActor /* name src: FO4_PDB */;  // name was: outHandle (GUESS low)
                    ((Actor*)target)->GetActorHandle(&hownerActor);
                    unsigned int outHandleCopy = hownerActor;  // src: GUESS (low)
                    AIProcess_SetCommandingActor((char*)refObj->currentProcess, &outHandleCopy, (char*)refObj, (char*)this);
                }
                if (refObj->modelState == 2) {
                    Actor_StartBeingSummoned((char*)refObj);
                    *(unsigned char*)&this->summonStarted = 1;
                }
            }
        }
    }
}
