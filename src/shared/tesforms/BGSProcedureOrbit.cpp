// BGSProcedureOrbit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureOrbit.h
#include "types/IAIWorldLocation.h"
#include "polymorphic_object.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/Struct_140477f30.h"
#include "types/Struct_140477d50.h"
#include "types/BGSProcedureOrbit.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/_nested.h"
#include "types/BGSProcedureBase.h"
#include "types/NiPoint3.h"
#include "types/PathRequestRecord.h"
#include "types/PathingRequestFlyOrbit.h"
#include "types/Struct_140477f70.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"
#include "types/PathingRequestFly.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementQueryPathingState.h"

namespace {
// Struct_140477f70_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140477f70_arContext {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140477d50_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477d50_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140477d50_oldRef) == 0x10, "Struct_140477d50_oldRef layout");
}

namespace {
// Struct_140477cd0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140477cd0_a2 {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140477cd0_a2) == 0x10, "Struct_140477cd0_a2 layout");
}

namespace {
// Struct_140477cd0_outer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477cd0_outer {
    unsigned char _pad_0[0x8];
    char* location;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140477cd0_outer) == 0x10, "Struct_140477cd0_outer layout");
}

namespace {
// Struct_140477f30_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477f30_ret {
    unsigned char _pad_0[0x18];
    unsigned char initInFlight[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140477f30_ret) == 0x20, "Struct_140477f30_ret layout");
}

namespace {
// Struct_140477d50_ctxRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477d50_ctxRef {
    unsigned char _pad_0[0x10];
    long long packageData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140477d50_ctxRef) == 0x18, "Struct_140477d50_ctxRef layout");
}

namespace {
// Struct_140477d50_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140477d50_found {
    unsigned char _pad_0[0x10];
    float offset;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140477d50_found) == 0x18, "Struct_140477d50_found layout");
}

namespace {
// Struct_140477d50_pathData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140477d50_pathData {
    unsigned char _pad_0[0x8];
    long long pathRef;                    // 08  src: GUESS (low)
    long long ref;                    // 10  src: GUESS (low)
    char shouldStartFlight;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140477d50_pathData) == 0x20, "Struct_140477d50_pathData layout");
}
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
struct Obj;
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, Actor* obj, float* v, float f, unsigned char c);  // 140668bd0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* p, unsigned int n, long long v);  // 14045c380
extern "C" long long DAT_143242650;
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" __int64 BGSProcedureOrbit_ProcessHigh(void* self, void** context);  // 140478170
extern "C" int Actor_GetProcessLevel_af250(Actor* obj);  // 1406af250
extern "C" __int64 BGSProcedureOrbit_ProcessLow(void* self, void** a2);  // 1404786a0
extern "C" char DAT_1418ce3d8[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
// Opaque_140478010_creatorEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140478010_creatorEntry;
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(long long table /* src: GUESS (medium) */, long long* key /* src: GUESS (medium) */, long long* value /* src: GUESS (medium) */);  // 14045c9f0
extern "C" char** BSFixedString_ctor_b0f90(char** out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);  // 140eb1250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" void AtExit_ProcedureFactoryList(void);  // 14178b3f0
extern "C" void StaticObjectAtExitDtor(void);  // 14178b850
extern "C" char DAT_1418c88bc[];
extern "C" char DAT_1418ce5d8[];
extern "C" char DAT_1420b10b8[];
extern "C" char DAT_1420b18c0[];
extern "C" char DAT_1431ec8a8[];
extern "C" char DAT_1431eae18[];
extern "C" int DAT_14369a278;
extern "C" int DAT_1431ec8b8;
extern "C" int DAT_1431ec638;
extern "C" long long DAT_1431eae1c;
extern "C" int DAT_1431eae24;
extern "C" void* DAT_1431eae28;
extern "C" long long DAT_1431ec630;
namespace {
struct StrTemp {
    char* s;
    ~StrTemp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
// Struct_140478170_Parameter_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140478170_Parameter_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140478170_Parameter_unk00) == 0x18, "Struct_140478170_Parameter_unk00 layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned type);  // 1401573e0
extern "C" float BSRandom_Float(float min, float max);  // 1401d6e40
extern "C" void BGSAIOperationsMeter_LogPathing(char* meter);  // 140447920
extern "C" void BGSProcessContext_SetNodeSucceeded(void* context);  // 1404965e0
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" char* Actor_QMovementControllerNPC(char* actor);  // 1406a51b0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** request);  // 1406a56b0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" float DAT_1420b1898;
extern "C" float DAT_1420b18b0;
extern "C" char* DAT_1431e7768;
extern "C" char DAT_143350988[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct RequestObject {  // a BSPathingRequest or a movement controller: counted at +8
    void** vtable;
    volatile long refCount;
};

__forceinline void Release(void* object) {
    if (object && _InterlockedDecrement(&((RequestObject*)object)->refCount) == 0) ((PolymorphicObject*)object)->DeletingDtor(1);
}

struct Pointer {
    RequestObject* object = nullptr;
    __forceinline Pointer() {}
    __forceinline explicit Pointer(void* it) : object((RequestObject*)it) {
        if (object) _InterlockedIncrement(&object->refCount);
    }
    __forceinline ~Pointer() { Release(object); }
};

// The part of the movement controller that carries out path requests.
struct PathFollower {
    struct Table {
        void* unk00;
        void (*GetRequest)(PathFollower*, RequestObject** request);  // 08
        void* unk10;
        int (*HasArrived)(PathFollower*, RequestObject** request);  // 18  src: GUESS (medium)
        int (*HasFailed)(PathFollower*, RequestObject** request);   // 20  src: GUESS (medium)
    };
    Table* table;
};

const int kPathingMemory = 0x4E;

// Whether a new round has to be planned: not while the last one is still being flown.
__forceinline bool NeedsNewRound(Actor* actor, PathRequestRecord* state, Struct_140477f70* context) {
    if (!state->pathRequest) return true;
    Pointer controller(*(void**)Actor_QMovementControllerNPC((char*)actor));
    if (!controller.object) return true;
    typedef PathFollower* (*GetInterface)(void*, const void* name);
    PathFollower* const follower = ((GetInterface)((const IMovementControllerRegisterInterface_vtbl*)controller.object->vtable)->GetInterface_3)(controller.object, IMovementQueryPathingState_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
    if (!follower) return true;
    Pointer flown;
    follower->table->GetRequest(follower, &flown.object);
    if (!flown.object || (void*)flown.object != state->pathRequest) return true;
    if (follower->table->HasArrived(follower, &flown.object) == 1) {
        BGSProcessContext_SetNodeSucceeded(context);
        return true;
    }
    return follower->table->HasFailed(follower, &flown.object) == 1;
}

struct FloatParameter {
    unsigned char _pad_0[0x10];
    float value;
};
__forceinline float Parameter(BGSProcedureOrbit* orbit, unsigned index, Struct_140477f70* context, float otherwise) {
    void* const packageData = ((Struct_140478170_Parameter_unk00*)context->actorSlot)->unk10;
    const FloatParameter* const parameter = (FloatParameter*)((void* (*)(void* self, unsigned index, void* packageData))BGSProcedureBase_ParameterArray_GetParam)(&((BGSProcedureBase*)orbit)->parameters, index, packageData);
    return parameter ? parameter->value : otherwise;
}

__forceinline bool CarriesPlayer(Actor* actor) {
    const unsigned kMount = 1 << 1;  // src: GUESS (low)
    const unsigned kExtraInteraction = 0xA9;  // src: GUESS (medium)
    if (!(actor->boolFlags & kMount)) return false;
    unsigned* const lock = (unsigned*)&actor->extraList._lock;
    BSReadWriteLock_LockForRead(lock);
    const bool has = BaseExtraList_HasExtra((char*)&actor->extraList, kExtraInteraction);
    if (lock) BSReadWriteLock_UnlockForRead(lock);
    return has;
}

// With the player on its back a dragon that is far away keeps between two heights on the way there.
__forceinline void KeepHeightWithRider(Actor* actor, const float* center, float maxRadius, PathingRequestFlyOrbit* request) {
    if (!CarriesPlayer(actor)) return;
    const float x = center[0] - actor->data.location.x;
    const float y = center[1] - actor->data.location.y;
    const float z = center[2] - actor->data.location.z;
    const float maxSquared = maxRadius * maxRadius;
    if (!(x * x + y * y + z * z > maxSquared + maxSquared)) return;
    request->keepsGroundClearance = 1;
    request->useHeightOffset = 1;  // src: FO4_PDB (bUseHeightOffset)
    request->heightOffsetMin = fPlayerFlyingMountTravelMinHeight_GENERAL;
    request->heightOffsetMax = fPlayerFlyingMountTravelMaxHeight_GENERAL;
}

__forceinline float Smaller(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
__forceinline float Larger(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }

void PlanRound(BGSProcedureOrbit* orbit, Struct_140477f70* context, Actor* actor, PathRequestRecord* state) {
    MemoryTag tag(kPathingMemory);
    BGSAIOperationsMeter_LogPathing(BGSAIOperationsMeter_pInstance);
    PathingRequestFlyOrbit* const memory = (PathingRequestFlyOrbit*)MemoryManager_Allocate_0b9f0(sizeof(PathingRequestFlyOrbit));
    PathingRequestFlyOrbit* const request = memory ? memory->Construct_1404f7310() : nullptr;
    Pointer keep(request);
    unsigned handle;
    request->refHandle = *actor->GetHandle(&handle);

    const float min = Parameter(orbit, 2, context, 3500.0f), max = Parameter(orbit, 1, context, 3000.0f);
    const float minRadius = Smaller(max, min), maxRadius = Larger(max, min);
    IAIWorldLocation* const target = (IAIWorldLocation*)state->targetLocation;
    if (!target) {
        BGSProcessContext_SetNodeFailed((char*)context);
        return;
    }
    const NiPoint3* const place = target->GetLocationCoord();
    float center[3] = {place->x, place->y, place->z};
    const float radius = BSRandom_Float(minRadius, maxRadius);
    center[2] += Parameter(orbit, 3, context, 1000.0f);  // the height above it
    {
        Pointer argument(request);
        TESForm* const worldSpace = ((TESForm * (*)(IAIWorldLocation*))(*(const IAIWorldLocation_vtbl**)target)->GetWorldSpace)(target);  // class: GUESS (confidence: medium) (read, not recorded)
        TESObjectCELL* const cell = (TESObjectCELL*)target->GetParentCell();
        actor->BuildRequest(&argument.object, center, cell, worldSpace, radius, nullptr);
    }
    request->radius = radius;
    KeepHeightWithRider(actor, center, maxRadius, request);

    bool isAccepted;
    {
        Pointer argument(request);
        isAccepted = Actor_SetPathfindingGoal_a56b0(actor, (char**)&argument.object);
    }
    if (!isAccepted) return;
    void* const old = state->pathRequest;
    _InterlockedIncrement((volatile long*)&request->_refCount);
    state->pathRequest = request;
    Release(old);
}

}
namespace {
// Struct_1404786a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404786a0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404786a0_vtbl) == 0x20, "Struct_1404786a0_vtbl layout");
}
namespace {
// Struct_1404786a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404786a0_unk00 {
    unsigned char _pad_0[0x10];
    void* parameterContext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404786a0_unk00) == 0x18, "Struct_1404786a0_unk00 layout");
}
namespace {
// Struct_1404786a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404786a0_p {
    unsigned char _pad_0[0x100];
    unsigned int actorHandle;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404786a0_p) == 0x104, "Struct_1404786a0_p layout");
}
namespace {
// Struct_1404786a0_param1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404786a0_param1 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404786a0_param1) == 0x18, "Struct_1404786a0_param1 layout");
}
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" PathingRequestFly* PathingRequestFly_ctor_f5230(char* self);  // 1404f5230
extern "C" float DAT_141825188;
extern "C" float DAT_1418ce5f0;
extern "C" float DAT_141b5bffc;
namespace {

struct RefObj {
    Struct_1404786a0_vtbl* vtbl;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline RefPtr(RefObj* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }

    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;

    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }

    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct AllocObj {
    char pad[0x128];

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj() {
        PathingRequestFly_ctor_f5230((char*)this);
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}

// sub_140477cd0  name: BGSProcedureOrbit::InitExecState  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IProcedure; 22 of 22 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140477cd0: virtual-check dispatch on context->[8]->[8]; falls back to sub_14045c070 then sub_140496600
char BGSProcedureOrbit::InitExecState(char* context /* src: GUESS (low) */) {
    SKD_FN(140477cd0);
    Struct_140477cd0_outer* outer = (Struct_140477cd0_outer*)((Struct_140477cd0_a2*)context)->execState;  // src: GUESS (medium) (first hop from context)
    char* child = outer->location;  // src: GUESS (medium) (second hop, virtual-checked)
    char flag = 0;  // src: GUESS (medium) (return value of the virtual check)
    if (!child || !(flag = ((IAIWorldLocation*)child)->IsValid())) {
        this->AllocateLocation((Struct_1404696e0*)context, 0, (s64*)&outer->location);
        IAIWorldLocation* retry = (IAIWorldLocation*)outer->location;  // src: GUESS (medium) (re-read after the call) [retyped retry -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
        if (!retry) {
            BGSProcessContext_SetNodeFailed(context);
            return flag;  // src: GUESS (low)
        }
        flag = retry->IsValid();
        if (!flag) {
            BGSProcessContext_SetNodeFailed(context);
            return flag;  // src: GUESS (low)
        }
    }
    return flag;  // src: GUESS (low)
}

// sub_140477d50  name: BGSProcedureOrbit::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureOrbit@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureOrbit)
// sub_140477d50: flag-gated update path; vtable dispatch on a2[1] target, float position math, refcounted release of a2[1][2].
void BGSProcedureOrbit::InitActorLocation(Struct_140477d50* arContext /* name src: FO4_PDB */, char* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(140477d50);
    // flags[0x1e] is a one-shot request bit; consume it and bail out
    if (arVisitor[0x1e]) {
        arVisitor[0x1f] = 0;
        return;
    }
    Struct_140477d50_pathData* pathData = (Struct_140477d50_pathData*)arContext->execState;  // src: GUESS (medium)
    long long pathRef = pathData->pathRef;  // src: GUESS (medium)
    if (!pathRef || !(*(bool (**)(void*))(*(char**)pathRef + 0x90))((void*)pathRef))
        ((void (*)(void*, long long**))(*(const BGSProcedureOrbit_vtbl**)this)->InitExecState)(this, (long long**)arContext);
    long long pathRefNow = pathData->pathRef;  // src: GUESS (low)
    if (pathRefNow && (*(bool (**)(void*))(*(char**)pathRefNow + 0x90))((void*)pathRefNow)) {
        void** target = (void**)pathData->pathRef;  // src: GUESS (medium)
        Actor* actor = (Actor*)(*(long long*)arContext->params);  // src: GUESS (medium)
        float* pos = (*(float* (**)(void*))((char*)*target + 0x38))(target);  // src: GUESS (medium)
        float point[3];  // src: GUESS (medium)
        point[0] = pos[0];
        point[1] = pos[1];
        float z = pos[2];  // src: GUESS (low)
        Struct_140477d50_ctxRef* ctxRef = (Struct_140477d50_ctxRef*)arContext->params;  // src: GUESS (low)
        point[2] = z;
        Struct_140477d50_found* found = (Struct_140477d50_found*)BGSProcedureBase_ParameterArray_GetParam((char*)&this->parameters, 3u, ctxRef->packageData);  // src: GUESS (low)
        float offset;  // src: GUESS (low)
        if (found)
            offset = found->offset;
        else
            offset = 1000.0f;
        point[2] = point[2] + offset;
        TESObjectREFR_SetLocationOnReference(actor, point);
        long long moveFrom = (*(long long (**)(void*))((char*)*target + 0x40))(target);  // src: GUESS (low)
        long long moveTo = (*(long long (**)(void*))((char*)*target + 0x48))(target);  // src: GUESS (low)
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            long long taskQueue = TaskQueueInterface_pInstance;  // src: GUESS (medium)
            float speed = ((float (*)(void*, int))(*(const Actor_vtbl**)(actor))->GetHeading)(actor, 0);  // src: GUESS (low)
            TaskQueueInterface_QueueActorSetPosition((void*)taskQueue, actor, point, speed, 0);
        } else {
            (*(const Actor_vtbl**)(actor))->SetPosition(actor, point, true);
        }
        if ((*(const Actor_vtbl**)(actor))->Get3D2(actor))
            actor->StartFlight(2);
        else
            pathData->shouldStartFlight = 1;
        actor->MoveRefToNewSpace((long long*)moveFrom, (long long*)moveTo);
        // drop the held reference in pathData[2] (refcount release)
        Struct_140477d50_oldRef* oldRef = (Struct_140477d50_oldRef*)pathData->ref;  // src: GUESS (medium)
        if (oldRef) {
            pathData->ref = 0;
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
}

// sub_140477f30  name: BGSProcedureOrbit::InitActorAnimPose  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of IProcedure; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
__int64 BGSProcedureOrbit::InitActorAnimPose(Struct_140477f30* arContext /* name src: FO4_PDB */) {
    SKD_FN(140477f30);
    Struct_140477f30_ret* ret = (Struct_140477f30_ret*)Actor_DoesFly(*(char**)arContext->unk00);  // src: GUESS (low)
    if ((unsigned char)(__int64)ret) {
        // ctx[1] is the object whose flag byte is set on success
        ret = (Struct_140477f30_ret*)arContext->execState;
        *(char*)&ret->initInFlight = 1;
    }
    return (__int64)ret;  // src: GUESS (low)
}

// sub_140477f70  name: BGSProcedureOrbit::Process  // src: LE_MAP (?Process@BGSProcedureOrbit@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureOrbit)
// sub_140477f70: virtual dispatch on a2 object's fields, then range-based helper call on field+0xF8.
__int64 BGSProcedureOrbit::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(140477f70);
    Actor* actor = (Actor*)*(char**)(*arContext);  // src: GUESS (medium)
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium) process pointer checked below
    IAIWorldLocation* target = ((PathRequestRecord*)((Struct_140477f70_arContext*)arContext)->execState)->targetLocation;  // src: GUESS (low) object whose vtable slot 0x90 is queried
    __int64 dispatchResult;  // src: GUESS (low)
    if (!target || (dispatchResult = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)target)->IsValid)(target), !(char)dispatchResult)) {
        dispatchResult = ((__int64 (*)(void*, void**))(*(const BGSProcedureOrbit_vtbl**)this)->InitExecState)(this, arContext);
    }
    if (process) {
        // process level 0-1 takes the sub_140478170 path, 2-3 takes sub_1404786a0 (PathingRequestFly::Process)
        dispatchResult = Actor_GetProcessLevel_af250(actor);  // src: GUESS (low)
        if ((int)dispatchResult >= 0) {
            if ((int)dispatchResult <= 1) {
                return BGSProcedureOrbit_ProcessHigh(this, arContext);
            } else if ((int)dispatchResult <= 3) {
                return BGSProcedureOrbit_ProcessLow(this, arContext);
            }
        }
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_140479060  name: BGSProcedureOrbit::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureOrbit@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureOrbit)
// BGSProcedureOrbit scalar deleting destructor: set vtable, base dtor, optional free (flags & 1).
BGSProcedureOrbit* BGSProcedureOrbit::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140479060);
    *((void**)this) = BGSProcedureOrbit_vftable;
    this->Destruct();
    // bit 0 set: the deleting variant also frees the object
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x38);
    return this;
}

// sub_140478010  name: BGSProcedureOrbit::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureOrbit@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Static-init thunk: registers BGSProcedureOrbit factory into the shared creator table (thread-safe guarded).
// static
void BGSProcedureOrbit::InitSDM() {
    SKD_FN(140478010);
    char* name;  // src: GUESS (low)
    {
        StrTemp t;
        name = (char*)BSFixedString_ctor_b0f90(&t.s, str_Orbit);
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureOrbitParamTypes_ProcedureTypeName, name);
    }
    // per-thread TLS slot base, indexed by the TLS index global
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);  // src: GUESS (medium)
    int* tlsCounter = &tlsBase->initThreadEpoch;  // src: GUESS (low)
    if (BGSProcedureOrbit_InitSDM_guard > *tlsCounter) {
        crt_Init_thread_header(&BGSProcedureOrbit_InitSDM_guard);
        if (BGSProcedureOrbit_InitSDM_guard == -1) {
            if (BGSProcedurePatrol_InitSDM_guard > *tlsCounter) {
                crt_Init_thread_header(&BGSProcedurePatrol_InitSDM_guard);
                if (BGSProcedurePatrol_InitSDM_guard == -1) {
                    crt_memset(BGSProcedurePatrol_InitSDM_static_data_2, 0, 0x1820);
                    BGSProcedurePatrol_InitSDM_static_qword = 0;
                    BGSProcedurePatrol_InitSDM_static_int = 0;
                    BGSProcedurePatrol_InitSDM_static_ptr = BGSProcedurePatrol_InitSDM_static_data;
                    BGSProcedurePatrol_InitSDM_static_qword_2 = 0;
                    crt_atexit(AtExit_ProcedureFactoryList);
                    crt_Init_thread_footer(&BGSProcedurePatrol_InitSDM_guard);
                }
            }
            Opaque_140478010_creatorEntry* creatorEntry = (Opaque_140478010_creatorEntry*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_20;  // src: GUESS (low)
            BSTScatterTable_InsertOrAssign_5c9f0((long long)BGSProcedurePatrol_InitSDM_static_data_2, (long long*)BGSProcedureTyped_BGSProcedureBase_kProcedureOrbitParamTypes_ProcedureTypeName, (long long*)&creatorEntry);
            *(void**)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_20 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_19;
            crt_atexit(StaticObjectAtExitDtor);
            crt_Init_thread_footer(&BGSProcedureOrbit_InitSDM_guard);
            return;
        }
    }
}

// sub_140478170  name: BGSProcedureOrbit::ProcessHigh  // src: LE_MAP (?ProcessHigh@BGSProcedureOrbit@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140478170: one step of the package procedure "orbit": a flying actor (a dragon) circles around a place at a random distance.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureOrbit::ProcessHigh(Struct_140477f70* context /* src: GUESS (high) */) {
    SKD_FN(140478170);
    Actor* const actor = *(Actor**)context->actorSlot;
    PathRequestRecord* const state = (PathRequestRecord*)context->unk08;
    if (!actor->currentProcess) return;
    this->InitExecState();
    if (!Actor_DoesFly((char*)actor)) return;

    if (state->needsFlightStart && actor->Get3D2()) {  // the first step since the game was loaded; src: GUESS (medium)
        state->needsFlightStart = 0;
        actor->StartFlight(2);
        if (void* const old = state->pathRequest) {
            state->pathRequest = nullptr;
            Release(old);
        }
    }
    const unsigned kFlyState = 7 << 18, kCruising = 2 << 18;  // src: COMMONLIB (ActorState::ActorState1)
    if ((actor->actorState1.lifeState & kFlyState) != kCruising) {
        if (Actor_CanFly(actor))
            actor->InitiateGetUpPackage();
        else
            BGSProcessContext_SetNodeFailed((char*)context);
        return;
    }
    if (NeedsNewRound(actor, state, context)) PlanRound(this, context, actor, state);
}

// sub_1404786a0  name: BGSProcedureOrbit::ProcessLow  // src: LE_MAP (?ProcessLow@BGSProcedureOrbit@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1404786a0: updates/spawns an effect object with refcounted smart pointers and TLS alloc tag scope
void BGSProcedureOrbit::ProcessLow(Struct_140477f70* ctx /* src: GUESS (low) */) {
    SKD_FN(1404786a0);
    Actor* actor = (Actor*)(*(char**)ctx->actorSlot);  // src: GUESS (high) passed to Actor::CombatStateActiveChange
    PathRequestRecord* request = (PathRequestRecord*)ctx->unk08;  // src: GUESS (medium) holds effect slot at +0x10 and target at +0x8

    if (actor->currentProcess == nullptr) {
        return;
    }

    ((BGSProcedureBase*)this)->InitExecState();  // class: GUESS (confidence: medium) (read, not recorded)
    if (!Actor_DoesFly((char*)actor)) {
        return;
    }

    if ((actor->actorState1.lifeState & 0x1C0000) != 0x80000) {
        actor->SetFlyState(2, 0, 0);
        return;
    }

    bool keepGoing = true;  // src: GUESS (low) cleared when an existing effect is replaced
    char** effectSlot = (char**)&request->pathRequest;  // src: GUESS (medium) slot that receives the new effect
    if (*effectSlot != nullptr) {
        RefObj** provider = (RefObj**)Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (low)
        RefPtr providerRef(*provider);
        if (providerRef.p) {
            void** evalNode = (void**)(*(void* (**)(RefObj*, void*))(providerRef.p->vtbl)->unk18)(providerRef.p, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
            if (evalNode) {
                RefPtr candidate;  // src: GUESS (low)
                ((void (*)(void*, RefObj**))((const IMovementQueryPathingState_vtbl*)((char*)*evalNode))->GetCurrentRequest)(evalNode, &candidate.p);  // class: GUESS (confidence: medium) (read, not recorded)
                if (candidate.p && (RefObj*)*effectSlot == candidate.p) {
                    if (((unsigned (*)(void*, RefObj**))((const IMovementQueryPathingState_vtbl*)((char*)*evalNode))->DidRequestComplete)(evalNode, &candidate.p) == 1) {  // class: GUESS (confidence: medium) (read, not recorded)
                        keepGoing = false;
                        BGSProcessContext_SetNodeSucceeded(ctx);
                    } else {
                        keepGoing = ((unsigned (*)(void*, RefObj**))((const IMovementQueryPathingState_vtbl*)((char*)*evalNode))->DidRequestFail)(evalNode, &candidate.p) == 1;  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
            }
        }
        if (!keepGoing) {
            return;
        }
    }

    TagScope tag(0x4E);
    char* paramBase = (char*)&((BGSProcedureBase*)this)->parameters;  // src: GUESS (low) base of a parameter table
    Struct_1404786a0_param1* param2 = (Struct_1404786a0_param1*)((char* (*)(char* self, unsigned type, void* arg3))BGSProcedureBase_ParameterArray_GetParam)(paramBase, 2, ((Struct_1404786a0_unk00*)ctx->actorSlot)->parameterContext);  // src: GUESS (medium) lookup type 2
    Struct_1404786a0_param1* param1 = (Struct_1404786a0_param1*)((char* (*)(char* self, unsigned type, void* arg3))BGSProcedureBase_ParameterArray_GetParam)(paramBase, 1, ((Struct_1404786a0_unk00*)ctx->actorSlot)->parameterContext);  // src: GUESS (medium) lookup type 1

    float param2Value = param2 ? param2->unk10 : kFloat_3500;  // src: GUESS (medium)
    float param1Value = param1 ? param1->unk10 : kFloat_3000;  // src: GUESS (medium)

    float minVal = (param1Value < param2Value) ? param1Value : param2Value;  // src: GUESS (medium) range low end
    float maxVal = (param1Value > param2Value) ? param1Value : param2Value;  // src: GUESS (medium) range high end

    char* targetRef = (char*)request->targetLocation;  // src: GUESS (low)
    if (targetRef) {
        Vec3* curPos = (*(Vec3 * (**)(char*))(*(char**)targetRef + 0x38))(targetRef);  // src: GUESS (medium)
        Vec3 pos;  // src: GUESS (medium) spawn position
        pos.x = curPos->x;
        pos.y = curPos->y;
        pos.z = curPos->z;

        float randVal = BSRandom_Float(minVal, maxVal);  // src: GUESS (medium) random value in range
        Struct_1404786a0_param1* param3 = (Struct_1404786a0_param1*)((char* (*)(char* self, unsigned type, void* arg3))BGSProcedureBase_ParameterArray_GetParam)(paramBase, 3, ((Struct_1404786a0_unk00*)ctx->actorSlot)->parameterContext);  // src: GUESS (medium) lookup type 3
        float param3Value = param3 ? param3->unk10 : kFloat_1000;  // src: GUESS (medium)
        pos.z += param3Value;

        RefPtr effect((RefObj*)new AllocObj());  // src: GUESS (medium) newly allocated effect object
        unsigned outTag;  // src: GUESS (low)
        ((Struct_1404786a0_p*)effect.p)->actorHandle = *actor->GetHandle(&outTag);

        {
            RefPtr effectRef(effect.p);  // src: GUESS (low)
            TESForm* targetNode = (TESForm*)(*(void* (**)(char*))(*(char**)targetRef + 0x48))(targetRef);  // src: GUESS (low)
            TESObjectCELL* targetId = (TESObjectCELL*)((*(unsigned long long (**)(char*))(*(char**)targetRef + 0x40))(targetRef));  // src: GUESS (low)
            actor->BuildRequest(&effectRef.p, &pos, targetId, targetNode, randVal, nullptr);  // src: GUESS (low)
        }

        bool spawned;  // src: GUESS (medium) result of Actor::CombatStateActiveChange
        {
            RefPtr refreshRef(effect.p);  // src: GUESS (low)
            spawned = Actor_SetPathfindingGoal_a56b0(actor, (char**)&refreshRef.p);  // src: GUESS (low)
        }

        if (spawned) {
            BSTSmartPointer_PathingRequest_assign(effectSlot, (char*)effect.p);
        }
    } else {
        BGSProcessContext_SetNodeFailed((char*)ctx);
    }
}
