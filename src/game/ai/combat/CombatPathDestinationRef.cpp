// CombatPathDestinationRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathDestinationRef.h
#include "types/CombatPathDestinationRef.h"
#include "polymorphic_object.h"
#include "types/CombatPath.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <new>
#include "types/NiRefObject.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/TESWorldSpace.h"
#include "types/Actor.h"
#include "types/CombatUtilities.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatController.h"
#include "types/CombatPathT.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/BSPathingRequest.h"

namespace {
// Struct_RefRel_1408dbeb0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_1408dbeb0_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool CombatPathDestinationRef_UpdateRef(char* a1, char* a2);  // 1408dc040
namespace {
struct RefRel_1408dbeb0 {
    char* p;
    __forceinline ~RefRel_1408dbeb0() {
        if (p) {
            long nv = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_1408dbeb0_p*)p)->unk28[0], -1) - 1;
            if ((nv & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_1408dbeb0_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408dbce0_dest_2: the part of an object this function uses; src: SHAPE (a view, used as CombatPathDestinationRef by the code it comes from or goes to, field names from there)
struct Struct_1408dbce0_dest_2 {
    unsigned char _pad_0[0x24];
    unsigned char updateRefTimer[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dbce0_dest_2) == 0x28, "Struct_1408dbce0_dest_2 layout");
}
namespace {
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420a15b8;
struct BGSLoadGameBuffer;
struct TESForm;
namespace {
}
extern "C" TESForm* BGSWorldLocation_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1402a10c0
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* stream, void* dst, unsigned int n, unsigned int count);  // 140637e70
namespace {
// Struct_1408dc040_state_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408dc040_state_v {
    unsigned char _pad_0[0x7];
    signed char unk07;  // 07
};
static_assert(sizeof(Struct_1408dc040_state_v) == 0x8, "Struct_1408dc040_state_v layout");
}
struct Actor;
struct CombatGroupRecord;
struct TESObjectREFR;
namespace {
}
extern "C" float DAT_1420a3e08;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */);  // 1402676c0
extern "C" char CombatGroup_GetTargetLastNoticedLocation(CombatGroupRecord* entryList /* src: GUESS (low) */, Actor* optRef /* src: GUESS (low) */, void* query /* src: GUESS (low) */);  // 14081aa10
extern "C" void CombatUtilities_CalculateAnticipatedLocation(TESObjectREFR* target /* src: GUESS (medium) */, float t /* src: GUESS (low) */, void* out /* src: GUESS (medium) */);  // 140869020
extern "C" TESForm* TESObjectREFR_GetSpace(TESObjectREFR* s);  // 1402f3d30
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* posData /* src: GUESS (low) */, const void* otherPos /* src: GUESS (low) */);  // 1402a0ef0
extern "C" float CombatAIFormulas_CalcPathRefLocationUpdateTime(Actor* target /* src: GUESS (low) */, Actor* ref /* src: GUESS (low) */);  // 1408f31f0
// 1408f31f0: CombatPathT::ComputeTargetDistanceThreshold
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct PosData {
    float x, y, z;
    char* ptr;
};

struct QueryData {
    float x, y, z;
    uint32_t pad;
    uint64_t zero;
};
}
namespace {
// Struct_1408dbda0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dbda0_obj {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x2];
    signed char unk1A;  // 1A
};
static_assert(sizeof(Struct_1408dbda0_obj) == 0x1C, "Struct_1408dbda0_obj layout");
}
namespace {
// Struct_1408dbda0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatPathDestinationRef by the code it comes from or goes to, field names from there)
struct Struct_1408dbda0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    float destinationRadius;                        // 20
};
static_assert(sizeof(Struct_1408dbda0_self) == 0x24, "Struct_1408dbda0_self layout");
}
struct Pathing;
extern "C" Pathing* DAT_1431df208;
extern "C" void* Pathing_MakePathingLocation_d7630(void* ctx, void* buf, float* pos);  // 1404d7630
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(BSPathingRequest* self, int v);  // 1411cbef0
// 1411cbef0
namespace {
struct Tmp {
    char d[56];
    ~Tmp() { BSPathingLocation_dtor_b6ab0(d); }
};
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            char* ctrl = p + 0x20;  // src: GUESS (medium) refcount block at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
};
}

// sub_1408dbeb0  name: CombatPathDestinationRef::Update  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 220, here 180)
unsigned CombatPathDestinationRef::Update(CombatPath* request /* src: GUESS (low) */) {
    SKD_FN(1408dbeb0);
    CombatPath* self = (CombatPath*)this;
    unsigned result = 0;  // 0 = not applicable, 1 = no out-object, 2 = threshold passed
    // request kind 2 that is not type 1 gates the probe
    if (request->state == 2 && request->lastState != 1) {
        TESObjectREFR* outObj = 0;  // src: GUESS (medium) (ref resolved from the handle)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)self, (char**)&outObj);
        RefRel_1408dbeb0 outRef = {(char*)outObj};  // releases outObj's refcount on scope exit (src: GUESS (low))
        if (outObj) {
            if ((AITimer_fTimer - self->retryTimer.targetTime) > self->waitTimer.startTime && CombatPathDestinationRef_UpdateRef((char*)self, (char*)request))
                result = 2;
        } else {
            result = 1;
        }
    }
    return result;
}

// sub_1408dbce0  name: CombatPathDestinationRef::CombatPathDestinationRef  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 141, here 186)
// sub_1408dbce0: CombatPathDestinationRef constructor: {+0 target handle, +8 position (3 floats), +0x18 the target's
// sub_1402f3d30 result, +0x20 radius a3, +0x24 qword 0}. Returns a1.
// The position comes from sub_140869020(target, DAT_1420a15b8, &pos): ONE 12-byte record at retail [rsp+0x20]
// (x, y at +0x20 / +0x24, z at +0x28). 2026-11-17: the z was read from a separate local the callee never writes, so
// every destination had z = 0 -> no navmesh triangle for the goal -> the combat path build failed (state 5,
// TargetUnreachableDistance set, Hide / Flee instead of closing in).
char* CombatPathDestinationRef::Construct_1408dbce0(Actor* target /* src: GUESS (high) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(1408dbce0);
    CombatPathDestinationRef* dest /* src: GUESS (high) */ = this;
    unsigned outHandle;  // src: GUESS (low)
    float pos[4];  // src: GUESS (medium) (position vector out-param)
    dest->refHandle = 0;
    dest->destination = NiPoint3_ZERO;
    dest->locationY = g_HighProcessData_ctor_float;
    dest->locationZ = g_HighProcessData_ctor_float_2;
    dest->destinationRadius = radius;
    *(unsigned long long*)((Struct_1408dbce0_dest_2*)dest)->updateRefTimer = 0;
    dest->locationSpace = 0;
    dest->refHandle = *target->GetHandle(&outHandle);  // src: GUESS (low)
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = 0.0f;
    CombatUtilities::CalculateAnticipatedLocation(target, fCombatAnticipateTime, pos);
    TESWorldSpace* baseRef = target->GetSpace();  // src: GUESS (medium) (GetBaseRef result)
    dest->destination = pos[0];
    dest->locationSpace = baseRef;
    dest->locationZ = pos[2];
    dest->locationY = pos[1];
    return (char*)dest;  // src: GUESS (low)
}

// sub_1408dbfe0  name: CombatPathDestinationRef::LoadGame  // src: LE_MAP (?LoadGame@CombatPathDestinationRef@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Initializes sub-objects of a1 from stream a2 (four helper calls, last one tail-called).
// body: MUDCRAB (unmapped/support/Obj8dbfe0.cpp)
void CombatPathDestinationRef::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408dbfe0);
    CombatPathDestinationRef* self /* src: GUESS (medium) */ = this;
    stream->LoadFormID_14017a940((unsigned*)self);
    BGSWorldLocation_LoadGame(&self->destination, stream);
    BGSLoadGameBuffer_LoadDataEndian(stream, &self->destinationRadius, 4, 4);  // reads 4 bytes from stream into self+0x20
    AITimer_LoadGame(&self->updateRefTimer.startTime, stream);
}

// sub_1408dc040  name: CombatPathDestinationRef::UpdateRef  // src: LE_MAP (?UpdateRef@CombatPathDestinationRef@@IAE_NPAVCombatPath@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates target position and heading data from two resolved object handles.
uint8_t CombatPathDestinationRef::UpdateRef(CombatPathT* srcRec /* src: GUESS (low) */) {
    SKD_FN(1408dc040);
    CombatPathDestinationRef* state /* src: GUESS (low) */ = this;
    uint8_t updated = 0;
    unsigned actorHandle = srcRec->actor;
    Actor* optRef = nullptr;  // src: GUESS (confidence: medium) (read off the code: optRef -> Actor)

    RefGuard subjectRef;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHandle, &subjectRef.p);

    RefGuard targetRef;
    ((bool (*)(void* handle /* src: GUESS (high) */, void* out /* src: GUESS (high) */))BSPointerHandleManagerInterface_GetSmartPointer)(state, &targetRef.p);

    TESForm* obj2 = (TESForm*)(targetRef.p);
    Actor* obj1 = (Actor*)(subjectRef.p);

    if (obj1 && obj2) {
        Vec3 pos = {0.0f, 0.0f, 0.0f};
        QueryData q;
        q.x = NiPoint3_ZERO;
        q.y = g_HighProcessData_ctor_float;
        q.z = g_HighProcessData_ctor_float_2;
        q.zero = 0;

        bool gotPos = false;
        if (state->refHandle == obj1->currentCombatTarget) {
            CombatController* combatCtrl = obj1->combatController;
            if (((Struct_1408dc040_state_v*)combatCtrl->state)->unk07 == 0) {
                if (obj2->formType == FormType::kActorCharacter) {
                    optRef = (Actor*)obj2;
                }
                if (CombatGroup_GetTargetLastNoticedLocation((CombatGroupRecord*)combatCtrl->combatGroup, optRef, &q)) {
                    pos.x = q.x;
                    pos.y = q.y;
                    pos.z = q.z;
                    gotPos = true;
                }
            }
        }
        if (!gotPos) {
            CombatUtilities_CalculateAnticipatedLocation((TESObjectREFR*)obj2, fCombatAnticipateTime, &pos.x);
        }

        TESWorldSpace* cellOrWorld = (TESWorldSpace*)TESObjectREFR_GetSpace((TESObjectREFR*)obj2);  // src: GUESS (confidence: medium) (read off the code: cellOrWorld -> TESWorldSpace)
        PosData pd;
        pd.x = pos.x;
        pd.y = pos.y;
        pd.z = pos.z;
        pd.ptr = (char*)cellOrWorld;

        float thresh = fCombatPathingRefLocationUpdateDistance;
        float distSq = BGSWorldLocation_GetDistanceSquared(&pd, &state->destination);
        if (distSq > thresh * thresh) {
            state->destination = pd.x;
            state->locationY = pd.y;
            state->locationZ = pd.z;
            state->locationSpace = pd.ptr;
            updated = 1;
        }

        float res = CombatAIFormulas_CalcPathRefLocationUpdateTime(obj1, (Actor*)obj2);
        state->updateRefTimer.startTime = AITimer_fTimer;
        state->updateRefTimer.targetTime = res;
    }

    return updated;
}

// sub_1408dbda0  name: CombatPathDestinationRef::SetupRequest  // src: FO4_PDB (order: between 1408db940 and 1408dc9a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 285, here 264)
// sub_1408dbda0: resolve the target object via vtable+0x28, copy a looked-up record into it (+0x58, byte +0x83
// preserved), update the float at +0x8c from a1+0x20 (clamped to FLT_MAX), and, when a2->+0x14 is zero, look up
// the handle in a1 and forward its value to sub_1411cbef0 when the object type is 0x3E; releases the lookup ref.
void CombatPathDestinationRef::SetupRequest(int* owner /* src: GUESS (low) */) {
    SKD_FN(1408dbda0);
    Struct_1408dbda0_self* self /* src: GUESS (low) */ = (Struct_1408dbda0_self*)this;
    BSPathingRequest* target = (BSPathingRequest*)((CombatPath*)owner)->GetRequest();  // src: GUESS (medium) resolved via vtable+0x28
    {
        Tmp t;  // src: GUESS (low) scratch buffer for lookup
        void* lookup = Pathing_MakePathingLocation_d7630(Pathing_pInstance, t.d, (float*)&self->unk08);  // src: GUESS (medium) lookup result
        char savedFlag = target->goal.location.clientData;  // src: GUESS (medium) byte at +0x83 preserved across copy
        BSPathingLocation_assign(&target->goal.location, lookup);
        target->goal.location.clientData = savedFlag;
    }
    float clampedValue = self->destinationRadius;  // src: GUESS (medium) value from self+0x20
    if (clampedValue < 0.0f)
        clampedValue = target->goal.goalRadius;
    if (!(clampedValue > 0.0f))
        clampedValue = 3.4028234663852886e+38f;  // FLT_MAX clamp
    target->goal.goalRadius = clampedValue;
    if (owner[5] == 0) {
        Ref handleRef;  // src: GUESS (medium) owns the lookup reference
        handleRef.p = 0;
        char* hitObj = 0;  // src: GUESS (medium) object matching type 0x3E
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(self, &handleRef.p);
        Struct_1408dbda0_obj* obj = (Struct_1408dbda0_obj*)handleRef.p;  // src: GUESS (medium) looked-up object
        if (obj) {
            if (obj->unk1A == 0x3E) hitObj = (char*)obj;
            if (hitObj) BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(target, obj->unk14);
        }
    }
}
