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
#include <float.h>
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
// Struct_obj_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_obj_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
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
extern "C" float GetRandomFloatInRange(float a, float b) throw(...);  // 14041fa20
extern "C" char* BSTArrayBase_ctor(void* array) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* array) throw(...);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p) throw(...);  // 140ce3230
extern "C" void* BSPathingLocation_ctor_b65c0(void* p) throw(...);  // 1411b65c0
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
namespace high_process {

// The original calls a function that does nothing where a member of these classes is given up.
struct Array {  // BSTArray
    struct Allocator {
        void* data;         // 00
        unsigned capacity;  // 08
        __forceinline Allocator() { BSTArrayHeapAllocator_ctor(this); }
        __forceinline ~Allocator() { EmptyFunction_eacd0(this); }
    };
    struct Count {
        unsigned size;  // 00
        __forceinline Count() { BSTArrayBase_ctor(this); }
        __forceinline ~Count() { EmptyFunction_eacd0(this); }
    };
    Allocator allocator;  // 00
    Count count;          // 10
    __forceinline Array() {}
    __forceinline ~Array() { EmptyFunction_eacd0(this); }
};
static_assert(sizeof(Array) == 0x18, "Array layout");

struct SmallArray {  // BSTSmallArray
    unsigned capacity;   // 00  with the highest bit: the elements are within the array
    void* data;         // 08
    Array::Count count;  // 10
    __forceinline SmallArray() : capacity(0x80000000) {}
    __forceinline ~SmallArray() { EmptyFunction_eacd0(this); }
};
static_assert(sizeof(SmallArray) == 0x18, "SmallArray layout");

struct Point3 {
    float x, y, z;
    __forceinline Point3() : x(NiPoint3_ZERO), y(g_HighProcessData_ctor_float), z(g_HighProcessData_ctor_float_2) {}
};

struct Handle {
    unsigned value;
    __forceinline Handle() : value(*(const unsigned*)&BSUntypedPointerHandle_16_10_hNull) {}
};

struct Target {  // an ObjectRefHandle that begins with 0
    unsigned value;
    __forceinline Target() : value(0) {}
};

struct AnimationSequencer {  // BGSAnimationSequencer
    unsigned sequenceCount;    // 00  src: COMMONLIB (BGSAnimationSequencer::numSequences)
    uint64_t _pad_8;
    unsigned _pad_10;
    unsigned capacity;         // 14  src: COMMONLIB (BSTScatterTable)
    unsigned free;             // 18  src: COMMONLIB (BSTScatterTable)
    unsigned good;             // 1C  src: COMMONLIB (BSTScatterTable)
    const void* sentinel;      // 20  src: COMMONLIB (BSTScatterTable)
    uint64_t _pad_28;
    void* entries;             // 30  src: COMMONLIB (BSTScatterTable)
    __forceinline AnimationSequencer() : sequenceCount(0), capacity(0), free(0), good(0), sentinel(BSTScatterTableKernel_QTerminatorAddr_deadbeef), entries(nullptr) {}
};
static_assert(sizeof(AnimationSequencer) == 0x38, "AnimationSequencer layout");

struct MovementType {  // Movement::TypeData
    struct Speeds {
        float values[2];  // 00  src: COMMONLIB (Movement::MaxSpeeds)  walking, running
        __forceinline Speeds() {
            for (int i = 0; i < 2; ++i)
                values[i] = 0;
        }
    };
    struct MaxSpeeds {
        Speeds speeds[5];            // 00  src: COMMONLIB (Movement::MaxSpeeds::speeds)  left, right, forward, back, turning
        __forceinline MaxSpeeds() {}
    };
    const char* typeName;  // 00  src: COMMONLIB (Movement::TypeData::typeName)
    MaxSpeeds maxSpeeds;   // 08  src: COMMONLIB (Movement::TypeData::defaultData)
    float rotateWhileMovingRun;  // 30  src: COMMONLIB (Movement::MaxSpeeds::rotateWhileMovingRun)
    float directional;     // 34  src: COMMONLIB (Movement::TypeData)
    float movementSpeed;   // 38  src: COMMONLIB (Movement::TypeData)
    float rotationSpeed;   // 3C  src: COMMONLIB (Movement::TypeData)
    __forceinline MovementType() : typeName(nullptr), rotateWhileMovingRun(0), directional(FLT_MAX), movementSpeed(FLT_MAX), rotationSpeed(FLT_MAX) {}
};
static_assert(sizeof(MovementType) == 0x40, "MovementType layout");

struct PathingLocation {  // BSPathingLocation
    char data[0x30];
    __forceinline PathingLocation() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~PathingLocation() { EmptyFunction_eacd0(this); }
};

struct ReadWriteLock {
    unsigned writerThread, state;
    __forceinline ReadWriteLock() { BSReadWriteLock_ctor(&writerThread); }
};

struct SoundHandle {  // BSSoundHandle
    int soundId;         // 00
    bool assumeSuccess;  // 04
    int state;           // 08
    SoundHandle() : soundId(-1), assumeSuccess(false), state(0) {}
    ~SoundHandle() { EmptyFunction_eacd0(this); }
};

struct Timer {  // AITimer
    float start;  // 00
    float delay;  // 04
    __forceinline Timer() : start(0), delay(0) {}
};

struct StandardDetectionListener {
    const void* vtbl;       // 00
    volatile long refCount; // 08

    static void* operator new(size_t size) throw(...) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* manager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline StandardDetectionListener() {
        vtbl = vtbl_1417fffb8;  // NiRefObject
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vtbl = vtbl_1419215e8;
    }
};

struct ListenerPointer {  // NiPointer
    StandardDetectionListener* object;
    __forceinline ListenerPointer() : object(nullptr) {}
    __forceinline ~ListenerPointer() { EmptyFunction_eacd0(this); }
    __forceinline void operator=(StandardDetectionListener* other) {
        StandardDetectionListener* const old = object;
        if (old == other)
            return;
        if (other)
            _InterlockedIncrement(&other->refCount);
        object = other;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
};

// The same object as HighProcessData (types/HighProcessData.h), with members that have constructors
struct HighProcess {
    unsigned voiceState;                        // 000  src: COMMONLIB (HighProcessData::voiceState)
    TESShout* currentShout;                     // 008  src: COMMONLIB (HighProcessData::currentShout)
    int currentShoutVariation;                  // 010  src: COMMONLIB (HighProcessData::currentShoutVariation)
    float voiceTimeElapsed;                     // 014  src: COMMONLIB (HighProcessData::voiceTimeElapsed)
    float voiceRecoveryTime;                    // 018  src: COMMONLIB (HighProcessData::voiceRecoveryTime)
    float healthRegenDelay;                     // 01C  src: COMMONLIB (HighProcessData::healthRegenDelay)
    float staminaRegenDelay;                    // 020  src: COMMONLIB (HighProcessData::staminaRegenDelay)
    float magickaRegenDelay;                    // 024  src: COMMONLIB (HighProcessData::magickaRegenDelay)
    void* sandboxLocation;                      // 028  src: FO4_PDB (HighProcessData::pSandBoxLocation)
    Array lastSpokenToArray;                    // 030  src: COMMONLIB (HighProcessData::lastSpokenToArray)
    uint64_t lastSpokenToLock;                  // 048  src: GUESS (high)
    AnimationSequencer animSequencer;           // 050  src: COMMONLIB (HighProcessData::animSequencer)
    Point3 pathingCurrentMovementSpeed;         // 088  src: COMMONLIB (HighProcessData::pathingCurrentMovementSpeed)
    Point3 pathingCurrentRotationSpeed;         // 094  src: COMMONLIB (HighProcessData::pathingCurrentRotationSpeed)
    Point3 pathingDesiredPosition;              // 0A0  src: COMMONLIB (HighProcessData::pathingDesiredPosition)
    Point3 pathingDesiredOrientation;           // 0AC  src: COMMONLIB (HighProcessData::pathingDesiredOrientation)
    Point3 pathingDesiredMovementSpeed;         // 0B8  src: COMMONLIB (HighProcessData::pathingDesiredMovementSpeed)
    Point3 pathingDesiredRotationSpeed;         // 0C4  src: COMMONLIB (HighProcessData::pathingDesiredRotationSpeed)
    float motionFeedbackTimer;                  // 0D0  src: FO4_PDB
    float lastBumpDirection;                    // 0D4  src: COMMONLIB (HighProcessData::lastBumpDirection)
    Handle lastExtDoorActivated;                // 0D8  src: COMMONLIB (HighProcessData::lastExtDoorActivated)
    float activationHeight;                     // 0DC  src: COMMONLIB (HighProcessData::activationHeight)
    Handle reanimateCaster;                     // 0E0  src: COMMONLIB (HighProcessData::reanimateCaster)
    MagicItem* reanimateSpell;                  // 0E8  src: COMMONLIB (HighProcessData::reanimateSpell)
    MovementType currentMovementType;           // 0F0  src: COMMONLIB (HighProcessData::currentMovementType)
    unsigned fadeState;                         // 130  src: COMMONLIB (HighProcessData::fadeState)
    float fadeAlpha;                            // 134  src: COMMONLIB (HighProcessData::fadeAlpha)
    TESObjectREFR* fadeTrigger;                 // 138  src: COMMONLIB (HighProcessData::fadeTrigger)
    Target headTrackTarget[6];                  // 140  src: COMMONLIB (HighProcessData::headTrackTarget)
    bool headTracked[6];                        // 158  src: COMMONLIB (HighProcessData::headTracked)
    float headTrackTargetTimer;                 // 160  src: COMMONLIB (HighProcessData::headTrackTargetTimer)
    Point3 headTrackTargetOffset;               // 164  src: COMMONLIB (HighProcessData::headTrackTargetOffset)
    float headTrackHoldOffsetHoldTimer;         // 170  src: COMMONLIB (HighProcessData::headTrackHoldOffsetHoldTimer)
    float headTrackTargetOffsetTimer;           // 174  src: COMMONLIB (HighProcessData::headTrackTargetOffsetTimer)
    Handle lastTarget;                          // 178  src: COMMONLIB (HighProcessData::lastTarget)
    Handle pathLookAtTarget;                    // 17C  src: COMMONLIB (HighProcessData::pathLookAtTarget)
    void* unk180;                               // 180
    void* unk188;                               // 188
    void* unk190;                               // 190
    void* unk198;                               // 198
    PathingLocation cachedPathingLocation;      // 1A0  src: FO4_PDB (high)
    void* cachedPathingLocationNavmesh;         // 1D0  src: FO4_PDB (high)
    uint64_t cachedPathingLocationLock;         // 1D8  src: FO4_PDB
    float prevTailPitchChange;                  // 1E0  src: FO4_PDB
    float cachedActorHeight;                    // 1E4  src: COMMONLIB (HighProcessData::cachedActorHeight)
    NiRefObject* phantom;                       // 1E8  src: GUESS (high)
    unsigned iniDetectDoorsForPathingTime;      // 1F0  src: EXE
    float bumpTimer;                            // 1F4  src: COMMONLIB (HighProcessData::bumpTimer)
    float bumpReactionSmallWaitTimer;           // 1F8  src: EXE
    int bumpedState;                            // 1FC  src: COMMONLIB (HighProcessData::bumpedState)
    float takeBackTimer;                        // 200  src: COMMONLIB (HighProcessData::takeBackTimer)
    void* avoidAreas;                           // 208  src: FO4_PDB
    float avoidWaitTimer;                       // 210  src: COMMONLIB (HighProcessData::avoidWaitTimer)
    unsigned playerActionReaction;              // 214  src: COMMONLIB (HighProcessData::playerActionReaction)
    const char* voiceSubtitle;                  // 218  src: COMMONLIB (HighProcessData::voiceSubtitle)
    Array knowledgeArray;                       // 220  src: COMMONLIB (HighProcessData::knowledgeArray)
    ReadWriteLock knowledgeLock;                // 238  src: COMMONLIB (HighProcessData::knowledgeLock)
    Array queueofGreetings;                     // 240  src: COMMONLIB (HighProcessData::queueofGreetings)
    BGSAttackData* attackData;                  // 258  src: COMMONLIB (HighProcessData::attackData)
    Point3 locationOffsetByWaterPoint;          // 260  src: COMMONLIB (HighProcessData::locationOffsetByWaterPoint)
    void* dialogueTopic;                        // 270  src: GUESS (high)
    float distanceSqFromPlayer;                 // 278  src: FO4_PDB
    Point3 deathForceDirection;                 // 27C  src: COMMONLIB (HighProcessData::deathForceDirection)
    float deathForce;                           // 288  src: COMMONLIB (HighProcessData::deathForce)
    float lastAngleToCamera;                    // 28C  src: FO4_PDB
    float aiTalkToNPCTimer;                     // 290  src: EXE
    float detectListTimer;                      // 294  src: FO4_PDB
    float idleChatterTimer;                     // 298  src: FO4_PDB
    float clearTalkToListTimer;                 // 29C  src: COMMONLIB (HighProcessData::clearTalkToListTimer)
    float maxAlpha;                             // 2A0  src: COMMONLIB (HighProcessData::maxAlpha)
    float evaluatePackageTimer;                 // 2A4  src: EXE
    uint64_t actionDelayTimer;                  // 2A8  src: GUESS (medium)
    float checkToTalkTimer;                     // 2B0  src: COMMONLIB (HighProcessData::checkToTalkTimer)
    unsigned randomEventID;                     // 2B4  src: FO4_PDB
    uint64_t unk2B8;                            // 2B8
    uint64_t unk2C0;                            // 2C0
    uint64_t unk2C8;                            // 2C8
    uint64_t unk2D0;                            // 2D0
    unsigned animAction;                        // 2D8  src: COMMONLIB (HighProcessData::animAction)
    Point3 leftWeaponLastPos;                   // 2DC  src: COMMONLIB (HighProcessData::leftWeaponLastPos)
    Point3 rightWeaponLastPos;                  // 2E8  src: COMMONLIB (HighProcessData::rightWeaponLastPos)
    Handle greetActor;                          // 2F4  src: COMMONLIB (HighProcessData::greetActor)
    float soundDelay;                           // 2F8  src: COMMONLIB (HighProcessData::soundDelay)
    SoundHandle soundHandles[2];                // 2FC  src: COMMONLIB (HighProcessData::soundHandles)
    float greetingTimer;                        // 314  src: COMMONLIB (HighProcessData::greetingTimer)
    float exclusiveTimer;                       // 318  src: COMMONLIB (HighProcessData::exclusiveTimer)
    float idleTimer;                            // 31C  src: COMMONLIB (HighProcessData::idleTimer)
    float detectGreetTimer;                     // 320  src: COMMONLIB (HighProcessData::detectGreetTimer)
    float breathTimer;                          // 324  src: COMMONLIB (HighProcessData::breathTimer)
    float voiceTimer;                           // 328  src: COMMONLIB (HighProcessData::voiceTimer)
    float dyingTimer;                           // 32C  src: COMMONLIB (HighProcessData::dyingTimer)
    TESTopicInfo* lastGreeting;                 // 330  src: COMMONLIB (HighProcessData::lastGreeting)
    uint64_t unk338;                            // 338
    float awarePlayerTimer;                     // 340  src: COMMONLIB (HighProcessData::awarePlayerTimer)
    TESIdleForm* currentProcessIdle;            // 348  src: COMMONLIB (HighProcessData::currentProcessIdle)
    Handle currentIdleRefHandle;                // 350  src: GUESS (medium)
    unsigned idleTargetHandle;                  // 354  src: FO4_PDB
    void* commandPackage;                       // 358  src: FO4_PDB
    DialogueItem* greetTopic;                   // 360  src: COMMONLIB (HighProcessData::greetTopic)
    unsigned expressionOverride;                // 368  src: GUESS (medium)
    Handle refHandle;                           // 36C  src: GUESS (high)
    void* faceGenGeomHandle;                    // 370  src: COMMONLIB (HighProcessData::faceGenGeomHandle)
    uint64_t packageTimeLimit;                  // 378  src: GUESS (medium)
    NiBillboardNode* healthBarNode;             // 380  src: COMMONLIB (HighProcessData::healthBarNode)
    float actorHealthPercentage;                // 388  src: FO4_PDB
    unsigned healthBarEmittanceValue;           // 38C  src: FO4_PDB
    unsigned numberGuardsPursuing;              // 390  src: COMMONLIB (HighProcessData::numberGuardsPursuing)
    float reEquipArmorTimer;                    // 394  src: COMMONLIB (HighProcessData::reEquipArmorTimer)
    void* leveledSpellList;                     // 398  src: COMMONLIB (HighProcessData::leveledSpellList)
    float detectionModifier;                    // 3A0  src: COMMONLIB (HighProcessData::detectionModifier)
    float detectionModifierTimer;               // 3A4  src: COMMONLIB (HighProcessData::detectionModifierTimer)
    float lightLevel;                           // 3A8  src: COMMONLIB (HighProcessData::lightLevel)
    float sceneHeadTrackTimer;                  // 3AC  src: COMMONLIB (HighProcessData::sceneHeadTrackTimer)
    float pCapVoiceFailsafeTimer;               // 3B0  src: COMMONLIB (HighProcessData::pCapVoiceFailsafeTimer)
    void* lipSynchAnimHandle;                   // 3B8  src: FO4_PDB
    float lipAnimTime;                          // 3C0  src: GUESS (high)
    MuzzleFlashEntry* muzzleFlash;              // 3C8  src: COMMONLIB (HighProcessData::muzzleFlash)
    unsigned detectionCounter;                  // 3D0  src: FNV_XBOX_PDB
    DetectionEvent* actorsGeneratedDetectionEvent;// 3D8  src: COMMONLIB (HighProcessData::actorsGeneratedDetectionEvent)
    ListenerPointer detectionListener;          // 3E0  src: COMMONLIB (HighProcessData::detectionListener)
    Timer updateDetectionTimer;                 // 3E8  src: FO4_PDB
    PathingRequestFlee* request;                // 3F0  src: FO4_PDB
    unsigned replacedItemTypes;                 // 3F8  src: GUESS (high)
    SmallArray queuedAnimationActions;          // 400  src: GUESS (high)
    Point3 animationDelta;                      // 418  src: COMMONLIB (HighProcessData::animationDelta)
    Point3 animationAngleMod;                   // 424  src: COMMONLIB (HighProcessData::animationAngleMod)
    void* animationSetCallbackFunctor;          // 430  src: GUESS (medium)
    float absorbTimer;                          // 438  src: COMMONLIB (HighProcessData::absorbTimer)
    float tryTalkIdleTimer;                     // 43C  src: FO4_PDB
    Crime* crimeToReactTo;                      // 440  src: COMMONLIB (HighProcessData::crimeToReactTo)
    uint16_t procedureUseCount;                 // 448  src: GUESS (medium)
    int16_t unk44A;                             // 44A  src: SHAPE
    unsigned unk44C;                            // 44C  src: SHAPE
    bool processGreetSayTo;                     // 450  src: FO4_PDB
    bool checkDeadTalk;                         // 451  src: FO4_PDB
    bool skippedUpdate;                         // 452  src: FO4_PDB
    bool automaticFireAtLeastOne;               // 453  src: FO4_PDB
    bool greetingPlayer;                        // 454  src: COMMONLIB (HighProcessData::greetingPlayer)
    bool pickNewIdle;                           // 455  src: FO4_PDB
    bool skipVoiceEndIdleStop;                  // 456  src: FO4_PDB
    bool detectAlert;                           // 457  src: COMMONLIB (HighProcessData::detectAlert)
    bool talkingToPC;                           // 458  src: COMMONLIB (HighProcessData::talkingToPC)
    bool inCommandState;                        // 459  src: COMMONLIB (HighProcessData::inCommandState)
    bool activateAnim;                          // 45A  src: FO4_PDB
    bool stop;                                  // 45B  src: FO4_PDB
    bool unequippedArmorToSwim;                 // 45C  src: FO4_PDB
    bool allowForceReadyWeapon;                 // 45D  src: FO4_PDB
    bool activateReady;                         // 45E  src: FO4_PDB
    bool isDualCasting;                         // 45F  src: COMMONLIB (HighProcessData::isDualCasting)
    bool getPlantedExplosive;                   // 460  src: COMMONLIB (HighProcessData::getPlantedExplosive)
    bool approachingAutoTeleportDoor;           // 461  src: COMMONLIB (HighProcessData::approachingAutoTeleportDoor)
    bool arrested;                              // 462  src: COMMONLIB (HighProcessData::arrested)
    bool forceGreeting;                         // 463  src: FO4_PDB (high)
    bool queuedActivation;                      // 464  src: FO4_PDB
    bool isDoingSayTo;                          // 465  src: FO4_PDB
    bool hiding;                                // 466  src: FO4_PDB
    bool stopShoutAudioManually;                // 467  src: FO4_PDB
    bool farGeometry;                           // 468  src: COMMONLIB (HighProcessData::farGeometry)
    bool procedureDoesEquip;                    // 469  src: FO4_PDB
    bool forceRotate;                           // 46A  src: FO4_PDB
    bool deathDialogue;                         // 46B  src: COMMONLIB (HighProcessData::deathDialogue)
    bool fistsDrawn;                            // 46C  src: COMMONLIB (HighProcessData::fistsDrawn)
    bool freezeGraphLocomotionChannels;         // 46D  src: FO4_PDB
    bool freezeGraphLocomotionEvents;           // 46E  src: FO4_PDB
    bool allowRotation;                         // 46F  src: COMMONLIB (HighProcessData::allowRotation)
    bool doorActivated;                         // 470  src: COMMONLIB (HighProcessData::doorActivated)
    bool startedDialogue;                       // 471  src: FO4_PDB
    bool aggroRadiusStarted;                    // 472  src: COMMONLIB (HighProcessData::aggroRadiusStarted)

    __declspec(noinline) HighProcess() throw(...);
};
static_assert(offsetof(HighProcess, queuedAnimationActions) == 0x400 && offsetof(HighProcess, aggroRadiusStarted) == 0x472, "HighProcess layout");
static_assert(sizeof(HighProcess) == 0x478, "HighProcess layout");

HighProcess::HighProcess()
        : voiceState(0), currentShout(nullptr), currentShoutVariation(-1), voiceTimeElapsed(0), voiceRecoveryTime(0), healthRegenDelay(0),
          staminaRegenDelay(0), magickaRegenDelay(0), sandboxLocation(nullptr), lastSpokenToLock(0), motionFeedbackTimer(0),
          lastBumpDirection(0), activationHeight(0), reanimateSpell(nullptr), fadeState(1), fadeAlpha(0), fadeTrigger(nullptr),
          headTrackTargetTimer(-1.0f), headTrackHoldOffsetHoldTimer(fAIHeadTrackStayInOffsetMax), headTrackTargetOffsetTimer(0),
          unk180(nullptr), unk188(nullptr), unk190(nullptr), unk198(nullptr), cachedPathingLocationNavmesh(nullptr),
          cachedPathingLocationLock(0), prevTailPitchChange(FLT_MAX), cachedActorHeight(0), phantom(nullptr),
          iniDetectDoorsForPathingTime(0), bumpTimer(0), bumpReactionSmallWaitTimer(0), bumpedState(-1), takeBackTimer(-1.0f),
          avoidAreas(nullptr), avoidWaitTimer(0), playerActionReaction(0), voiceSubtitle(nullptr), attackData(nullptr),
          dialogueTopic(nullptr), distanceSqFromPlayer(-1.0f), deathForce(fDeathForceCleared_Combat), lastAngleToCamera(0),
          aiTalkToNPCTimer(0), detectListTimer(0), clearTalkToListTimer(fAItalktosameNPCtimer), maxAlpha(1.0f), evaluatePackageTimer(0),
          actionDelayTimer(0), randomEventID(0xFFFFFFFF), unk2B8(0), unk2C0(0), unk2C8(0), unk2D0(0), animAction(0xFFFFFFFF),
          soundDelay(0), greetingTimer(0), exclusiveTimer(0), idleTimer(fAIIdleWaitTime), detectGreetTimer(0), breathTimer(20.0f),
          voiceTimer(0), dyingTimer(0), lastGreeting(nullptr), unk338(0), awarePlayerTimer(0), currentProcessIdle(nullptr),
          commandPackage(nullptr), greetTopic(nullptr), expressionOverride(0), faceGenGeomHandle(nullptr), packageTimeLimit(0),
          healthBarNode(nullptr), actorHealthPercentage(1.0f), healthBarEmittanceValue(0), numberGuardsPursuing(0), reEquipArmorTimer(0),
          leveledSpellList(nullptr), detectionModifier(0), detectionModifierTimer(0), lightLevel(0),
          sceneHeadTrackTimer(fAIStayonScriptHeadtrack), pCapVoiceFailsafeTimer(0), lipSynchAnimHandle(nullptr), lipAnimTime(0),
          muzzleFlash(nullptr), detectionCounter(uiStaticDetectionCounter), actorsGeneratedDetectionEvent(nullptr), request(nullptr),
          replacedItemTypes(0xFFFFFFFF), animationSetCallbackFunctor(nullptr), absorbTimer(0), crimeToReactTo(nullptr),
          procedureUseCount(0), unk44A(-1), unk44C(0), processGreetSayTo(false), checkDeadTalk(false), skippedUpdate(false),
          automaticFireAtLeastOne(false), greetingPlayer(false), pickNewIdle(true), skipVoiceEndIdleStop(false), detectAlert(false),
          talkingToPC(false), inCommandState(false), activateAnim(false), stop(false), unequippedArmorToSwim(false),
          allowForceReadyWeapon(false), activateReady(true), isDualCasting(false), getPlantedExplosive(false),
          approachingAutoTeleportDoor(false), arrested(false), forceGreeting(false), queuedActivation(false), isDoingSayTo(false),
          hiding(false), stopShoutAudioManually(false), farGeometry(false), procedureDoesEquip(false), forceRotate(false),
          deathDialogue(false), fistsDrawn(false), freezeGraphLocomotionChannels(false), freezeGraphLocomotionEvents(false),
          allowRotation(false), doorActivated(false), startedDialogue(false), aggroRadiusStarted(false)
{
    SKD_FN(14071b5f0);
    for (int i = 0; i < 6; ++i) {
        headTrackTarget[i].value = 0;
        headTracked[i] = false;
    }

    // The detections of the actors are spread over twelve rounds.
    if (++uiStaticDetectionCounter >= 12)
        uiStaticDetectionCounter = 0;

    idleChatterTimer = GetRandomFloatInRange(fIdleChatterCommentTimer, fIdleChatterCommentTimerMax);
    checkToTalkTimer = GetRandomFloatInRange(fAISocialTimerForConversationsMin, fAISocialTimerForConversationsMax);
    updateDetectionTimer.start = AITimer_fTimer;
    updateDetectionTimer.delay = 0;
    detectionListener = new StandardDetectionListener();
}

}  // namespace high_process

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
    __forceinline explicit TagScope_14071c490(unsigned int tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_14071c490() { tls_memContext = old; }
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
// Everything that an actor needs only while near the player, at its first values.
void* HighProcessData::Construct() {
    __assume(this != nullptr);
    return new ((void*)this) high_process::HighProcess();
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
    this->sandboxLocation = nullptr;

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
