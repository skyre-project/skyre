// HighProcessData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HighProcessData.h
#include "types/BGSSoundDescriptorForm.h"
#include "types/DialogueResponse.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/HighProcessData.h"
#include "skd_ints.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/Struct_1404231a0.h"
#include "types/Struct_1402474c0.h"
#include "types/Struct_1406f5f90.h"
#include "types/DialogueItem.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/Actor.h"
#include <stdint.h>
#include <windows.h>
#include "field_ref_guard_lock_release.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <stddef.h>
#include <new>
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/Struct_1406f72c0.h"
#include "types/NiBillboardNode.h"
#include "types/NiNode.h"
#include "types/MuzzleFlashEntry.h"
#include "types/LevSpellEntryNode.h"

namespace {
// Struct_14071b5f0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071b5f0_self_h {
    unsigned char _pad_0[0x88];
    unsigned char points[0x8];  // 88  src: GUESS (low)
};
}

namespace {
// Struct_obj_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_obj_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14071b5f0_self_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14071b5f0_self_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14071fc90_fetched_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071fc90_fetched_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14071fc90_fetched_p) == 0x14, "Struct_14071fc90_fetched_p layout");
}

struct Struct_14017be10;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" unsigned DAT_14219e55c;
extern "C" void CreateRefHandle(unsigned*, TESObjectREFR*);  // 14017e640
// HighProcessData::RefreshHeadTrackTarget
BSA33_DEFINE_REFG20()
namespace {
// Struct_1405651c0_handleA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405651c0_handleA {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405651c0_handleA) == 0x8, "Struct_1405651c0_handleA layout");
}
extern "C" void BSTEventSource_Event_SendEvent_64b70(char* obj, void* req);  // 140564b70
namespace {
struct Ref {  // src: GUESS (low)
    char* obj;  // src: GUESS (medium)
    Ref(char* q /* src: GUESS (medium) */) : obj(q) {
        if (obj) _InterlockedIncrement((volatile long*)&((Struct_obj_obj*)obj)->unk28[0]);
    }
    ~Ref() {
        if (obj) {
            char* sub = (char*)&((Struct_obj_obj*)obj)->unk20[0];  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)sub)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)sub)->DeleteThis();
        }
    }
};
struct Req {  // src: GUESS (low)
    Ref first;  // src: GUESS (medium)
    Ref second;  // src: GUESS (medium)
    int flags;  // src: GUESS (low)
    Req(char* x /* src: GUESS (medium) */, char* y /* src: GUESS (medium) */, int z /* src: GUESS (low) */)
        : first(x), second(y), flags(z) {}
};
}
// Opaque_14071eb00_v30: an object the code only passes on; src: SHAPE (class not known)
// Opaque_14071eb00_v31: an object the code only passes on; src: SHAPE (class not known)
extern "C" unsigned char DAT_1420b6868;
extern "C" void BSResource_EntryRelease(Struct_1404231a0* entry);  // 140246fe0
extern "C" char BSFaceGenKeyframeMultiple_SetTimer(char* self, float value);  // 140430870
extern "C" void Actor_LoadLipFile(Actor* t, void* obj, char c);  // 14068ebb0
extern "C" unsigned* Actor_PlayASound(Actor* self, unsigned* rec, unsigned a, void* unused, unsigned flags, unsigned char flag6);  // 1406a1be0
extern "C" void Actor_SetSoundCallBackSet(char* a, unsigned char b);  // 1406a2000
extern "C" Struct_1402474c0* GetLipAnim_Util(HighProcessData* self);  // 14071e1f0
namespace {
struct Guard {
    char* p;
    __forceinline Guard() : p(nullptr) {}
    __forceinline ~Guard() {
        BSResource_EntryRelease((Struct_1404231a0*)p);
    }
};
}
namespace {
// Struct_14071edf0_unk3B8Obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071edf0_unk3B8Obj {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14071edf0_unk3B8Obj) == 0x30, "Struct_14071edf0_unk3B8Obj layout");
}
namespace {
// Struct_14071edf0_unk3B8Obj2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071edf0_unk3B8Obj2 {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14071edf0_unk3B8Obj2) == 0x10, "Struct_14071edf0_unk3B8Obj2 layout");
}
namespace {
// Struct_14071edf0_soundInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071edf0_soundInfo {
    void* name;                        // 00  src: GUESS (low)
    unsigned short nameLength;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int emotionType;                 // 10  src: GUESS (low)
    unsigned int emotionValue;                 // 14  src: GUESS (low)
    void* voiceFile;                        // 18  src: GUESS (medium)
    long long topic;                    // 20  src: GUESS (low)
    long long topicInfo;                    // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    char hasSubtitle;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_14071edf0_soundInfo) == 0x40, "Struct_14071edf0_soundInfo layout");
}
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" void DialogueItem_RunResult(char* self, unsigned a, bool b);  // 1405ec7b0
extern "C" void DialogueItem_NextResponse(char* self);  // 1405ec770
extern "C" void operator_delete_sized(void* p, unsigned n);  // 1415a743c
// Opaque_14071f010_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f010_item;
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void clib_BSTArray_void_Push(void*, void*);  // 14053d150
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
namespace {
struct LockG {
    char* l;  // src: GUESS (low)
    LockG(void* o /* src: GUESS (low) */) { BSAutoLock_BSSpinLock_ctor(&l, o); }
    ~LockG() { LockRel(l); }
};
__forceinline unsigned Find(Arr* a /* src: GUESS (low) */, void* v /* src: GUESS (low) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (low)
    unsigned n = a->size;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (low)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (a->data[i] == v) idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
namespace {
// Struct_14071b5f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071b5f0_self {
    unsigned int voiceState;  // 00  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_4[0x4];
    unsigned long long currentShout;           // 08  src: GUESS (low) (field of HighProcessData)
    unsigned int currentShoutVariation;                 // 10  src: GUESS (low) (field of HighProcessData)
    unsigned char voiceTimeElapsed[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned char healthRegenDelay[0x8];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned int magickaRegenDelay;                 // 24  src: GUESS (low) (field of HighProcessData)
    unsigned long long sandboxLocation;           // 28  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_30[0x18];
    unsigned long long lastSpokenToLock;           // 48  src: GUESS (low) (field of HighProcessData)
    unsigned int animSequencer;                 // 50  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_54[0x10];
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned int unk6C;                 // 6C
    void* tableTerminator;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x48];
    unsigned long long motionFeedbackTimer;           // D0  src: GUESS (low) (field of HighProcessData)
    unsigned int lastExtDoorActivated;                 // D8  src: GUESS (low) (field of HighProcessData)
    unsigned int activationHeight;                 // DC  src: GUESS (low) (field of HighProcessData)
    unsigned int reanimateCaster;                 // E0  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_E4[0x4];
    unsigned long long reanimateSpell;           // E8  src: GUESS (low) (field of HighProcessData)
    unsigned long long currentMovementType;           // F0  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_F8[0x28];
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned long long fadeState;          // 130  src: GUESS (low) (field of HighProcessData)
    unsigned long long fadeTrigger;          // 138  src: GUESS (low) (field of HighProcessData)
    unsigned long long headTrackTarget;          // 140  src: GUESS (low) (field of HighProcessData)
    unsigned long long unk148;          // 148
    unsigned long long unk150;          // 150
    unsigned int headTracked;                // 158  src: GUESS (low) (field of HighProcessData)
    unsigned short unk15C;              // 15C
    unsigned char _pad_15E[0x2];
    unsigned int headTrackTargetTimer;                // 160  src: GUESS (low) (field of HighProcessData)
    float headTargetX;                       // 164  src: GUESS (medium)
    float headTargetY;                       // 168  src: GUESS (medium)
    float headTargetZ;                       // 16C  src: GUESS (medium)
    float headTrackHoldOffsetHoldTimer;                       // 170  src: GUESS (low) (field of HighProcessData)
    unsigned int headTrackTargetOffsetTimer;                // 174  src: GUESS (low) (field of HighProcessData)
    unsigned int lastTarget;                // 178  src: GUESS (low) (field of HighProcessData)
    unsigned int pathLookAtTarget;                // 17C  src: GUESS (low) (field of HighProcessData)
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    unsigned char _pad_1A0[0x30];
    unsigned long long cachedPathingLocationNavmesh;          // 1D0  src: GUESS (low) (field of HighProcessData)
    unsigned long long cachedPathingLocationLock;          // 1D8  src: GUESS (low) (field of HighProcessData)
    unsigned long long prevTailPitchChange;          // 1E0  src: GUESS (low) (field of HighProcessData)
    unsigned long long phantom;          // 1E8  src: GUESS (low) (field of HighProcessData)
    unsigned long long iniDetectDoorsForPathingTime;          // 1F0  src: GUESS (low) (field of HighProcessData)
    unsigned int bumpReactionSmallWaitTimer;                // 1F8  src: GUESS (low) (field of HighProcessData)
    unsigned int bumpedState;                // 1FC  src: GUESS (low) (field of HighProcessData)
    unsigned int takeBackTimer;                // 200  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_204[0x4];
    unsigned long long avoidAreas;          // 208  src: GUESS (low) (field of HighProcessData)
    unsigned long long avoidWaitTimer;          // 210  src: GUESS (low) (field of HighProcessData)
    unsigned long long voiceSubtitle;          // 218  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_220[0x38];
    unsigned long long attackData;          // 258  src: GUESS (low) (field of HighProcessData)
    float locationOffsetByWaterPoint;                       // 260  src: GUESS (low) (field of HighProcessData)
    float unk264;                       // 264
    float unk268;                       // 268
    unsigned char _pad_26C[0x4];
    unsigned long long dialogueTopic;          // 270  src: GUESS (low) (field of HighProcessData)
    unsigned int distanceSqFromPlayer;                // 278  src: GUESS (low) (field of HighProcessData)
    float deathForceDirection;                       // 27C  src: GUESS (low) (field of HighProcessData)
    float unk280;                       // 280
    float unk284;                       // 284
    float deathForce;                       // 288  src: GUESS (low) (field of HighProcessData)
    unsigned char lastAngleToCamera[0x8];          // 28C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned int detectListTimer;                // 294  src: GUESS (low) (field of HighProcessData)
    float idleChatterTimer;                       // 298  src: GUESS (low) (field of HighProcessData)
    float clearTalkToListTimer;                       // 29C  src: GUESS (low) (field of HighProcessData)
    unsigned long long maxAlpha;          // 2A0  src: GUESS (low) (field of HighProcessData)
    unsigned long long actionDelayTimer;          // 2A8  src: GUESS (low) (field of HighProcessData)
    float checkToTalkTimer;                       // 2B0  src: GUESS (low) (field of HighProcessData)
    unsigned int randomEventID;                // 2B4  src: GUESS (low) (field of HighProcessData)
    unsigned long long unk2B8;          // 2B8
    unsigned long long unk2C0;          // 2C0
    unsigned long long unk2C8;          // 2C8
    unsigned long long unk2D0;          // 2D0
    unsigned int animAction;                // 2D8  src: GUESS (low) (field of HighProcessData)
    float leftWeaponLastPos;                       // 2DC  src: GUESS (low) (field of HighProcessData)
    float unk2E0;                       // 2E0
    float unk2E4;                       // 2E4
    float rightWeaponLastPos;                       // 2E8  src: GUESS (low) (field of HighProcessData)
    float unk2EC;                       // 2EC
    float unk2F0;                       // 2F0
    unsigned int greetActor;                // 2F4  src: GUESS (low) (field of HighProcessData)
    unsigned int soundDelay;                // 2F8  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_2FC[0x18];
    unsigned char greetingTimer[0x8];          // 314  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    float idleTimer;                       // 31C  src: GUESS (low) (field of HighProcessData)
    unsigned int detectGreetTimer;                // 320  src: GUESS (low) (field of HighProcessData)
    unsigned char breathTimer[0x8];          // 324  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned int dyingTimer;                // 32C  src: GUESS (low) (field of HighProcessData)
    unsigned long long lastGreeting;          // 330  src: GUESS (low) (field of HighProcessData)
    unsigned long long unk338;          // 338
    unsigned int awarePlayerTimer;                // 340  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_344[0x4];
    unsigned long long currentProcessIdle;          // 348  src: GUESS (low) (field of HighProcessData)
    unsigned int currentIdleRefHandle;                // 350  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_354[0x4];
    unsigned long long commandPackage;          // 358  src: GUESS (low) (field of HighProcessData)
    unsigned long long greetTopic;          // 360  src: GUESS (low) (field of HighProcessData)
    unsigned int expressionOverride;                // 368  src: GUESS (low) (field of HighProcessData)
    unsigned int refHandle;                // 36C  src: GUESS (low) (field of HighProcessData)
    unsigned long long faceGenGeomHandle;          // 370  src: GUESS (low) (field of HighProcessData)
    unsigned long long packageTimeLimit;          // 378  src: GUESS (low) (field of HighProcessData)
    unsigned long long healthBarNode;          // 380  src: GUESS (low) (field of HighProcessData)
    unsigned long long actorHealthPercentage;          // 388  src: GUESS (low) (field of HighProcessData)
    unsigned long long numberGuardsPursuing;          // 390  src: GUESS (low) (field of HighProcessData)
    unsigned long long leveledSpellList;          // 398  src: GUESS (low) (field of HighProcessData)
    unsigned long long detectionModifier;          // 3A0  src: GUESS (low) (field of HighProcessData)
    unsigned int lightLevel;                // 3A8  src: GUESS (low) (field of HighProcessData)
    float sceneHeadTrackTimer;                       // 3AC  src: GUESS (low) (field of HighProcessData)
    unsigned int pCapVoiceFailsafeTimer;                // 3B0  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_3B4[0x4];
    unsigned long long lipSynchAnimHandle;          // 3B8  src: GUESS (low) (field of HighProcessData)
    unsigned int lipAnimTime;                // 3C0  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_3C4[0x4];
    unsigned long long muzzleFlash;          // 3C8  src: GUESS (low) (field of HighProcessData)
    unsigned int detectionCounter;                // 3D0  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_3D4[0x4];
    unsigned long long actorsGeneratedDetectionEvent;          // 3D8  src: GUESS (low) (field of HighProcessData)
    void* detectionListener;                       // 3E0  src: GUESS (low) (field of HighProcessData)
    float updateDetectionTimer;                       // 3E8  src: GUESS (low) (field of HighProcessData)
    unsigned int detectionInterval;                // 3EC  src: GUESS (medium)
    unsigned long long request;          // 3F0  src: GUESS (low) (field of HighProcessData)
    unsigned int replacedItemTypes;                // 3F8  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_3FC[0x1C];
    float animationDelta;                       // 418  src: GUESS (low) (field of HighProcessData)
    float unk41C;                       // 41C
    float unk420;                       // 420
    float animationAngleMod;                       // 424  src: GUESS (low) (field of HighProcessData)
    float unk428;                       // 428
    float unk42C;                       // 42C
    unsigned long long animationSetCallbackFunctor;          // 430  src: GUESS (low) (field of HighProcessData)
    unsigned int absorbTimer;                // 438  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_43C[0x4];
    unsigned long long crimeToReactTo;          // 440  src: GUESS (low) (field of HighProcessData)
    unsigned int procedureUseCount;                // 448  src: GUESS (low) (field of HighProcessData)
    unsigned char unk44C[0x8];          // 44C  src: SHAPE (embedded object: address only)
    unsigned char greetingPlayer[0x8];          // 454  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned char unequippedArmorToSwim[0x8];          // 45C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned char queuedActivation[0x8];          // 464  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of HighProcessData)
    unsigned int fistsDrawn;                // 46C  src: GUESS (low) (field of HighProcessData)
    unsigned short doorActivated;              // 470  src: GUESS (low) (field of HighProcessData)
    unsigned char aggroRadiusStarted;               // 472  src: GUESS (low) (field of HighProcessData)
    unsigned char _pad_473[0x5];
};
static_assert(sizeof(Struct_14071b5f0_self) == 0x478, "Struct_14071b5f0_self layout");
}
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" char* sub_14071b5d0(char* a);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" void EmptyFunction_eacd0(void* p);  // 1405eacd0
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419215e8[];
extern "C" char DAT_142077638[];
extern "C" float DAT_14209f8d8;
extern "C" float DAT_14209f8f0;
extern "C" float DAT_14209fa58;
extern "C" float DAT_14209fa70;
extern "C" float DAT_14209fb60;
extern "C" float DAT_14209fef0;
extern "C" float DAT_1420a00a0;
extern "C" float DAT_1420a1030;
extern "C" float DAT_1420b7058;
extern "C" uint32_t DAT_143244188;
extern "C" float DAT_14324430c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" volatile long DAT_14331c620;
namespace {

struct DtorNoop {
    static __forceinline void dtor(void* p) { EmptyFunction_eacd0(p); }
};

struct Sub0cb0 {
    char pad[0x10];
    __forceinline Sub0cb0() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub0cb0() { DtorNoop::dtor(this); }
};

struct Sub0970 {
    char pad[0x08];
    __forceinline Sub0970() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub0970() { DtorNoop::dtor(this); }
};

struct Pair30 {
    Sub0cb0 a;
    Sub0970 b;
    __forceinline Pair30() {}
    __forceinline ~Pair30() { DtorNoop::dtor(this); }
};

struct Sub1a0 {
    char pad[0x30];
    __forceinline Sub1a0() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Sub1a0() { DtorNoop::dtor(this); }
};

struct Sub2fc {
    char pad[0x0c];
    __forceinline Sub2fc() { sub_14071b5d0((char*)this); }
    __forceinline ~Sub2fc() { EmptyFunction_eacd0(this); }
};

struct Sub400 {
    uint32_t f0;
    char pad[0x0c];
    Sub0970 b;
    __forceinline Sub400() : f0(0x80000000) {}
    __forceinline ~Sub400() { DtorNoop::dtor(this); }
};

struct StandardDetectionListener {
    void* vtbl;
    volatile long refCount;
    uint32_t pad;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline StandardDetectionListener() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vtbl = vtbl_1419215e8;
    }
};

}
// Opaque_140273420_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140273420_arg;
extern "C" unsigned DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned DAT_1420cc2f8;
extern "C" long long DAT_14219e5e0;
extern "C" unsigned char DAT_1420b06b8;
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_NonForwardingRelease(void* self);  // 140cc9dd0
extern "C" void BSSimpleList_SpellItem_RemoveAll(void* self, void* a, Opaque_140273420_arg* b);
extern "C" long long* BSSimpleList_SpellItem_dtor(LevSpellEntryNode* self, unsigned flags);  // 140273280
extern "C" void MuzzleFlash_Reset(void* self);  // 1407f5a50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_14071bf50(void* t);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void BGSAnimationSequencer_dtor(void* self);  // 1401f3ad0
extern "C" void CRT_EHVectorDestructorIterator(void* p, unsigned long long elemSize, unsigned long long count, void* dtor);  // 1415a7e5c
// 1415a7e5c
namespace high_process_data {

struct TagScope_14071c490 {
    unsigned int old;
    __forceinline explicit TagScope_14071c490(unsigned int tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14071c490() { core1_tlsAllocTag = old; }
};

__forceinline void StopSound(clib::BSSoundHandle& sound) {
    if (!BSSoundHandle_IsValid(&sound))
        return;
    BSSoundHandle_Stop(&sound);
    BSSoundHandle_NonForwardingRelease(&sound);
    sound.soundID = BSSoundHandle_NullHandle;  // what an empty one holds
    sound.assumeSuccess = g_PlayerCharacter_flag_3 != 0;
    sound.state = g_PlayerCharacter_int;
}

__forceinline void Release(NiRefObject* object) {
    if (object)
        refs::Release(object);
}
template <class T>
__forceinline void ReleaseAndClear(T*& pointer) {
    NiRefObject* const object = (NiRefObject*)pointer;
    if (!object)
        return;
    pointer = nullptr;
    refs::Release(object);
}

// For objects whose class begins with its destructor
__forceinline void ReleaseShared(void* pointer) {
    struct Shared : PolymorphicObject {
        volatile long refCount;
    };
    Shared* const object = (Shared*)pointer;
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1)
        object->DeletingDtor(1);
}

__forceinline void Release(DialogueItem* topic) {
    if (_InterlockedExchangeAdd((volatile long*)topic, -1) != 1)
        return;
    ((void (*)(DialogueItem* self))DialogueItem_dtor)(topic);
    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(topic, 0x48);
}

__forceinline void ReleaseCountedArray(void* pointer) {
    struct CountedArray {
        volatile long refCount;
        int unk4;
        char array[0x28];
    };
    CountedArray* const counted = (CountedArray*)pointer;
    if (!counted || _InterlockedExchangeAdd(&counted->refCount, -1) != 1)
        return;
    ReleaseRefCountedArrayElements(counted->array);
    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(counted, sizeof(CountedArray));
}

__forceinline void FreeChain(void*& chain) {
    struct Node {
        char unk00[0x30];
        Node* next;
    };
    for (Node* node = (Node*)chain; node;) {
        Node* const next = node->next;
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(node, sizeof(Node));
        node = next;
    }
    chain = nullptr;
}

typedef clib::BSSimpleList<SpellItem*> SpellList;

__forceinline void FreeSpellList(SpellList*& list) {
    if (!list)
        return;
    const auto removeAll = [](SpellList* first, void (*freeNode)(SpellList*)) {
        while (SpellList* const node = first->next) {
            SpellList* const rest = node->next;
            node->next = nullptr;
            freeNode(node);
            first->next = rest;
        }
        first->item = nullptr;
    };
    removeAll(list, [](SpellList* node) {
        BSSimpleList_SpellItem_RemoveAll(node, nullptr, nullptr);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(node, sizeof(SpellList));
    });
    if (SpellList* const last = list) {
        removeAll(last, [](SpellList* node) { BSSimpleList_SpellItem_dtor((LevSpellEntryNode*)node, 1); });
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(last, sizeof(SpellList));
    }
    list = nullptr;
}

template <class T>
__forceinline void Clear(clib::BSTArray<T>& array) {
    if (array.data) {
        BSTArrayHeapAllocator_Deallocate(&array);
        array.size = 0;
    }
}
template <class T>
__forceinline void Destroy(clib::BSTArray<T>& array) {
    Clear(array);
    BSTArrayBase_dtor_e0ca0(&array.size);
    BSTArrayHeapAllocator_dtor(&array);
}

// An array that has room for a few elements within itself
template <class Array>
__forceinline void ClearSmall(Array& array) {
    const bool isWithin = (int)array.capacity < 0;
    void* const data = isWithin ? (void*)&array.data : *(void**)&array.data;
    if (data) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&array.capacity);
        array.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&array.size);
}

}

// sub_14071dcf0  name: HighProcessData::ClearHeadtrackTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14071dcf0 -- slot idx: fetch ref into guard, reset slot, then dispatch based on flag/ref
void HighProcessData::ClearHeadtrackTarget(int idx /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14071dcf0);
    RefP28 g;  // src: GUESS (medium)
    s64 i = idx;  // src: GUESS (medium) (the slot index, sign-extended once)
    BSPointerHandleManagerInterface_GetSmartPointer(&((unsigned int*)this)[i + 0x50], (Struct_14017be10*)(&g.p));
    TESObjectREFR* ref = (TESObjectREFR*)(g.p);  // src: GUESS (medium)
    this->headTrackTarget[i] = BSUntypedPointerHandle_16_10_hNull;
    this->headTracked[i] = 0;
    if (flag == 0 || ref == 0)
        this->RefreshHeadTrackTarget();
    else
        this->SetHeadtrackTarget(0, ref);
}

namespace {
// a form that nothing holds gets the null handle
__forceinline unsigned HeadtrackHandle(TESObjectREFR* target) {
    if (target && (target->_refCount & 0x3ff) == 0)
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned handle;
    CreateRefHandle(&handle, target);
    return handle;
}
}

// sub_14071fa50  name: HighProcessData::SetHeadtrackTarget  // src: COMMONLIB (CommonLibSSE-po3)
void HighProcessData::SetHeadtrackTarget(int idx /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (high) */) {
    SKD_FN(14071fa50);
    const unsigned handle = HeadtrackHandle(target);
    this->headTrackTarget[idx] = handle;
    this->headTracked[idx] = target != nullptr;
    if (target != nullptr) this->RefreshHeadTrackTarget();
}

// sub_14071fc90  name: `anonymous namespace'::UpdateHeadTrackTargets  // src: LE_MAP (?UpdateHeadTrackTargets@?A0xd0b24259@@YAXAAUHighProcessData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071fc90 -- walk six cached handle slots (dwords from +0x154 down, flag bytes from +0x15d down):
// fetch each handle with sub_14017ebe0; where the flag byte is set and the handle is gone (or its
// target has bit 5 of +0x10), clear flag + slot and remember; drop the fetched ref.  If anything was cleared
// call sub_14071ea00(this).
void HighProcessData::ValidateTrackTargetHandles() {
    SKD_FN(14071fc90);
    bool changed = false;  // src: GUESS (high) set when a slot is cleared
    int remaining = 5;  // src: GUESS (medium) loop counter, six slots visited
    bool* flagByte = &this->headTracked[5];  // src: COMMONLIB (HighProcessData::headTracked) per-slot flags, walked downward
    unsigned* handleSlot = &this->headTrackTarget[5];  // src: GUESS (medium) per-slot handle dwords, walked downward
    do {
        RefG20 fetched;  // src: GUESS (medium) handle ref fetched for this slot
        fetched.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(handleSlot, (Struct_14017be10*)&fetched.p);
        // Stale when the handle is gone, or its target has bit 5 of +0x10 set.
        if (*flagByte != 0 && (fetched.p == 0 || ((((Struct_14071fc90_fetched_p*)fetched.p)->formFlags >> 5) & 1) != 0)) {
            *flagByte = 0;
            *handleSlot = 0;
            changed = true;
        }
        handleSlot--;
        flagByte--;
        remaining--;
    } while (-1 < remaining);
    // Refresh the head track target only when a slot was actually invalidated.
    if (changed)
        this->RefreshHeadTrackTarget();
}

// sub_1405651c0  name: ScriptEventSourceHolder::SendCombatEvent  // src: GUESS (confidence: high) (fills actor, target actor and combat state and sends them through the holder's combat event source at 2C0)
// sub_1405651c0: take two refcounted handles (refcount at +0x28, release via vtable slot 1 of the +0x20 subobject
// when the low 10 bits hit zero), pass a local {ref,ref,int} request to sub_140564b70 on a1+0x2C0, release both.
void HighProcessData::SendCombatEvent(void* handleA__p, void* handleB__p, int flags /* src: GUESS (low) */) {
    SKD_FN(1405651c0);
    Struct_1405651c0_handleA* handleA /* src: GUESS (medium) */ = (Struct_1405651c0_handleA*)handleA__p;
    Struct_1405651c0_handleA* handleB /* src: GUESS (medium) */ = (Struct_1405651c0_handleA*)handleB__p;
    Req req(((char*)handleA->unk00), (char*)handleB->unk00, flags);  // src: GUESS (medium)
    BSTEventSource_Event_SendEvent_64b70((char*)&this->unk2C0, &req);
}

namespace {

// How far a file is, in the upper bits of BSResource::Entry's state.
__forceinline unsigned LoadingOf(const Struct_1406f5f90* entry) { return entry->stateAndRefCount >> 28 & 7; }
__forceinline bool IsBeingLoaded(const Struct_1406f5f90* entry) { return LoadingOf(entry) == 1 || LoadingOf(entry) == 2; }
__forceinline bool IsLoaded(const Struct_1406f5f90* entry) { return LoadingOf(entry) == 3 || LoadingOf(entry) == 4; }

// The face plays the movements from their start; it holds on to them, and lets the ones before go.
__forceinline void MoveLips(BSFaceGenAnimationData* face, Struct_1406f5f90* movements) {
    Guard held;
    _InterlockedIncrement((volatile long*)&movements->stateAndRefCount);
    held.p = (char*)movements;
    Struct_1404231a0* const old = (Struct_1404231a0*)face->dialogueData;
    if (movements != (void*)old) {
        *(void**)&face->dialogueData = held.p;
        held.p = nullptr;
        BSResource_EntryRelease(old);
    }
    BSFaceGenKeyframeMultiple_SetTimer((char*)&face->phoneme1, 0.0f);
    BSFaceGenKeyframeMultiple_SetTimer((char*)&face->modifier1, 0.0f);
}

}  // namespace

// sub_14071eb00  name: `anonymous namespace'::PlaySoundFile  // src: FO4_PDB (?PlaySoundFile@?A0xf61606d9@@YAXAEAUHighProcessData@@PEAVDialogueResponse@@PEAVActor@@PEAVBSFaceGenAnimationData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Somebody is about to say a line: asks for the lips' movements, waits until they are loaded (or can't be), then starts voice and lips.
// locals: src: GUESS (confidence: high) (named from their use)
void HighProcessData::UpdateActorState(void* line /* src: GUESS (high) */, Actor* speaker /* src: GUESS (high) */, BSFaceGenAnimationData* face) {
    SKD_FN(14071eb00);
    const DialogueResponse* const response = (const DialogueResponse*)line;
    if (!response || !speaker) return;
    Struct_1406f5f90* const& lips = this->lipSynchAnimHandle;  // HighProcess::hLipSynchAnim; src: FO4_PDB
    bool* const isSpeaking = &this->greetingPlayer;  // src: GUESS (low)
    if (response->soundLip) {
        if (!(lips && IsBeingLoaded(lips)) && !GetLipAnim_Util(this)) {  // the movements, if they are loaded
            Actor_LoadLipFile(speaker, *(void* const*)&response->voice, bBackgroundLoadLipFiles_BackgroundLoad);
            *isSpeaking = true;
        }
        const bool isReady = lips && IsLoaded(lips) && lips->lipAnim;
        if (!isReady && lips && IsBeingLoaded(lips)) return;
    }

    const unsigned kWaitsForLips = 1 << 7;  // src: GUESS (low)
    speaker->boolBits &= ~kWaitsForLips;
    if (face && lips) MoveLips(face, lips);
    unsigned made[3];
    const unsigned kFlags = 0x11;  // of BSAudioManager; not known
    const clib::BSSoundHandle& voice = *(const clib::BSSoundHandle*)Actor_PlayASound(speaker, made, response->voiceSound->formID, nullptr, kFlags, true);
    this->soundHandles[0].soundID = voice.soundID;
    this->soundHandles[0].assumeSuccess = voice.assumeSuccess;
    this->soundHandles[0].state = voice.state;
    *isSpeaking = true;
    Actor_SetSoundCallBackSet((char*)speaker, 3);
    if (!this->processGreetSayTo) return;  // HighProcess::bProcessGreetSayTo; src: FO4_PDB
    speaker->SetSayToTopic(this->greetTopic->topic);
    speaker->SetSayToTopicInfo(this->greetTopic);
    this->processGreetSayTo = false;
}

// sub_14071edf0  name: `anonymous namespace'::PlayVoiceFile  // src: LE_MAP (?PlayVoiceFile@?A0xd0b24259@@YAXAAUHighProcessData@@PAVDialogueResponse@@PAVActor@@2PAVBGSSoundOutput@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.0)
// Conditional state update on a2/a3 with a call to sub_14068d490 and refcounted release of a1->0x360.
void HighProcessData::StartSpeech(void* soundInfo__p, Actor* actor /* src: GUESS (medium) (boolBits written) */, Actor* sndArg4 /* src: GUESS (low) */, long long sndArg5 /* src: GUESS (low) */, bool flag6 /* src: GUESS (low) */) {
    SKD_FN(14071edf0);
    Struct_14071edf0_soundInfo* soundInfo /* src: GUESS (low) (fields +0x8..+0x38 read) */ = (Struct_14071edf0_soundInfo*)soundInfo__p;
    if (soundInfo && actor) {
        if (soundInfo->hasSubtitle)
            actor->boolBits |= 0x20000000u;
        else
            actor->boolBits &= ~0x20000000u;
        long long topicField28 = soundInfo->topicInfo;  // src: GUESS (low)
        TESForm* topicField20 = (TESForm*)soundInfo->topic;  // src: GUESS (low) [retyped topicField20 -> TESForm: GUESS (confidence: low), read off the code]
        unsigned short nameLen = soundInfo->nameLength;  // src: GUESS (medium)
        unsigned long long nameLength;  // src: GUESS (medium)
        if (nameLen == 0xFFFF) {
            // Length not stored inline; measure the string.
            char* nameStr = (char*)soundInfo->name;  // src: GUESS (medium)
            nameLength = 0xFFFFFFFFFFFFFFFFull;
            do
                ++nameLength;
            while (nameStr[nameLength]);
        } else {
            nameLength = nameLen;
        }
        this->soundDelay = actor->SpeakSoundFunction((char*)soundInfo->voiceFile, (int*)&this->soundHandles[0], soundInfo->emotionType, soundInfo->emotionValue, (unsigned)nameLength, topicField20, topicField28, (char*)sndArg4, true, (char*)sndArg5, flag6, true, true);
        this->greetingPlayer = true;  // greetingPlayer: kept a byte store (the member store schedules differently)
        Struct_1406f5f90* unk3B8Val = this->lipSynchAnimHandle;  // src: GUESS (low)
        long long unk3B8Obj, unk3B8Obj2;  // src: GUESS (low)
        if ((unk3B8Val != 0 && ((((unk3B8Val->stateAndRefCount) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0 && (unk3B8Obj = (long long)this->lipSynchAnimHandle) != 0 && ((Struct_14071edf0_unk3B8Obj*)unk3B8Obj)->unk28) || (unk3B8Obj2 = (long long)this->lipSynchAnimHandle) == 0 || ((((((Struct_14071edf0_unk3B8Obj2*)unk3B8Obj2)->flags) & 0x70000000u) - 0x10000000u) & 0xEFFFFFFFu) != 0) {
            unsigned boolBitsNew = actor->boolBits & 0xFFFFFEFFu;  // src: GUESS (medium)
            actor->boolBits = boolBitsNew;
            if (this->processGreetSayTo) {
                actor->SetSayToTopic(this->greetTopic->topic);
                actor->SetSayToTopicInfo(this->greetTopic);
                this->processGreetSayTo = 0;
            } else if ((boolBitsNew & 0x1000) != 0) {
                // Greet topic is refcounted; take a temporary reference while it is used.
                volatile long* greetTopicRef = (volatile long*)this->greetTopic;  // src: GUESS (medium)
                if (greetTopicRef) {
                    _InterlockedIncrement(greetTopicRef);
                    DialogueItem_RunResult((char*)greetTopicRef, 1u, false);
                    DialogueItem_NextResponse((char*)greetTopicRef);
                    if (_InterlockedExchangeAdd(greetTopicRef, -1) == 1) {
                        DialogueItem_dtor((char*)greetTopicRef);
                        operator_delete_sized((void*)greetTopicRef, 0x48u);
                    }
                }
            }
        }
    }
}

// sub_14071f010  name: HighProcessData::RemoveFromLastSpokenTo  // src: GUESS (confidence: low) (locks +0x48, adds item to active array if absent, then erases it from the +0x30 array and decrements)
// sub_14071f010 -- under the lock at +0x48: ensure `item` is present in the active pending array (+0x18 when flag +0x50 set,
// else the base array), then remove it from the array at +0x30 (erase-at via sub_140ce0980).
void HighProcessData::RemoveFromLastSpokenTo(void* item__p) {
    SKD_FN(14071f010);
    Opaque_14071f010_item* item /* src: GUESS (medium) */ = (Opaque_14071f010_item*)item__p;
    if (!item) return;
    Opaque_14071f010_item* itemCopy /* src: GUESS (medium) */ = item;
    LockG lk((char*)&this->lastSpokenToLock);  // src: GUESS (low)
    Arr* activeArr /* src: GUESS (medium) */ = *(char*)&this->animSequencer.numSequences ? (Arr*)&this->voiceRecoveryTime : (Arr*)this;
    if (Find(activeArr, item) == 0xFFFFFFFF) clib_BSTArray_void_Push(activeArr, &itemCopy);
    Arr* eraseArr /* src: GUESS (medium) */ = (Arr*)&this->lastSpokenToArray;
    unsigned idx = Find(eraseArr, item);  // src: GUESS (low)
    if (idx != 0xFFFFFFFF) {
        unsigned cnt = eraseArr->size;  // src: GUESS (low)
        unsigned t = cnt - idx - 1;  // src: GUESS (low)
        unsigned m = 1;  // src: GUESS (low)
        if (t < m) m = t;
        BSTArrayBase_MoveItems(&this->lastSpokenToArray.size, eraseArr->data, idx, cnt - m, m, 8);
        --(*(int*)&this->lastSpokenToArray.size);
    }
}

// sub_14071b5f0  name: HighProcessData::HighProcessData  // src: LE_MAP (??0HighProcessData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14071b5f0: ActorProcess / AI process data constructor
void* HighProcessData::Construct() {
    SKD_FN(14071b5f0);
    char* self /* src: GUESS (high) */ = (char*)this;
    ((Struct_14071b5f0_self*)self)->voiceState = 0;
    ((Struct_14071b5f0_self*)self)->currentShout = 0;
    ((Struct_14071b5f0_self*)self)->currentShoutVariation = 0xFFFFFFFF;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->voiceTimeElapsed = 0;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->healthRegenDelay = 0;
    ((Struct_14071b5f0_self*)self)->magickaRegenDelay = 0;
    ((Struct_14071b5f0_self*)self)->sandboxLocation = 0;

    __assume(self != nullptr);
    new (self + 0x30) Pair30();

    ((Struct_14071b5f0_self*)self)->lastSpokenToLock = 0;
    ((Struct_14071b5f0_self*)self)->animSequencer = 0;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->unk64 = 0;
    ((Struct_14071b5f0_self*)self)->unk6C = 0;
    ((Struct_14071b5f0_self*)self)->tableTerminator = BSTScatterTableKernel_QTerminatorAddr_deadbeef;
    ((Struct_14071b5f0_self*)self)->unk80 = 0;

    for (int i = 0; i < 6; ++i) {  // src: GUESS (high)
        ((Struct_14071b5f0_self_el*)((Struct_14071b5f0_self_h*)self)->points)[i].x = NiPoint3_ZERO;
        ((Struct_14071b5f0_self_el*)((Struct_14071b5f0_self_h*)self)->points)[i].y = g_HighProcessData_ctor_float;
        ((Struct_14071b5f0_self_el*)((Struct_14071b5f0_self_h*)self)->points)[i].z = g_HighProcessData_ctor_float_2;
    }

    ((Struct_14071b5f0_self*)self)->motionFeedbackTimer = 0;
    ((Struct_14071b5f0_self*)self)->lastExtDoorActivated = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->activationHeight = 0;
    ((Struct_14071b5f0_self*)self)->reanimateCaster = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->reanimateSpell = 0;
    ((Struct_14071b5f0_self*)self)->currentMovementType = 0;

    _ReadWriteBarrier();
    uint64_t* f8Slots = (uint64_t*)(self + 0xF8);  // src: GUESS (medium)
    for (int i = 0; i < 5; ++i) {  // src: GUESS (high)
        f8Slots[i] = 0;
    }
    _ReadWriteBarrier();

    ((Struct_14071b5f0_self*)self)->unk120 = 0;
    ((Struct_14071b5f0_self*)self)->unk124 = 0x7F7FFFFF;
    ((Struct_14071b5f0_self*)self)->unk128 = 0x7F7FFFFF;
    ((Struct_14071b5f0_self*)self)->unk12C = 0x7F7FFFFF;
    ((Struct_14071b5f0_self*)self)->fadeState = 1;
    ((Struct_14071b5f0_self*)self)->fadeTrigger = 0;
    ((Struct_14071b5f0_self*)self)->headTrackTarget = 0;
    ((Struct_14071b5f0_self*)self)->unk148 = 0;
    ((Struct_14071b5f0_self*)self)->unk150 = 0;
    ((Struct_14071b5f0_self*)self)->headTrackTargetTimer = 0xBF800000;
    ((Struct_14071b5f0_self*)self)->headTargetX = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->headTargetY = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->headTargetZ = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->headTrackHoldOffsetHoldTimer = fAIHeadTrackStayInOffsetMax;
    ((Struct_14071b5f0_self*)self)->headTrackTargetOffsetTimer = 0;
    ((Struct_14071b5f0_self*)self)->lastTarget = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->pathLookAtTarget = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->unk180 = 0;
    ((Struct_14071b5f0_self*)self)->unk188 = 0;
    ((Struct_14071b5f0_self*)self)->unk190 = 0;
    ((Struct_14071b5f0_self*)self)->unk198 = 0;

    new (self + 0x1A0) Sub1a0();

    ((Struct_14071b5f0_self*)self)->cachedPathingLocationNavmesh = 0;
    ((Struct_14071b5f0_self*)self)->cachedPathingLocationLock = 0;
    ((Struct_14071b5f0_self*)self)->prevTailPitchChange = 0x7F7FFFFF;
    ((Struct_14071b5f0_self*)self)->phantom = 0;
    ((Struct_14071b5f0_self*)self)->iniDetectDoorsForPathingTime = 0;
    ((Struct_14071b5f0_self*)self)->bumpReactionSmallWaitTimer = 0;
    ((Struct_14071b5f0_self*)self)->bumpedState = 0xFFFFFFFF;
    ((Struct_14071b5f0_self*)self)->takeBackTimer = 0xBF800000;
    ((Struct_14071b5f0_self*)self)->avoidAreas = 0;
    ((Struct_14071b5f0_self*)self)->avoidWaitTimer = 0;
    ((Struct_14071b5f0_self*)self)->voiceSubtitle = 0;

    new (self + 0x220) Pair30();
    BSReadWriteLock_ctor((unsigned int*)(self + 0x238));  // src: GUESS (low)
    new (self + 0x240) Pair30();

    ((Struct_14071b5f0_self*)self)->attackData = 0;
    ((Struct_14071b5f0_self*)self)->locationOffsetByWaterPoint = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk264 = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk268 = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->dialogueTopic = 0;
    ((Struct_14071b5f0_self*)self)->distanceSqFromPlayer = 0xBF800000;
    ((Struct_14071b5f0_self*)self)->deathForceDirection = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk280 = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk284 = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->deathForce = fDeathForceCleared_Combat;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->lastAngleToCamera = 0;
    ((Struct_14071b5f0_self*)self)->detectListTimer = 0;
    ((Struct_14071b5f0_self*)self)->clearTalkToListTimer = fAItalktosameNPCtimer;
    ((Struct_14071b5f0_self*)self)->maxAlpha = 0x3F800000;
    ((Struct_14071b5f0_self*)self)->actionDelayTimer = 0;
    ((Struct_14071b5f0_self*)self)->randomEventID = 0xFFFFFFFF;
    ((Struct_14071b5f0_self*)self)->unk2B8 = 0;
    ((Struct_14071b5f0_self*)self)->unk2C0 = 0;
    ((Struct_14071b5f0_self*)self)->unk2C8 = 0;
    ((Struct_14071b5f0_self*)self)->unk2D0 = 0;
    ((Struct_14071b5f0_self*)self)->animAction = 0xFFFFFFFF;
    ((Struct_14071b5f0_self*)self)->leftWeaponLastPos = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk2E0 = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk2E4 = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->rightWeaponLastPos = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk2EC = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk2F0 = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->greetActor = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->soundDelay = 0;

    struct Sub2fcArr {
        Sub2fc arr[2];
    };
    new (self + 0x2FC) Sub2fcArr();

    *(uint64_t*)((Struct_14071b5f0_self*)self)->greetingTimer = 0;
    ((Struct_14071b5f0_self*)self)->idleTimer = fAIIdleWaitTime;
    ((Struct_14071b5f0_self*)self)->detectGreetTimer = 0;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->breathTimer = 0x41A00000;
    ((Struct_14071b5f0_self*)self)->dyingTimer = 0;
    ((Struct_14071b5f0_self*)self)->lastGreeting = 0;
    ((Struct_14071b5f0_self*)self)->unk338 = 0;
    ((Struct_14071b5f0_self*)self)->awarePlayerTimer = 0;
    ((Struct_14071b5f0_self*)self)->currentProcessIdle = 0;
    ((Struct_14071b5f0_self*)self)->currentIdleRefHandle = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->commandPackage = 0;
    ((Struct_14071b5f0_self*)self)->greetTopic = 0;
    ((Struct_14071b5f0_self*)self)->expressionOverride = 0;
    ((Struct_14071b5f0_self*)self)->refHandle = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
    ((Struct_14071b5f0_self*)self)->faceGenGeomHandle = 0;
    ((Struct_14071b5f0_self*)self)->packageTimeLimit = 0;
    ((Struct_14071b5f0_self*)self)->healthBarNode = 0;
    ((Struct_14071b5f0_self*)self)->actorHealthPercentage = 0x3F800000;
    ((Struct_14071b5f0_self*)self)->numberGuardsPursuing = 0;
    ((Struct_14071b5f0_self*)self)->leveledSpellList = 0;
    ((Struct_14071b5f0_self*)self)->detectionModifier = 0;
    ((Struct_14071b5f0_self*)self)->lightLevel = 0;
    ((Struct_14071b5f0_self*)self)->sceneHeadTrackTimer = fAIStayonScriptHeadtrack;
    ((Struct_14071b5f0_self*)self)->pCapVoiceFailsafeTimer = 0;
    ((Struct_14071b5f0_self*)self)->lipSynchAnimHandle = 0;
    ((Struct_14071b5f0_self*)self)->lipAnimTime = 0;
    ((Struct_14071b5f0_self*)self)->muzzleFlash = 0;
    ((Struct_14071b5f0_self*)self)->detectionCounter = uiStaticDetectionCounter;
    ((Struct_14071b5f0_self*)self)->actorsGeneratedDetectionEvent = 0;
    ((Struct_14071b5f0_self*)self)->detectionListener = nullptr;
    *(uint64_t*)&((Struct_14071b5f0_self*)self)->updateDetectionTimer = 0;
    ((Struct_14071b5f0_self*)self)->request = 0;
    ((Struct_14071b5f0_self*)self)->replacedItemTypes = 0xFFFFFFFF;

    new (self + 0x400) Sub400();

    ((Struct_14071b5f0_self*)self)->animationDelta = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk41C = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk420 = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->animationAngleMod = NiPoint3_ZERO;
    ((Struct_14071b5f0_self*)self)->unk428 = g_HighProcessData_ctor_float;
    ((Struct_14071b5f0_self*)self)->unk42C = g_HighProcessData_ctor_float_2;
    ((Struct_14071b5f0_self*)self)->animationSetCallbackFunctor = 0;
    ((Struct_14071b5f0_self*)self)->absorbTimer = 0;
    ((Struct_14071b5f0_self*)self)->crimeToReactTo = 0;
    ((Struct_14071b5f0_self*)self)->procedureUseCount = 0xFFFF0000;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->unk44C = 0;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->greetingPlayer = 0x100;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->unequippedArmorToSwim = 0x10000;
    *(uint64_t*)((Struct_14071b5f0_self*)self)->queuedActivation = 0;
    ((Struct_14071b5f0_self*)self)->fistsDrawn = 0;
    ((Struct_14071b5f0_self*)self)->doorActivated = 0;
    ((Struct_14071b5f0_self*)self)->aggroRadiusStarted = 0;

    _ReadWriteBarrier();
    ((Struct_14071b5f0_self*)self)->headTrackTarget = 0;
    ((Struct_14071b5f0_self*)self)->headTracked = 0;
    ((Struct_14071b5f0_self*)self)->unk148 = 0;
    ((Struct_14071b5f0_self*)self)->unk150 = 0;
    ((Struct_14071b5f0_self*)self)->unk15C = 0;

    uint32_t nextIdx = uiStaticDetectionCounter + 1;  // src: GUESS (medium)
    if (nextIdx >= 0xC) {
        nextIdx = 0;
    }
    uiStaticDetectionCounter = nextIdx;

    ((Struct_14071b5f0_self*)self)->idleChatterTimer = GetRandomFloatInRange(fIdleChatterCommentTimer, fIdleChatterCommentTimerMax);  // src: GUESS (low)
    ((Struct_14071b5f0_self*)self)->checkToTalkTimer = GetRandomFloatInRange(fAISocialTimerForConversationsMin, fAISocialTimerForConversationsMax);  // src: GUESS (low)
    ((Struct_14071b5f0_self*)self)->updateDetectionTimer = AITimer_fTimer;
    ((Struct_14071b5f0_self*)self)->detectionInterval = 0;

    StandardDetectionListener* listener = new StandardDetectionListener();  // src: GUESS (medium)
    StandardDetectionListener* old = (StandardDetectionListener*)((Struct_14071b5f0_self*)self)->detectionListener;  // src: GUESS (medium)
    if (old != listener) {
        if (listener) {
            _InterlockedIncrement(&listener->refCount);
        }
        ((Struct_14071b5f0_self*)self)->detectionListener = listener;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }

    return self;  // src: GUESS (low)
}

// sub_14071c490  name: HighProcessData::~HighProcessData  // src: LE_MAP (??1HighProcessData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Frees what an actor has only while near the player: they go away, or are gone.
void HighProcessData::Destruct() {
    SKD_FN(14071c490);
    using namespace high_process_data;
    for (int i = 0; i < 2; ++i) StopSound(this->soundHandles[i]);
    if (this->healthBarNode && this->healthBarNode->parent) this->healthBarNode->parent->DetachChild2(this->healthBarNode);
    ReleaseAndClear(this->healthBarNode);
    this->unk2B8 = 0;
    this->crimeToReactTo = nullptr;
    FreeChain(this->avoidAreas);
    if (DialogueItem* const topic = this->greetTopic) {
        this->greetTopic = nullptr;
        Release(topic);
    }
    FreeSpellList(this->leveledSpellList);
    if (this->muzzleFlash) {
        MuzzleFlash_Reset(this->muzzleFlash);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(this->muzzleFlash, 0x40);
    }
    this->muzzleFlash = nullptr;
    {
        const TagScope_14071c490 tag(0x34);
        ReleaseAndClear(this->phantom);
    }
    if (this->actorsGeneratedDetectionEvent) ((void (*)(void* p, unsigned long long size))operator_delete_sized)(this->actorsGeneratedDetectionEvent, 0x18);
    Clear(this->lastSpokenToArray);
    void*& headModel = (void*&)this->faceGenGeomHandle.entry;
    if (BSFaceGenManager_pInstance && bUseFaceGenPreprocessedHeads_General && headModel) {
        void* const model = headModel;
        headModel = nullptr;
        BSModelDB_ReleaseEntry(model);
    }
    *(uint64_t*)&this->sandboxLocation = 0;

    // The members, the last one first
    ReleaseShared(this->animationSetCallbackFunctor);
    ClearSmall(this->queuedAnimationActions);
    ReleaseShared(this->request);
    Release((NiRefObject*)this->detectionListener);
    ((void (*)(void* p))BSResource_EntryRelease)(this->lipSynchAnimHandle);
    Release((NiRefObject*)this->healthBarNode);
    BSModelDB_ReleaseEntry(headModel);
    if (this->greetTopic) Release(this->greetTopic);
    CRT_EHVectorDestructorIterator(this->soundHandles, sizeof(this->soundHandles[0]), 2, (void*)EmptyFunction_eacd0);
    Release((NiRefObject*)this->attackData);
    Destroy(this->queueofGreetings);
    sub_14071bf50(&this->knowledgeArray);
    BSFixedString_Release(&this->voiceSubtitle);
    Release(this->phantom);
    BSPathingLocation_dtor_b6ab0(&this->cachedPathingLocation);
    ReleaseCountedArray(this->unk198);
    ReleaseCountedArray(this->unk190);
    ReleaseShared(this->unk188);
    ReleaseShared(this->unk180);
    BSFixedString_Release(&this->currentMovementType);
    BGSAnimationSequencer_dtor(&this->animSequencer);
    Destroy(this->lastSpokenToArray);
}
