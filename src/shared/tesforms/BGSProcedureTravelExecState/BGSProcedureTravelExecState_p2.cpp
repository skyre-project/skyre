// BGSProcedureTravelExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTravelExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureTravelExecState.cpp.
#include "types/PathingRequest.h"
#include "types/_enums.h"
#include "types/NiRefObject.h"
#include "types/NiPoint3.h"
#include "types/Struct_140463800.h"
#include "types/IAIWorldLocation.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14209fe00;
extern "C" float DAT_14209fe18;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char BGSProcedureBase_MountOrDismountHorse(char** self, char abMount);  // 14045c650
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" bool Actor_IsPathValid(Actor* self);  // 1406a6920
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" void AIProcess_SetLastSeenLocation(char* a, char* b);  // 1406f1360
extern "C" float* AIProcess_GetLastSeenLocation(AIProcess* self);  // 1406f1390
extern "C" unsigned* AIProcess_GetOccupiedFurniture(AIProcess* self, unsigned* out);  // 140725300
namespace {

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

struct PathGoal {
    char pad[0x100];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline PathGoal() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

struct TESRef {
    char* p;
    __forceinline TESRef() : p(nullptr) {}
    __forceinline ~TESRef() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rc)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

}

namespace travel {

const unsigned int kPathingTag = 0x4E;  // of the memory
const unsigned int kMustComplete = 1 << 2;  // src: COMMONLIB (PACKAGE_DATA::GeneralFlag)

struct Destination : IAIWorldLocation {  // names of its functions; src: LE_MAP (the vtable of BGSAIWorldLocationRefRadius)
    template <class Function>
    __forceinline Function Slot(unsigned int index) { return (Function)(*(void***)this)[index]; }
    __forceinline float PlaceRefDistanceSqFrom(Actor* actor) { return Slot<float (*)(Destination*, Actor*)>(4)(this, actor); }
    __forceinline bool PlaceHas(Actor* actor) { return Slot<bool (*)(Destination*, Actor*)>(5)(this, actor); }
    __forceinline float PlaceOrientation() { return Slot<float (*)(Destination*)>(6)(this); }
    __forceinline NiPoint3* PlaceLocationCoord() { return Slot<NiPoint3* (*)(Destination*)>(7)(this); }
    __forceinline TESObjectCELL* PlaceParentCell() { return Slot<TESObjectCELL* (*)(Destination*)>(8)(this); }
    __forceinline TESForm* PlaceWorldSpace() { return Slot<TESForm* (*)(Destination*)>(9)(this); }
    __forceinline float PlaceRadius() { return Slot<float (*)(Destination*)>(10)(this); }
    __forceinline bool ShouldOrientAtEnd() { return Slot<bool (*)(Destination*)>(12)(this); }
    __forceinline unsigned int* GetRef(unsigned int* handle) { return Slot<unsigned int* (*)(Destination*, unsigned int*)>(17)(this, handle); }  // src: GUESS
};

struct RequestPointer {  // BSTSmartPointer<PathingRequest>
    PathingRequest* p;
    __forceinline RequestPointer() : p(nullptr) {}
    __forceinline explicit RequestPointer(PathingRequest* request) : p(request) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
    }
    __forceinline ~RequestPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            (*(PathingRequest_vtbl**)p)->__vecDelDtor(p, 1);
    }
};

__forceinline void RequestPath(Actor* actor, Destination* place, float radius, PathingRequest*& request) {
    BSTSmartPointer_PathingRequest_assign((char**)&request, (char*)new PathGoal());
    RequestPointer filled(request);
    TESForm* const world = place->PlaceWorldSpace();
    TESObjectCELL* const cell = place->PlaceParentCell();
    actor->BuildRequest(&filled.p, place->PlaceLocationCoord(), cell, world, radius, nullptr);
}

__forceinline bool SetGoal(Actor* actor, PathingRequest* request) {
    RequestPointer goal(request);
    return Actor_SetPathfindingGoal_a56b0(actor, (char**)&goal.p);
}

__forceinline float DistanceSquared(const float* from, const NiPoint3& to) {
    const float x = from[0] - to.x, y = from[1] - to.y, z = from[2] - to.z;
    return x * x + y * y + z * z;
}

// The actor is on the way. Has the destination moved since they set out, or did they end up too far from it?
__forceinline void FollowDestination(Actor* actor, Destination* place, float radius, bool isPathComplete,
                                     PathingRequest*& request, char*** context, char mayRide) {
    AIProcess* const process = actor->currentProcess;
    unsigned int handle;
    TESRef reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(place->GetRef(&handle), &reference.p);
    const bool isActor = reference.p && ((TESForm*)reference.p)->formType == FormType::kActorCharacter;
    const float allowed = isActor ? fAIMoveDistanceToRecalcTravelToActor : fAIMoveDistanceToRecalcTravelPath;
    NiPoint3* const now = place->PlaceLocationCoord();
    const float* const before = AIProcess_GetLastSeenLocation(process);
    const float moved = before ? DistanceSquared(before, *now) : 0.0f;
    const bool isTooFar = moved > allowed * allowed || (place->PlaceRefDistanceSqFrom(actor) > radius * radius && isPathComplete);
    if (!isTooFar || BGSProcedureBase_MountOrDismountHorse((char**)context, mayRide))
        return;
    TagScope tag(kPathingTag);
    RequestPath(actor, place, radius, request);
    AIProcess_SetLastSeenLocation((char*)process, (char*)now);
    SetGoal(actor, request);
}

}  // namespace travel

// sub_1404893d0  name: BGSProcedureTravelExecState::ProcessMiddleHigh  // src: LE_MAP (?ProcessMiddleHigh@BGSProcedureTravelExecState@@IAEXAAVBGSProcessContext@@_N@Z, matched by hand, confidence: high: the function between ProcessHigh and ProcessLow in the object; same arguments (context, bool))
// One step of a journey, for an actor who is not quite near the player: set out, set out again if the destination has moved too far, and stop on arrival.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureTravelExecState::ProcessMiddleHigh(char*** processContext /* src: GUESS (medium) */ /* the BGSProcessContext */, char allowRepath /* src: GUESS (medium) */) {
    SKD_FN(1404893d0);
    using namespace travel;
    Actor* const actor = (Actor*)((Struct_140463800*)*processContext)->actor;
    Destination* const& place = (Destination* const&)this->destination;
    this->newPackage = false;  // bNewPackage
    AIProcess* const process = actor->currentProcess;
    if (!process) return;
    TESPackage* const package = process->GetPackageThatIsRunning();
    if (!package) return;

    const float radius = place->PlaceRadius();
    bool isPathComplete = true;
    bool hasPathFailed = false;
    uint8_t& isAtDestination = this->atDestination;
    if (isAtDestination && place->PlaceHas(actor)) {
        RequestPointer dropped;
        dropped.p = this->request;
        this->request = nullptr;
    } else {
        isAtDestination = false;
        RequestPointer current;
        Actor_GetCurrentPathingRequest(actor, &current.p);
        if (this->request && this->request == current.p) {
            isPathComplete = Actor_IsPathingComplete(actor);
            hasPathFailed = Actor_DidPathingFail(actor);
            Actor_IsPathValid(actor);
            isAtDestination = isPathComplete && !hasPathFailed;
        }
    }

    if (!isAtDestination && (this->newPackage || (isPathComplete && !hasPathFailed))) {
        if (Actor_IsInSittingSleepingState(actor, 0)) {
            actor->InitiateGetUpPackage();
            return;
        }
        if (!BGSProcedureBase_MountOrDismountHorse((char**)processContext, allowRepath)) {
            TagScope tag(kPathingTag);
            RequestPath(actor, place, radius, this->request);
        }
        if (!SetGoal(actor, this->request)) return;
    }

    unsigned int furniture;
    TESRef seat;  // not used
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetOccupiedFurniture(process, &furniture), &seat.p);
    if (isAtDestination || hasPathFailed) {
        if (place->ShouldOrientAtEnd()) actor->SetHeading(place->PlaceOrientation());
        ((void (*)(Actor*, float))Actor_StopMoving)(actor, kFloat_1_copy10);
        if (isAtDestination || !(package->packData.packFlags & kMustComplete)) BGSProcessContext_SetNodeSucceeded(processContext);
    } else if (Actor_IsInSittingSleepingState(actor, 0)) {
        actor->InitiateGetUpPackage();
    } else {
        FollowDestination(actor, place, radius, isPathComplete, this->request, processContext, allowRepath);
    }
}
