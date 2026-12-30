// BGSProcedureShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureShout.h
#include "types/AutoRegisterCreator.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSHandleRefObject.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_1404838c0.h"
#include "types/PathingRequestFlee.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/Actor.h"
#include "types/Struct_14045c650.h"
#include "types/BGSProcedureShout.h"
#include "types/BGSAIWorldLocationRefRadius.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/AIProcess.h"
#include "types/BGSProcedureShoutExecState.h"
#include "types/MagicCaster.h"
#include "types/NiAVObject.h"
#include "types/TESShout.h"
#include "global_names.h"  // global names
#include "types/Struct_1404696e0.h"
#include "types/Struct_14046f1f0.h"

namespace {
// Struct_140483950_args: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140483950_args {
    unsigned char _pad_0[0xF8];
    unsigned long long currentProcess;  // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140483950_args_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140483950_args_b {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140483b70_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140483b70_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

// Opaque_140483950_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483950_root;

namespace {
// Struct_140483800_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140483800_owner {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140483800_owner) == 0x100, "Struct_140483800_owner layout");
}

namespace {
// Struct_140483950_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140483950_found {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140483950_found) == 0x10, "Struct_140483950_found layout");
}

namespace {
// Struct_1404838c0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404838c0_source {
    unsigned char _pad_0[0x18];
    void* checkObj;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404838c0_source) == 0x20, "Struct_1404838c0_source layout");
}

namespace {
// Struct_140483950_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140483950_ctx {
    unsigned char _pad_0[0x18];
    void* helper;                        // 18  src: GUESS (low)
    void* travelExecState;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140483950_ctx) == 0x28, "Struct_140483950_ctx layout");
}

namespace {
// Struct_140483800_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140483800_state {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    void* handler;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    void* unk38;                        // 38
    unsigned int actorHandle;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140483800_state) == 0x48, "Struct_140483800_state layout");
}
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" __int64 BGSVisitProceduresInitActorLocation_SetInitialLocation(void* self, void* source);  // 1404964b0
typedef unsigned long long u64;
extern "C" char DAT_1431ec978[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" int Actor_GetProcessLevel_af250(void* obj);  // 1406af250
extern "C" void* BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned edx, u64 r8);  // 14045c380
extern "C" char BGSProcedureTravelExecState_Init(void* a, BGSAIWorldLocationRefRadius* b);  // 1404884f0
extern "C" void BGSProcedureTravelExecState_Process(void* a, void* b, unsigned c);  // 140488530
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418d0110[];
namespace {
// Struct_140483b70_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140483b70_base {
    unsigned char _pad_0[0xA8];
    char* shouts;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140483b70_base) == 0xB0, "Struct_140483b70_base layout");
}
// Opaque_140483b70_creator: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483b70_creator;
// Opaque_140483b70_package: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483b70_package;
// Opaque_140483b70_shoutRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483b70_shoutRef;
namespace {
// Struct_140483b70_shouts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140483b70_shouts {
    unsigned char _pad_0[0x10];
    void* shouts;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int shoutCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140483b70_shouts) == 0x28, "Struct_140483b70_shouts layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" int TESShout_GetHighestVariation(void* shout);  // 140387e20
extern "C" float GetShortestAngleDifference(float a, float b);  // 1404728f0
extern "C" void BGSProcessContext_SetNodeSucceeded(char* context);  // 1404965e0
extern "C" bool TESPackage_FormMatchesPackageObjectType(void* form, int type);  // 14049dca0
extern "C" int TESPackage_GetObjectTypeFromForm(void* form);  // 14049e030
extern "C" unsigned int PackageTarget_GetTargType(char* dataRef);  // 1404a5b10
extern "C" unsigned long long PackageTarget_GetTargObject(char* dataRef);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* dataRef);  // 1404a5b40
extern "C" unsigned char Actor_GetRequiresIdleStop(char* actor);  // 140673d00
extern "C" void Actor_ClearLookAtTarget(void* actor);  // 1406a6c90
extern "C" unsigned int Actor_GetCurrentVoiceState(char* actor);  // 1406d9250
extern "C" void* AIProcess_SetPickNewIdle(AIProcess* self, char value);  // 1406f1280
extern "C" void AIProcess_SetScriptHeadtrackTarget(char* process, char* target);  // 1406fe730
extern "C" void AIProcess_SetMiddleHigh_PreventCombat(char* process, char* value);  // 140727d90
extern "C" float* CombatUtilities_GetTargetAttackLocation(float* out, TESObjectREFR* obj, int mode);  // 140866d90
extern "C" void CombatUtilities_GetAimAnglesFromVector(float* v, float* out1, float* out2);  // 14086b8b0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" unsigned int DAT_1417ed6c0[4];
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420a0688;
extern "C" float DAT_1420a06a0;
extern "C" float DAT_1420a06b8;
extern "C" float DAT_1420a06d0;
extern "C" float DAT_1420a0e80;
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_1431a5730;
namespace {

// Values of BGSProcedureShoutExecState::shoutState; src: GUESS (medium) (how this function moves between them)
enum ShoutState {
    kShoutState_WaitForIdle = 0,
    kShoutState_Position = 1,
    kShoutState_Starting = 2,
    kShoutState_Shouting = 3,
    kShoutState_Finishing = 4,
    kShoutState_NoTarget = 5,
    kShoutState_NoShoutChosen = 6,
    kShoutState_NoShoutFound = 7,
};

// Values of BGSProcedureShoutExecState::shoutPosition; src: GUESS (medium)
enum ShoutPosition {
    kShoutPosition_Moving = 0,
    kShoutPosition_Turning = 1,
    kShoutPosition_Blocked = 2,
    kShoutPosition_Ready = 3,
};

// ShoutContext: what BGSProcessContext holds for this function; src: SHAPE (class not known)
struct ShoutContextInfo {
    Actor* actor;                       // 00
    void* owner;                        // 08
    void* package;                      // 10
    unsigned char _pad_18[0x18];
    float deltaTime;  // 30
    unsigned char _pad_34[0x4];
};
struct ShoutContext {
    ShoutContextInfo* info;             // 00
    BGSProcedureShoutExecState* state;  // 08
};
static_assert(sizeof(ShoutContextInfo) == 0x38, "ShoutContextInfo layout");

// PackageParam: a package parameter as sub_14045c380 returns it; src: SHAPE (class not known)
struct PackageParam {
    void* vtbl;                         // 00
    unsigned char flags;                // 08  bit 1 = the bool value
    unsigned char _pad_9[0x7];
    char* dataRef;  // 10
};
static_assert(sizeof(PackageParam) == 0x18, "PackageParam layout");

// HandleEntry: one 0x10-byte slot of the loaded actor table; src: SHAPE (class not known)
struct HandleEntry {
    unsigned char _pad_0[0x4];
    unsigned int handle;                // 04
    void* next;                         // 08  null = free slot
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry layout");

struct LoadedReferences {
    unsigned char _pad_0[0x14C];
    unsigned int actorCapacity;  // 14C
    unsigned char _pad_150[0x18];
    HandleEntry* actorEntries;  // 168
};
static_assert(sizeof(LoadedReferences) == 0x170, "LoadedReferences layout");

typedef bool (*ActorTestFn)(void* self, void* ref);
typedef bool (*TestFn)(void* self);

__forceinline void** VTable(void* object) { return *(void***)object; }

__forceinline void ReleaseRef(char* ref) {
    char* handleRef = ref + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)handleRef)->_refCount, -1) - 1) & 0x3FF) == 0)
        ((void (*)(char*))((const BSHandleRefObject_vtbl*)(VTable(handleRef)))->DeleteThis)(handleRef);  // class: GUESS (confidence: medium) (read, not recorded)
}

// NiPointer to a reference, filled by the handle lookup
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p)
            ReleaseRef(p);
    }
};

__forceinline float Abs(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_loadu_ps((const float*)kMask_AllA)));
}

__forceinline bool ParamIsTrue(void* params, unsigned index, void* package) {
    return (((PackageParam*)((void* (*)(void* params, unsigned index, void* package))BGSProcedureBase_ParameterArray_GetParam)(params, index, package))->flags >> 1) & 1;
}

// The time in the current state, +0x3C; src: GUESS (high) (frame time is added to it)
__forceinline float& StateTime(BGSProcedureShoutExecState* state) {
    return ((float*)&state->unk38)[1];
}

__forceinline bool DestinationReady(BGSProcedureShoutExecState* state) {
    return state->shoutLocation && ((TestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsValid)(state->shoutLocation);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline HandleEntry* SkipFree(HandleEntry* entry, HandleEntry* end) {
    while (entry < end && !entry->next)
        ++entry;
    return entry;
}

// Is another living actor, nearer than the target, inside the cone the shout goes through?
__forceinline bool IsShoutBlocked(Actor* actor, char* target, float degToRad) {
    float targetDistanceSq = actor->GetDistanceSqFromReference((TESObjectREFR*)target, false, false);
    LoadedReferences* loaded = (LoadedReferences*)pLoadedReferenceCollection;
    if (!loaded->actorEntries)
        return false;
    HandleEntry* end = loaded->actorEntries + loaded->actorCapacity;
    for (HandleEntry* entry = SkipFree(loaded->actorEntries, end); entry != end; entry = SkipFree(entry + 1, end)) {
        unsigned int handle = entry->handle;
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
        Actor* other = ((TESObjectREFR*)ref.p)->formType == 0x3E ? (Actor*)ref.p : nullptr;
        if (!other || other == actor || (char*)other == target || (other->formFlags & 0x800) || other->IsDead(false))
            continue;
        float offset[3];
        offset[0] = other->data.location.x - actor->data.location.x;
        offset[1] = other->data.location.y - actor->data.location.y;
        offset[2] = other->data.location.z - actor->data.location.z;
        if (!(offset[1] * offset[1] + offset[0] * offset[0] + offset[2] * offset[2] < targetDistanceSq))
            continue;
        float angle = NiPoint3_GetZAngleFromVector(offset);
        angle -= actor->GetHeading(false);
        if (angle < 0.0f) {
            if (angle <= kFloat_Neg3p141593)
                angle += kFloat_6p283185;
        } else if (angle > kFloat_3p141593) {
            angle = kFloat_6p283185 - angle;
        }
        if (fAIAimBlockedToleranceDegrees * degToRad > Abs(angle))
            return true;
    }
    return false;
}

__forceinline MagicCaster* ShoutCaster(Actor* actor) {
    return ((MagicCaster * (*)(Actor*, int))((const Actor_vtbl*)(VTable(actor)))->GetMagicCaster)(actor, 2);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
struct BGSProcedureTravelExecState;
namespace {
}
// Opaque_1404847a0_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404847a0_mgr;
namespace {
// Struct_1404847a0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404847a0_found {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1404847a0_found) == 0x10, "Struct_1404847a0_found layout");
}
namespace {
// Struct_1404847a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404847a0_node {
    unsigned char _pad_0[0x18];
    void* location;                        // 18  src: GUESS (medium)
    void* travelExecState;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404847a0_node) == 0x28, "Struct_1404847a0_node layout");
}
typedef unsigned long long u64;

// sub_140483800  name: BGSProcedureShout::InitExecState  // src: LE_MAP (?InitExecState@BGSProcedureShout@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0x9 of BGSProcedureShout)
// sub_140483800: conditional init of object at args[1] (fields +0x10..+0x40), with fallback via sub_140496600.
void* BGSProcedureShout::InitExecState(char** args /* src: GUESS (low) */) {
    SKD_FN(140483800);
    char* ret = *args;  // src: GUESS (low)
    Struct_140483800_owner* owner = (Struct_140483800_owner*)*(char**)ret;  // src: GUESS (low)
    if (owner->currentProcess) {
        Struct_140483800_state* state = (Struct_140483800_state*)args[1];  // src: GUESS (medium)
        IAIWorldLocation* handler = (IAIWorldLocation*)state->handler;  // src: GUESS (low)
        if (!handler || (ret = (char*)(((unsigned long long (*)(char*))(*(const IAIWorldLocation_vtbl**)handler)->IsValid)((char*)handler)), !(unsigned char)(size_t)ret)) {
            unsigned slot;  // src: GUESS (medium)
            state->actorHandle = *Actor_GetActorHandle((char*)owner, &slot);
            state->unk28 = 0;
            state->unk38 = 0;
            state->unk10 = 3;
            this->AllocateLocation((Struct_1404696e0*)args, 0, (s64*)&state->handler);
            IAIWorldLocation* handler2 = (IAIWorldLocation*)state->handler;  // src: GUESS (low)
            if (!handler2) {
                ret = (char*)((void* (*)(char*))BGSProcessContext_SetNodeFailed)((char*)args);
                return ret;  // src: GUESS (low)
            }
            ret = (char*)(((unsigned long long (*)(char*))(*(const IAIWorldLocation_vtbl**)handler2)->IsValid)((char*)handler2));
            if (!(unsigned char)(size_t)ret) {
                ret = (char*)((void* (*)(char*))BGSProcessContext_SetNodeFailed)((char*)args);
                return ret;  // src: GUESS (low)
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1404838c0  name: BGSProcedureShout::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureShout@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureShout)
// sub_1404838c0: dispatch on a2->+8->+0x18 virtual check, then vtbl+0x48 or sub_1404964b0.
// body: MUDCRAB (unmapped/support/Function_4838c0.cpp)
void BGSProcedureShout::InitActorLocation(Struct_1404838c0* context /* src: GUESS (low) */, void* target /* src: GUESS (low) */) {
    SKD_FN(1404838c0);
    Struct_1404838c0_source* source = (Struct_1404838c0_source*)context->unk08;  // src: GUESS (low) -- context+8 holds the source record
    void* checkObj = source->checkObj;  // src: GUESS (medium) -- object checked by vfunc 0x90
    // Fall back to this's vfunc 9 unless the source object's check passes.
    if (!checkObj || !(*(bool (**)(void*))(*(char**)checkObj + 0x90))(checkObj))
        ((__int64 (*)(void*, void*))(*(const BGSProcedureShout_vtbl**)this)->InitExecState)(this, context);
    void* checkObj2 = source->checkObj;  // src: GUESS (medium) -- reloaded after the virtual call
    if (checkObj2 && (*(bool (**)(void*))(*(char**)checkObj2 + 0x90))(checkObj2))
        BGSVisitProceduresInitActorLocation_SetInitialLocation(target, source->checkObj);
}

// sub_140483950  name: BGSProcedureShout::Process  // src: LE_MAP (?Process@BGSProcedureShout@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureShout)
// sub_140483950: guarded dispatch on object state, lazy-creates helper via sub_14045d070 and invokes sub_140488530.
char BGSProcedureShout::Process(void** args /* src: GUESS (low) */) {
    SKD_FN(140483950);
    unsigned long long state = (unsigned long long)args[0];  // src: GUESS (low)
    if (((Struct_140483950_args*)(*(void**)args[0]))->currentProcess) {
        int guard = Actor_GetProcessLevel_af250(*(void**)args[0]);  // src: GUESS (low)
        if (!guard) {
            this->ProcessHigh(args);
            return 0;
        }
        state = (unsigned)(guard - 1);
        // Only process levels 1-3 take the dispatch path below.
        if ((unsigned)(guard - 1) <= 2) {
            Struct_14045c650* obj = (Struct_14045c650*)args[0];  // src: GUESS (low)
            Actor* firstQword = (Actor*)obj->actor;  // src: GUESS (low)
            state = (unsigned long long)obj;
            if (firstQword->currentProcess) {
                Struct_140483950_ctx* ctx = (Struct_140483950_ctx*)((Struct_140483950_args_b*)args)->execState;  // src: GUESS (low)
                IAIWorldLocation* helper = (IAIWorldLocation*)ctx->helper;  // src: GUESS (low)
                // Ensure the context's helper is ready before dispatching.
                if (!helper || !helper->IsValid())
                    ((void (*)(void*, void**))(*(const BGSProcedureShout_vtbl**)this)->InitExecState)(this, args);
                Struct_140483950_found* found = (Struct_140483950_found*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 4u, (unsigned long long)obj->packageData);  // src: GUESS (low)
                state = (unsigned long long)found;
                if (!found || (state = found->flags >> 1, (state & 1) == 0)) {
                    state = ((IAIWorldLocation*)ctx->helper)->IsInSameSpaceAs((void*)firstQword);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (!(char)state) {
                        BGSProcedureTravelExecState* cached = (BGSProcedureTravelExecState*)ctx->travelExecState;  // src: GUESS (low)
                        if (!cached) {
                            // Lazily create the helper object and cache it in the context.
                            BGSProcedureTravelExecState* created = 0;  // src: GUESS (low) [retyped created -> BGSProcedureTravelExecState: GUESS (confidence: low), read off the code]
                            Opaque_140483950_root* root = (Opaque_140483950_root*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                            u64 newObj = BSTScatterTable_Lookup_5d070((char*)root, (u64*)BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName);  // src: GUESS (low)
                            if (newObj)
                                created = (BGSProcedureTravelExecState*)((unsigned long long (*)(void*))(*(const AutoRegisterCreator_vtbl**)newObj)->Create)((void*)newObj);
                            BGSAIWorldLocationRefRadius* owner = (BGSAIWorldLocationRefRadius*)ctx->helper;  // src: GUESS (low)
                            ctx->travelExecState = created;
                            state = (char)created->BGSProcedureTravelExecState::Init(owner);
                            cached = (BGSProcedureTravelExecState*)ctx->travelExecState;
                        }
                        if (cached)
                            BGSProcedureTravelExecState_Process(cached, args, 0);
                    }
                }
            }
        }
    }
    return state;
}

// sub_1404852f0  name: BGSProcedureShout::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureShout@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureShout)
BGSProcedureShout* BGSProcedureShout::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404852f0);
    *((void**)this) = BGSProcedureShout_vftable;
    this->Destruct();
    // bit 0 requests freeing the object (size 0x38)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140483b70  name: BGSProcedureShout::ProcessHigh  // src: LE_MAP (?ProcessHigh@BGSProcedureShout@@IBEXAAVBGSProcessContext@@@Z; BGSProcedureShout::Process calls it for process level 0)
// sub_140483b70: the AI package procedure that makes an actor shout at a target: picks the shout and the target, walks or
// turns until the target is in front and no other actor stands in the way, then starts the shout and waits for it to end.
void BGSProcedureShout::ProcessHigh(void* context__p) {
    SKD_FN(140483b70);
    ShoutContext* context = (ShoutContext*)context__p;
    BGSProcedureShoutExecState* state = context->state;
    Actor* actor = context->info->actor;
    AIProcess* process = actor->currentProcess;
    void* params = &this->parameters;
    float degToRad = kFloat_0p01745329;
    RefPtr lookTarget;  // the target to face at the end, when both it and the actor are inside the shout location

    if (state->shoutState == kShoutState_Finishing) {
        RefPtr target;
        BSPointerHandleManagerInterface_GetSmartPointer(&state->targetHandle, &target.p);
        if (((ActorTestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsInSameSpaceAs)(state->shoutLocation, actor) &&  // class: GUESS (confidence: medium) (read, not recorded)
            ((ActorTestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsInSameSpaceAs)(state->shoutLocation, target.p) && target.p) {  // class: GUESS (confidence: medium) (read, not recorded)
            _InterlockedIncrement((volatile long*)&((Struct_140483b70_p*)target.p)->refCount[0]);
            lookTarget.p = target.p;
        }
        unsigned int castState = Actor_GetCurrentVoiceState((char*)actor);
        if (castState == 0 || castState == 6)
            BGSProcessContext_SetNodeSucceeded((char*)context);
    } else {
        if (!process) {
            Actor_ClearLookAtTarget(actor);
            AIProcess_SetScriptHeadtrackTarget((char*)process, nullptr);
            return;
        }
        bool holdPosition = false;  // package parameter 4
        PackageParam* holdParam = (PackageParam*)((void* (*)(void* params, unsigned index, void* package))BGSProcedureBase_ParameterArray_GetParam)(params, 4, context->info->package);
        if (holdParam)
            holdPosition = (holdParam->flags >> 1) & 1;
        if (holdPosition) {
            actor->boolBits &= ~0x400000u;
        } else {
            actor->boolBits |= 0x400000u;
            if (Actor_GetRequiresIdleStop((char*)actor))
                process->StopCurrentIdle(actor, 1);
        }
        AIProcess_SetPickNewIdle(process, 0);
        unsigned int sitState = *(unsigned int*)&actor->actorState1 & 0x3C000;
        if (!holdPosition && (sitState == 0xC000 || sitState == 0x1C000)) {
            actor->InitiateGetUpPackage();
            Actor_ClearLookAtTarget(actor);
            AIProcess_SetScriptHeadtrackTarget((char*)process, nullptr);
            return;
        }

        Opaque_140483b70_package* package = (Opaque_140483b70_package*)context->info->package;
        if (!DestinationReady(state))
            ((void (*)(void*, void*))((const BGSProcedureShout_vtbl*)(VTable(this)))->InitExecState)(this, context);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!DestinationReady(state)) {
            BGSProcessContext_SetNodeFailed((char*)context);
            Actor_ClearLookAtTarget(actor);
            AIProcess_SetScriptHeadtrackTarget((char*)process, nullptr);
            return;
        }

        if (!state->shout && !state->shoutObjectType) {
            // Package parameter 1: the shout itself, or the kind of shout to use.
            Opaque_140483b70_shoutRef* shoutRef = (Opaque_140483b70_shoutRef*)((PackageParam*)((void* (*)(void* params, unsigned index, void* package))BGSProcedureBase_ParameterArray_GetParam)(params, 1, package))->dataRef;
            switch (PackageTarget_GetTargType((char*)shoutRef)) {
            case 1: {
                TESShout* shout = (TESShout*)PackageTarget_GetTargObject((char*)shoutRef);
                if (shout && ((TESForm*)shout)->formType == 0x77) {
                    state->shout = shout;
                    state->shoutObjectType = TESPackage_GetObjectTypeFromForm(shout);
                }
                break;
            }
            case 2:
                state->shout = nullptr;
                state->shoutObjectType = PackageTarget_GetTargObjectType((char*)shoutRef);
                break;
            case 0:
            case 3:
            case 4:
                BGSProcessContext_SetNodeFailed((char*)context);
                break;
            }
            if (!state->shout && !state->shoutObjectType) {
                state->shoutState = kShoutState_NoShoutChosen;
                Actor_ClearLookAtTarget(actor);
                AIProcess_SetScriptHeadtrackTarget((char*)process, nullptr);
                return;
            }
        }

        RefPtr target;
        BSPointerHandleManagerInterface_GetSmartPointer(&state->targetHandle, &target.p);
        if (!target.p) {
            // Package parameter 2: the target selector; try its choices until one gives a handle.
            void* selectContext[2] = {actor, context->info->owner};
            char* param = (char*)((void* (*)(void* params, unsigned index, void* package))BGSProcedureBase_ParameterArray_GetParam)(params, 2, package);
            char* selector = param ? param - 8 : nullptr;
            typedef unsigned int* (*SelectFn)(void*, unsigned int*, void**);
            unsigned int handle;
            state->targetHandle = *((SelectFn)((const IAIWorldLocation_vtbl*)(VTable(selector)))->GetRefDistanceSqFrom)(selector, &handle, selectContext);  // class: GUESS (confidence: low) (read, not recorded)
            while (state->targetHandle == BSUntypedPointerHandle_16_10_hNull && ((TestFn)((const IAIWorldLocation_vtbl*)(VTable(selector)))->GetParentCell)(selector)) {  // class: GUESS (confidence: low) (read, not recorded)
                ((void (*)(void*))((const IAIWorldLocation_vtbl*)(VTable(selector)))->GetWorldSpace)(selector);  // class: GUESS (confidence: low) (read, not recorded)
                state->targetHandle = *((SelectFn)((const IAIWorldLocation_vtbl*)(VTable(selector)))->GetRefDistanceSqFrom)(selector, &handle, selectContext);  // class: GUESS (confidence: low) (read, not recorded)
            }
            BSPointerHandleManagerInterface_GetSmartPointer(&state->targetHandle, &target.p);
        }

        if (!target.p) {
            state->shoutState = kShoutState_NoTarget;
        } else {
            unsigned int targetHandle = state->targetHandle;
            process->SetTarget(actor, &targetHandle);
            if (((ActorTestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsInSameSpaceAs)(state->shoutLocation, actor) &&  // class: GUESS (confidence: medium) (read, not recorded)
                ((ActorTestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsInSameSpaceAs)(state->shoutLocation, target.p)) {  // class: GUESS (confidence: medium) (read, not recorded)
                _InterlockedIncrement((volatile long*)&((Struct_140483b70_p*)target.p)->refCount[0]);
                lookTarget.p = target.p;
            }

            if (holdPosition || ((ActorTestFn)((const IAIWorldLocation_vtbl*)(VTable(state->shoutLocation)))->IsRefAt)(state->shoutLocation, actor)) {  // class: GUESS (confidence: medium) (read, not recorded)
                state->shoutPosition = kShoutPosition_Ready;
            } else {
                // Not at the shout location yet: run a travel procedure to it.
                if (!state->travelState) {
                    void* travel = nullptr;
                    Opaque_140483b70_creator* creator = (Opaque_140483b70_creator*)BSTScatterTable_Lookup_5d070((char*)BGSProcedureTreeExecStateFactory_QInstance(), &(*(unsigned long long*)&BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName));
                    if (creator)
                        travel = ((void* (*)(void*))((const AutoRegisterCreator_vtbl*)(VTable(creator)))->Create)(creator);  // class: GUESS (confidence: medium) (read, not recorded)
                    state->travelState = travel;
                    ((long long (*)(void* travelState, void* destination))BGSProcedureTravelExecState_Init)(travel, state->shoutLocation);
                }
                if (state->travelState)
                    ((long long (*)(void* travelState, void** context, unsigned char rideHorse))BGSProcedureTravelExecState_Process)(state->travelState, (void**)context, 0);
                state->shoutPosition = kShoutPosition_Moving;
            }

            if (!state->shout && state->shoutObjectType == 0x1C) {
                // Any shout of the actor's own spell list will do.
                Struct_140483b70_base* base = (Struct_140483b70_base*)actor->data.objectReference;
                for (unsigned int i = 0;; ++i) {
                    Struct_140483b70_shouts* shouts = (Struct_140483b70_shouts*)base->shouts;  // src: GUESS (low) (shout list of the actor base)
                    if (!shouts || i >= shouts->shoutCount)
                        break;
                    void* shout = ((void**)shouts->shouts)[i];
                    if (TESPackage_FormMatchesPackageObjectType(shout, 0x1C)) {
                        state->shout = (TESShout*)shout;
                        break;
                    }
                }
            }

            if (!state->shout) {
                state->shoutState = kShoutState_NoShoutFound;
            } else {
                bool avoidOthers = ParamIsTrue(params, 3, package);
                actor->SetSelectedPower((long long*)state->shout);
                if (lookTarget.p) {
                    if (holdPosition) {
                        // The actor does not turn: count how long the target stays in front of the voice node.
                        MagicCaster* caster = ShoutCaster(actor);
                        NiAVObject* node = caster ? ((NiAVObject * (*)(void*))((const MagicCaster_vtbl*)(VTable(caster)))->GetMagicNode)(caster) : nullptr;  // class: GUESS (confidence: medium) (read, not recorded)
                        if (node) {
                            float aim[4];
                            float toTarget[3];
                            float targetPitch, targetYaw, nodePitch, nodeYaw, nodeRoll;
                            CombatUtilities_GetTargetAttackLocation(aim, (TESObjectREFR*)lookTarget.p, 3);
                            toTarget[0] = aim[0] - node->world.translate.x;
                            toTarget[1] = aim[1] - node->world.translate.y;
                            toTarget[2] = aim[2] - node->world.translate.z;
                            CombatUtilities_GetAimAnglesFromVector(toTarget, &targetPitch, &targetYaw);
                            NiMatrix3_ToEulerAnglesZXY((float*)&node->world.rotate, &nodePitch, &nodeYaw, &nodeRoll);
                            float pitchError = Abs(GetShortestAngleDifference(targetPitch, nodePitch));
                            float yawError = Abs(GetShortestAngleDifference(targetYaw, nodeYaw));
                            if (pitchError > fAIShoutToleranceDegrees || yawError > fAIShoutToleranceDegrees) {
                                float time = StateTime(state) - context->info->deltaTime;
                                StateTime(state) = time > 0.0f ? time : 0.0f;
                            } else {
                                unsigned int castState = Actor_GetCurrentVoiceState((char*)actor);
                                if (state->shoutState != kShoutState_Starting || (castState != 0 && castState != 6)) {
                                    float time = context->info->deltaTime + StateTime(state);
                                    StateTime(state) = time < fAIShoutMinAimSeconds ? time : fAIShoutMinAimSeconds;
                                }
                            }
                        }
                    } else if (!process->AimAtTarget(actor, (TESObjectREFR*)target.p, 0, fAIShoutToleranceDegrees * degToRad)) {
                        state->shoutPosition = kShoutPosition_Turning;
                    }
                }
                if (avoidOthers && IsShoutBlocked(actor, target.p, degToRad))
                    state->shoutPosition = kShoutPosition_Blocked;

                switch (state->shoutState) {
                case kShoutState_WaitForIdle:
                    if (Actor_GetCurrentVoiceState((char*)actor) == 0)
                        state->shoutState = kShoutState_Position;
                    break;
                case kShoutState_Position: {
                    if (state->shoutPosition != kShoutPosition_Ready)
                        break;
                    RefPtr shoutTarget;
                    BSPointerHandleManagerInterface_GetSmartPointer(&state->targetHandle, &shoutTarget.p);
                    if (!shoutTarget.p)
                        break;
                    TESShout* shout = state->shout;
                    MagicCaster* caster = ShoutCaster(actor);
                    if (!caster)
                        break;
                    if (caster->currentSpell) {
                        caster->ReleaseCast(nullptr, 1);
                        state->shoutState = kShoutState_Finishing;
                    } else {
                        caster = ShoutCaster(actor);
                        ((void (*)(void*))((const MagicCaster_vtbl*)(VTable(caster)))->SetSkipCheckCast)(caster);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (actor->Shout(shout, TESShout_GetHighestVariation(shout), (Actor*)shoutTarget.p)) {
                            StateTime(state) = 0.0f;
                            state->shoutState = kShoutState_Starting;
                        }
                    }
                    break;
                }
                case kShoutState_Starting: {
                    unsigned int castState = Actor_GetCurrentVoiceState((char*)actor);
                    if (castState == 5) {
                        state->shoutState = kShoutState_Shouting;
                    } else if (castState == 0 || castState == 6) {
                        StateTime(state) = context->info->deltaTime + StateTime(state);
                        if (StateTime(state) > fAIShoutRetryDelaySeconds) {
                            StateTime(state) = 0.0f;
                            state->shoutState = kShoutState_WaitForIdle;
                        }
                    }
                    break;
                }
                case kShoutState_Shouting:
                    if (Actor_GetCurrentVoiceState((char*)actor) == 0) {
                        StateTime(state) = 0.0f;
                        state->shoutState = kShoutState_Finishing;
                    }
                    break;
                }
            }
        }
    }

    if (!lookTarget.p) {
        Actor_ClearLookAtTarget(actor);
        AIProcess_SetScriptHeadtrackTarget((char*)process, nullptr);
        return;
    }
    PackageParam* holdParam = (PackageParam*)((void* (*)(void* params, unsigned index, void* package))BGSProcedureBase_ParameterArray_GetParam)(params, 4, context->info->package);
    if (!holdParam || !((holdParam->flags >> 1) & 1)) {
        actor->SetLookAtTarget(&((TESObjectREFR*)lookTarget.p)->data.location, fCombatAngleTolerance * degToRad, kFloat_1_copy10, kFloat_1_copy10);
        process->AimAtTarget(actor, (TESObjectREFR*)lookTarget.p, 0, fAIShoutToleranceDegrees * degToRad);
    }
    AIProcess_SetScriptHeadtrackTarget((char*)process, lookTarget.p);
    AIProcess_SetMiddleHigh_PreventCombat((char*)process, (char*)1);
}

// sub_1404847a0  name: BGSProcedureShout::ProcessLow  // src: LE_MAP (?ProcessLow@BGSProcedureShout@@IBEXAAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 10.3)
// sub_1404847a0: vtable-gated dispatch on (a1, a2) with lazily-created child cached at rbx+0x20
char BGSProcedureShout::ProcessLow(Struct_1404696e0* ctx /* src: GUESS (medium) */) {
    SKD_FN(1404847a0);
    BGSProcedureShout* self /* src: GUESS (medium) */ = this;
    Struct_14045c650* obj = (Struct_14045c650*)ctx->params;  // src: GUESS (medium)
    Struct_14046f1f0* vtbl = (Struct_14046f1f0*)obj->actor;  // src: GUESS (medium)
    char result = (char)(unsigned long long)obj;  // src: GUESS (low)
    // a non-null slot at vtbl+0xf8 gates the whole lazy-child path
    if (vtbl->unkF8) {
        Struct_1404847a0_node* node = (Struct_1404847a0_node*)ctx->execState;  // src: GUESS (medium)
        PathingRequestFlee* child = (PathingRequestFlee*)node->location;  // src: GUESS (medium)
        if (!child || !(*(unsigned char (**)(void*))(*(char**)child + 0x90))(child))
            (*(void (**)(void*, void*))(*(char**)self + 0x48))(self, ctx);
        Struct_1404847a0_found* found = (Struct_1404847a0_found*)((long long (*)(void* self, unsigned int n, void* key))BGSProcedureBase_ParameterArray_GetParam)(&self->parameters, 4u, obj->packageData);  // src: GUESS (medium)
        if (!found || (result = found->flags >> 1, !(result & 1))) {
            child = (PathingRequestFlee*)node->location;
            result = ((unsigned char (*)(void*, void*))(*(PathingRequestFlee_vtbl**)child)->Write)(child, vtbl);
            if (!result) {
                // lazily create and cache the child at node+0x20
                BGSProcedureTravelExecState* cached = (BGSProcedureTravelExecState*)node->travelExecState;  // src: GUESS (medium)
                if (!cached) {
                    BGSProcedureTravelExecState* created = 0;  // src: GUESS (medium)
                    Opaque_1404847a0_mgr* mgr = (Opaque_1404847a0_mgr*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                    char* lookup = (char*)((unsigned long long (*)(void* self, void* keyPtr))BSTScatterTable_Lookup_5d070)(mgr, &(*(u64*)&BGSTypedItem_BGSProcedureTravelExecState_IProcedureTreeExecState_TypeName));  // src: GUESS (low)
                    if (lookup)
                        created = (BGSProcedureTravelExecState*)(*(unsigned long long (**)(void*))(*(char**)lookup + 8))(lookup);
                    BGSAIWorldLocationRefRadius* key = (BGSAIWorldLocationRefRadius*)node->location;  // src: GUESS (medium)
                    node->travelExecState = created;
                    result = created->Init(key);
                    cached = (BGSProcedureTravelExecState*)node->travelExecState;
                }
                if (cached)
                    result = ((long long (*)(BGSProcedureTravelExecState* self, void* a2, unsigned char flag))BGSProcedureTravelExecState_Process)(cached, ctx, 0u);
            }
        }
    }
    return result;
}
