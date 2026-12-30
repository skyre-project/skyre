// GuideEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuideEffect.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/TESQuestTarget.h"
#include "types/PlayerCharacter.h"
#include "types/TESQuest.h"
#include "types/ActiveEffect.h"
#include "types/TESObjectREFR.h"
#include "types/GuideEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/MagicItem.h"

namespace {
// Struct_1405c7e80_player: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c7e80_player {
    unsigned char _pad_0[0x5B0];
    unsigned char questTargets[0x8];  // 5B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7e80_player) == 0x5B8, "Struct_1405c7e80_player layout");
}

namespace {
// Struct_1405c8580_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c8580_ctx {
    unsigned char _pad_0[0x54];
    unsigned char location[0x4];  // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c8580_ctx) == 0x58, "Struct_1405c8580_ctx layout");
}
struct Pathing;
struct Opaque_1405c8210_subobjB0;

// Opaque_1405c8580_hazardOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c8580_hazardOwner;

namespace {
// Struct_1405c7e80_target1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c7e80_target1 {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7e80_target1) == 0x60, "Struct_1405c7e80_target1 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void FindClosestTrackedRefToPlayer(char* a1, void* best);  // 1405c82a0
extern "C" unsigned* PlayerCharacter_QPlayerMarkerTrackingRef(char* self, unsigned* outValue);  // 14074cbb0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" PlayerCharacter* DAT_143230778;
extern "C" const char* DAT_1420abab0;
extern "C" const char* DAT_1420abac8;
extern "C" unsigned int DAT_1417ed6a8;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct SpinLock {
    volatile unsigned long owner;
    volatile long count;

    __forceinline void Lock() {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (owner == tid) {
            _InterlockedIncrement(&count);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&count, 1, 0) != 0) {
                    do {
                        ++spins;
                        for (DWORD sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&count, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                        }
                    } while (true);
                }
            acquired:
                _mm_lfence();
            }
            owner = tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() {
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                _InterlockedDecrement(&count);
            }
        }
    }
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(SpinLock* l) : lock(l) {
        lock->Lock();
    }
    __forceinline ~LockGuard() {
        lock->Unlock();
    }
};

struct SearchData {
    char* unk0;
    char* unk8;
    float maxDist;
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(unsigned* h, long long* pp);  // 1405c8c10
extern "C" void Hazard_Kill(char* self);  // 1407edef0
namespace {
struct RefGuard_1405c8160 {
    char* p;
    __forceinline RefGuard_1405c8160() : p(nullptr) {}
    __forceinline ~RefGuard_1405c8160() {
        if (p) {
            char* refObj = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(refObj + 0x08), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_1420aba80;
extern "C" float DAT_1420aba98;
extern "C" unsigned int DAT_14219e55c;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct Hazard {
    char pad[0x28];
    unsigned int flags;
};

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct Desc {
    void* field_00;
    void* field_08;
    NiPoint3 pos;
    NiPoint3 rot;
    NiPoint3 vel;
    int pad_34;
    void* field_38;
    uint64_t field_40;
    int field_48;
    uint16_t field_4c;
    uint8_t field_4e;
};

}
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" unsigned* BSPointerHandleManager_TESObjectREFR_CreateHandle(unsigned* out, char* ref);  // 1405c8a80
extern "C" Hazard* Hazard_Spawn(Desc* d);  // 1407edab0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSPathing_BuildPath(void* self, char** movie, long** req);  // 1411b90f0
extern "C" void* BSPathingSolution_ctor(char* self);  // 1411d7270
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" int BSPathingSolution_FindPointOnPath(void* self, float sampleParam, float a3, bool a4, long long a5, long long a6, float a7);  // 1411d8c20
extern "C" bool BSPathingSolution_FindTangentOnPath(char* self, float param, char* a3);  // 1411d8d80
namespace {

struct RefObj1 {
    void (**vftable)(RefObj1*, unsigned int);
    volatile long refCount;
    char pad[0x100 - 0x10];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline RefObj1() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

struct RefObj2 {
    volatile long refCount;
    char pad04[0x9c];
    unsigned int count;
    char padA4[0xb0 - 0xa4];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline RefObj2() {
        BSPathingSolution_ctor((char*)this);
    }
};

struct Ptr1 {
    RefObj1* p;
    __forceinline Ptr1(RefObj1* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~Ptr1() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vftable[0](p, 1);
        }
    }
};

struct Ptr2 {
    RefObj2* p;
    __forceinline Ptr2(RefObj2* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~Ptr2() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSPathingSolution_dtor((char*)p);
            operator_delete_sized(p, 0xb0);
        }
    }
};

struct AllocFuncScope {
    IAllocatorFunctor f;
    __forceinline AllocFuncScope(void* a) {
        f.vftable = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.allocator = a;
    }
    __forceinline ~AllocFuncScope() {
        f.vftable = BSTArrayBase_IAllocatorFunctor_vftable;
    }
};

}
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void* DAT_1431df300;
extern "C" char DAT_1418f7bf0[];
struct MemoryManager;
namespace {
// Struct_1405c8d30_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c8d30_subobj {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405c8d30_subobj) == 0x18, "Struct_1405c8d30_subobj layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1405c7e80  name: GuideEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405c7e80: selects and activates closest target reference for player interaction
void GuideEffect::Start() {
    SKD_FN(1405c7e80);
    bool activated = false;  // src: GUESS (medium)
    unsigned int playerHandleBits;  // src: GUESS (low)
    unsigned* playerHandle = PlayerCharacter_QPlayerMarkerTrackingRef((char*)g_pPlayer, &playerHandleBits);  // src: GUESS (medium)

    RefGuard directTarget;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(playerHandle, &directTarget.p);

    // clear the quest and quest-target slots before the search
    this->quest = nullptr;
    this->questTarget = nullptr;

    SearchData searchData;  // src: GUESS (medium)
    searchData.unk0 = nullptr;
    searchData.unk8 = nullptr;
    searchData.maxDist = *(float*)&kFloat_Max;

    {
        PlayerCharacter* player = g_pPlayer;
        LockGuard guard((SpinLock*)&player->questTargetsLock);
        FindClosestTrackedRefToPlayer((char*)((Struct_1405c7e80_player*)player)->questTargets, &searchData);
    }

    this->quest = (TESQuest*)searchData.unk0;
    TESQuestTarget* questTargetRef = (TESQuestTarget*)(searchData.unk8);  // src: GUESS (medium)
    this->questTarget = questTargetRef;

    Struct_1405c7e80_target1* target1 = (Struct_1405c7e80_target1*)directTarget.p;
    if (!questTargetRef && !target1) {
        this->Dispel(0);
        SendHUDMessage_ShowHUDMessage(sMagicGuideNoMarker, nullptr, true);
        return;
    }

    if (questTargetRef) {
        unsigned int trackHandleBits;  // src: GUESS (low)
        unsigned* trackHandle = questTargetRef->GetTrackingRef(&trackHandleBits, this->quest);  // src: GUESS (medium)
        RefGuard trackedRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(trackHandle, &trackedRef.p);
        TESObjectREFR* target2 = (TESObjectREFR*)trackedRef.p;
        if (target2) {
            // pick whichever candidate is closer to the player (squared distance)
            TESObjectREFR* chosen = (TESObjectREFR*)target1;  // src: GUESS (medium)
            if (!target1) {
                chosen = target2;
            } else {
                PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
                float pz = playerRef->data.location.z;
                float firstDeltaZ = pz - target1->posZ;
                float py = playerRef->data.location.y;
                float firstDeltaY = py - target1->posY;
                float px = playerRef->data.location.x;
                float firstDeltaX = px - target1->posX;

                float secondDeltaZ = pz - target2->data.location.z;
                float secondDeltaY = py - target2->data.location.y;
                float secondDeltaX = px - target2->data.location.x;

                float dist1 = (firstDeltaX * firstDeltaX + firstDeltaY * firstDeltaY) + firstDeltaZ * firstDeltaZ;
                float dist2 = (secondDeltaX * secondDeltaX + secondDeltaY * secondDeltaY) + secondDeltaZ * secondDeltaZ;
                if (dist1 > dist2) {
                    chosen = target2;
                }
            }
            activated = this->CreateGuide((void**)chosen);
        }
    } else {
        activated = this->CreateGuide((void**)target1);
    }

    if (!activated) {
        this->Dispel(0);
        SendHUDMessage_ShowHUDMessage(sMagicGuideNoPath, nullptr, true);
    }
}

// sub_1405c8160  name: GuideEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// sub_1405c8160: iterate handle array at +0xA0 and invoke sub_1407edef0 on each resolved object
void GuideEffect::Finish() {
    SKD_FN(1405c8160);
    unsigned i = 0;
    if (this->hazards.size > 0) {
        do {
            RefGuard_1405c8160 g;
            unsigned* arr = (unsigned*)this->hazards.data;
            BSPointerHandleManagerInterface_GetSmartPointer_c8c10(&arr[i], (long long*)&g.p);
            if (g.p) {
                Hazard_Kill(g.p);
            }
            ++i;
        } while (i < this->hazards.size);
    }
}

namespace {
// the hazard array's destructor, as BSTArray::~BSTArray: free the block if there is one, then the size and the heap part
struct HazardArrayDtor_1405c8210 {
    GuideEffect* owner;
    ~HazardArrayDtor_1405c8210() {
        if (owner->hazards.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&owner->hazards);
            owner->hazards.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&owner->hazards.size);
        BSTArrayHeapAllocator_dtor(&owner->hazards);
    }
};
}

// sub_1405c8210  name: GuideEffect::~GuideEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~GuideEffect())
// sub_1405c8210: reset sub-objects at +0xA0/+0xB0, call sub_1405bccd0, optionally free via sub_1415a743c(this,0xB8).
// body: MUDCRAB (skyrim/magic/GuideEffect_5c8210.cpp)
GuideEffect* GuideEffect::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(1405c8210);
    {
        // the hazard array is torn down first, before the base destructor runs
        HazardArrayDtor_1405c8210 hazardArray{this};
    }
    this->Destruct_1405bccd0();
    if (freeMemory & 1)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_1405c8580  name: GuideEffect::CreateGuide  // src: LE_MAP (?CreateGuide@GuideEffect@@AAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405c8580: samples points along a path and spawns hazards, appending their handles to an array
bool GuideEffect::CreateGuide(void** ctx /* src: GUESS (low) */) {
    SKD_FN(1405c8580);
    bool success = false;  // src: GUESS (medium)
    Opaque_1405c8580_hazardOwner* hazardOwner = (Opaque_1405c8580_hazardOwner*)*(void**)(ActiveEffect_QEffectSetting(((char*)this)) + 0x70);  // src: GUESS (medium)
    if (hazardOwner && ctx) {
        RefObj1* raw1 = new RefObj1();
        Ptr1 p1(raw1);

        {
            Ptr1 p1_arg(raw1);
            TESObjectCELL* cell = (TESObjectCELL*)ctx[0xC];
            PlayerCharacter* playerObj = g_pPlayer;  // src: GUESS (medium)
            TESWorldSpace* ctxRef = TESObjectREFR_GetWorldSpace(ctx);  // src: GUESS (low)
            playerObj->BuildRequest(&p1_arg.p, ((Struct_1405c8580_ctx*)ctx)->location, cell, ctxRef, kFloat_Neg1, nullptr);
        }

        RefObj2* raw2 = new RefObj2();
        Ptr2 pathHolder(raw2);

        {
            Ptr1 p1_arg2(raw1);
            BSPathing_BuildPath(Pathing_pInstance, (char**)&p1_arg2.p, (long**)&pathHolder.p);
        }

        RefObj2* pathList = pathHolder.p;  // src: GUESS (low)
        if (pathList->count > 1u) {
            float startX = NiPoint3_ZERO;
            float prevX = startX;
            float startY = g_HighProcessData_ctor_float;
            float prevY = startY;
            float startZ = g_HighProcessData_ctor_float_2;
            float prevZ = startZ;
            float step = 0.0f;  // src: GUESS (low)
            unsigned int i = 0;
            if (iMagicGuideWaypoints > 0) {
                while (true) {
                    NiPoint3 pos;
                    pos.x = startX;
                    pos.y = startY;
                    pos.z = startZ;
                    BSPathingSolution_FindPointOnPath(pathList, step, fMagicGuideSpacing, true, (long long)&step, (long long)&pos, kFloat_1_copy10);

                    NiPoint3 vel;
                    vel.x = NiPoint3_ZERO;
                    vel.y = g_HighProcessData_ctor_float;
                    vel.z = g_HighProcessData_ctor_float_2;
                    BSPathingSolution_FindTangentOnPath((char*)pathHolder.p, step, (char*)&vel);

                    float curZ = pos.z;
                    float curY = pos.y;
                    float curX = pos.x;

                    bool spawn = true;
                    if (i != 0) {
                        float dz = curZ - prevZ;
                        float dy = curY - prevY;
                        float dx = curX - prevX;
                        float distSq = dx * dx + dy * dy + dz * dz;
                        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                        if (dist < fMagicGuideSpacing) {
                            spawn = false;
                        }
                    }

                    if (spawn) {
                        prevX = curX;
                        prevY = curY;
                        prevZ = curZ;

                        Desc desc;
                        desc.field_08 = nullptr;
                        desc.pos.x = 0.0f;
                        desc.pos.y = 0.0f;
                        desc.pos.z = 0.0f;
                        float defX = NiPoint3_ZERO;
                        desc.rot.x = defX;
                        float defY = g_HighProcessData_ctor_float;
                        desc.rot.y = defY;
                        float defZ = g_HighProcessData_ctor_float_2;
                        desc.rot.z = defZ;
                        desc.vel.x = defX;
                        desc.vel.y = defY;
                        desc.vel.z = defZ;
                        desc.field_38 = nullptr;
                        desc.field_40 = 0;
                        desc.field_48 = 0;
                        desc.field_4c = 0;
                        desc.field_4e = 0;
                        _ReadWriteBarrier();

                        desc.field_00 = hazardOwner;
                        desc.field_08 = (g_pPlayer)->parentCell;
                        desc.pos.x = curX;
                        desc.pos.y = curY;
                        desc.pos.z = curZ;
                        desc.field_4c = 0x101;
                        *(uint64_t*)&desc.rot.x = 0;
                        desc.rot.z = 1.0f;
                        desc.vel.x = vel.x;
                        desc.vel.y = vel.y;
                        desc.vel.z = vel.z;

                        Hazard* haz = Hazard_Spawn(&desc);
                        if (haz) {
                            unsigned int handle;
                            if ((haz->flags & 0x3FF) != 0) {
                                BSPointerHandleManager_TESObjectREFR_CreateHandle(&handle, (char*)haz);
                            } else {
                                handle = BSUntypedPointerHandle_16_10_hNull;
                            }
                            unsigned int val = handle;
                            void* arr = ((char*)this) + 0xA0;
                            unsigned int idx;
                            {
                                AllocFuncScope af(arr);
                                idx = BSTArrayBase_AddUninitialized((unsigned int*)(((char*)this) + 0xB0), &af.f, *(unsigned int*)(((char*)this) + 0xA8), 4);
                            }
                            *((unsigned int*)(*(char**)arr) + idx) = val;
                        }
                    }

                    ++i;
                    pathList = pathHolder.p;
                    if (i >= iMagicGuideWaypoints) {
                        break;
                    }
                    startZ = g_HighProcessData_ctor_float_2;
                    startY = g_HighProcessData_ctor_float;
                    startX = NiPoint3_ZERO;
                }
            }
            success = true;
        }
    }
    return success;  // src: GUESS (low)
}

// sub_1405c8550  name: GuideEffect::CheckTarget  // src: FO4_PDB (GuideEffect::CheckTarget, exact hash of the masked bytes, unique on both sides)
// sub_1405c8550: returns true if sub_1405d26e0(*a1) is non-null and equals DAT_1431df300
// static
bool GuideEffect::CheckTarget(s64* arArgs /* name src: FO4_PDB */) {
    SKD_FN(1405c8550);
    long long handleValue = *arArgs;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (low)
    if (handleValue) {
        Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)handleValue);  // src: GUESS (medium)
        if (actor) {
            if (actor == TESObjectREFR_pPlayerRefr)
                return true;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1405c8d30  name: GuideEffect::Instantiate  // src: FO4_PDB (?Instantiate@GuideEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 4.6 above the next one)
// Allocates and constructs a GuideEffect (0xB8 bytes) under a TLS tag guard; returns it or null.
// static
GuideEffect* GuideEffect::Instantiate(TESObjectREFR* sourceId /* src: GUESS (low) */, MagicItem* ownerForm /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */) {
    SKD_FN(1405c8d30);
    // Tag every allocation made in this scope; restored on return.
    TagScope g(0x5f);
    // Lazy one-time init of the memory manager (sentinel value 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    GuideEffect* effect = (GuideEffect*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xb8, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(sourceId, ownerForm, (void*)extraArg);  // src: GUESS (low)
        // Install vtable at offset 0 and clear the two pointer fields at +0x90 / +0x98.
        *(void**)effect = GuideEffect_vftable;
        effect->quest = 0;
        effect->questTarget = 0;
        Struct_1405c8d30_subobj* subobj = (Struct_1405c8d30_subobj*)&effect->hazards;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor(subobj);
        BSTArrayBase_ctor(&subobj->arrayBase);
        return effect;  // src: GUESS (low)
    }
    return nullptr;
}
