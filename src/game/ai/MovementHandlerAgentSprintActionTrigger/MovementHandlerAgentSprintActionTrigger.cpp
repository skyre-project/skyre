// MovementHandlerAgentSprintActionTrigger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentSprintActionTrigger.h
#include <stddef.h>
#include "types/IMovementQueryPathFollowing.h"
#include "types/NiRefObject.h"
#include "types/Struct_1407a5be0.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/IMovementState.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentSprintActionTrigger.h"
#include "types/MovementControllerNPC.h"
#include "types/BSPathingStreamSimpleBufferRead.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1407a61e0_g_BGSDefaultObjectManager_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a61e0_g_BGSDefaultObjectManager_h {
    unsigned char _pad_0[0x228];
    unsigned char sprintActions[0x8];  // 228  src: GUESS (medium)
};
}

namespace {
// Struct_1407a5d00_self_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407a5d00_self_b {
    void* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1407a5d00_d70: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a5d00_d70 {
    unsigned char _pad_0[0x18];
    float speedThreshold;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_1407a61e0_g_BGSDefaultObjectManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a61e0_g_BGSDefaultObjectManager {
    unsigned char _pad_0[0xC01];
    unsigned char hasSprintAction;  // C01  src: GUESS (medium)
};
}

namespace {
// Struct_1407a5d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a5d00_self {
    unsigned char _pad_0[0x14];
    unsigned char actorHandle[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* handlerAgent;                        // 18  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char isSprintRequested;                // 24  src: GUESS (low)
    unsigned char isSprinting;                // 25  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_1407a5d00_self) == 0x28, "Struct_1407a5d00_self layout");
}

// Opaque_1407963c0_argument: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407963c0_argument;

// Opaque_1407a61e0_action: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a61e0_action;

// Opaque_1407a61e0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a61e0_actor;

namespace {
// Struct_1407a5d00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a5d00_p {
    unsigned char _pad_0[0x74];
    float targetHeading;                        // 74  src: GUESS (low)
    unsigned int unk78;                 // 78
    float unscaledSpeed;                        // 7C  src: GUESS (low)
    float targetSpeed;                        // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1407a5d00_p) == 0x88, "Struct_1407a5d00_p layout");
}
extern "C" char DAT_141930b48[];
extern "C" char DAT_141930bb8[];
extern "C" char DAT_141930be0[];
extern "C" char DAT_141930b28[];
extern "C" void IMovementInterface_dtor_15fa0(void** interfaceVptr /* src: GUESS (low) */);  // 141215fa0
extern "C" void* IMovementSetSprinting_QClassType(void* self, void** src /* src: GUESS (low) */);  // 14079ad20
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
struct BSStringPool__Entry;
extern "C" bool Actor_ComputeMovementType(Actor* self, char* a2, char* a3);  // 1406ae380
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool Actor_IsRunning(Actor* self);  // 1406742a0
extern "C" void MovementHandlerAgentSprintActionTrigger_DoSprintAction(char* self, bool sprinting);  // 1407a61e0
extern "C" float DAT_1420b8188;
extern "C" float DAT_1420b81a0;
extern "C" float DAT_1420b81b8;
extern "C" __m128 DAT_14191c7f0;
extern "C" char DAT_143350950[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
namespace {

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        char* b = p;
        if (b) {
            volatile long* rc = (volatile long*)(b + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = b + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct Data70 {
    uint64_t q0;
    uint64_t q[5];
    __m128 xmm;
    __forceinline Data70() {
        q0 = 0;
        uint64_t* p = q;
        size_t n = 5;
        do {
            *p++ = 0;
            --n;
        } while (n);
        xmm = kVec4_0_Max_Max_Max;
    }
    __forceinline ~Data70() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct Vec3 {
    float x, y, z;
};

}
struct ActionInput;
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
struct ActionInput_1407a61e0;
extern "C" void ActionInput_dtor_f3900(ActionInput_1407a61e0* self);  // 1401f3900
extern "C" void* ActionInput_ctor(ActionInput_1407a61e0* self, unsigned int a2, void* refA, void* a4, void* refB);  // 1401f3a20
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" __declspec(thread) int _Init_thread_epoch;
struct ActionInput_1407a61e0 {
    void* vftable;
    char pad[0x20];
};
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() { BSFixedString_ctor_f3330(this); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct ActionInputWrap : ActionInput_1407a61e0 {
    __forceinline ActionInputWrap(unsigned int a2, void* a3, void* a4, void* a5) {
        ActionInput_ctor(this, a2, a3, a4, a5);
    }
    __forceinline ~ActionInputWrap() {
        ActionInput_dtor_f3900(this);
    }
};

struct BGSActionDataWrap : ActionInputWrap {
    FixedStr s1;
    FixedStr s2;
    int f30;
    __m128i f38;
    int f48;
    int pad54;  // retail (sub_1407a61e0, data at rsp+0x40) zeroes [rsp+0x90] (+0x50) and [rsp+0x98] (+0x58), nothing at +0x54
    int f50;

    __forceinline BGSActionDataWrap(unsigned int a2, void* a3, void* a4)
        : ActionInputWrap(a2, a3, a4, nullptr), s1(), s2() {
        f30 = 0;
        f38 = _mm_setzero_si128();
        f48 = 0;
        f50 = 0;
    }
    __forceinline ~BGSActionDataWrap() {
        static_assert(__builtin_offsetof(BGSActionDataWrap, f50) == 0x58, "retail writes the dword at +0x58");
        vftable = vtbl_1418058c0;
    }
};

struct TESActionDataWrap : BGSActionDataWrap {
    __forceinline TESActionDataWrap(unsigned int a2, void* a3, void* a4)
        : BGSActionDataWrap(a2, a3, a4) {
        vftable = vtbl_1418058f8;
    }
};

struct RefGuard_1407a61e0 {
    char* p;
    __forceinline ~RefGuard_1407a61e0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14324fdc8[];
extern "C" int DAT_14324fdd0;
extern "C" void dtor_14179de70(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90

// sub_1407a5a70  name: MovementHandlerAgentSprintActionTrigger::MovementHandlerAgentSprintActionTrigger  // src: FO4_PDB (MovementHandlerAgentSprintActionTrigger::MovementHandlerAgentSprintActionTrigger, exact hash of the masked bytes, unique on both sides)
// sub_1407a5a70: MovementHandlerAgentSprintActionTrigger ctor (base ctor + vtables + field zeroing), returns this
MovementHandlerAgentSprintActionTrigger* MovementHandlerAgentSprintActionTrigger::Construct_1407a5a70() {
    SKD_FN(1407a5a70);
    this->Construct();
    (*(void**)this) = MovementHandlerAgentSprintActionTrigger_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentSprintActionTrigger_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetSprinting&>(*this)) = MovementHandlerAgentSprintActionTrigger_vftable_IMovementSetSprinting;
    // unk28 is a 32-bit field but the original stores a full pointer-width zero here
    *(void**)&this->myID = 0;
    this->registerInterface = 0;
    this->state = 0;
    // 16-bit store covers unk3C and unk3D together
    *(unsigned short*)&this->wantSprinting = 0;
    return this;
}

// sub_1407a5ac0  name: MovementHandlerAgentSprintActionTrigger::~MovementHandlerAgentSprintActionTrigger  // src: FO4_PDB (MovementHandlerAgentSprintActionTrigger::~MovementHandlerAgentSprintActionTrigger, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// sub_1407a5ac0: derived-class teardown; resets vptrs, calls sub-base dtor at +0x20, tail-calls primary base dtor
void MovementHandlerAgentSprintActionTrigger::Destruct_1407a5ac0() {
    SKD_FN(1407a5ac0);
    (*(void**)this) = MovementHandlerAgentSprintActionTrigger_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentSprintActionTrigger_vftable_IMovementHandlerAgent;
    void** sprintVtbl = &(*(void**)&static_cast<IMovementSetSprinting&>(*this));  // src: GUESS (medium)
    *sprintVtbl = IMovementSetSprinting_vftable;
    IMovementInterface_dtor_15fa0(sprintVtbl);
    this->Destruct();
}

// sub_1407a5be0  name: MovementHandlerAgentSprintActionTrigger::RegisterWithController  // src: LE_MAP (?RegisterWithController@MovementHandlerAgentSprintActionTrigger@@UAEXAAVIMovementControllerRegisterInterface@@@Z, matched by vtable slot 0x4 of MovementHandlerAgentSprintActionTrigger)
// sub_1407a5be0: store arg into self+0x30, call helper, tail-dispatch via vtable slot +8
long long MovementHandlerAgentSprintActionTrigger::RegisterWithController(MovementControllerNPC* arRegisterInterface /* name src: FO4_PDB */) {
    SKD_FN(1407a5be0);
    this->registerInterface = (IMovementControllerRegisterInterface*)arRegisterInterface;
    char* vtbl = *(char**)arRegisterInterface;  // src: GUESS (medium) -- first qword of ctrl, read as a vtable pointer
    Opaque_1407963c0_argument* helperResult = (Opaque_1407963c0_argument*)IMovementSetSprinting_QClassType(this, (void**)arRegisterInterface);  // src: GUESS (low)
    return ((long long (*)(void*, void*, void*))((const IMovementControllerRegisterInterface_vtbl*)(vtbl))->RegisterInterface)(this->registerInterface, helperResult, &(*(void**)&static_cast<IMovementSetSprinting&>(*this)));  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1407a5c30  name: MovementHandlerAgentSprintActionTrigger::UnregisterWithController  // src: LE_MAP (?UnregisterWithController@MovementHandlerAgentSprintActionTrigger@@UAEXXZ, matched by vtable slot 0xa of MovementHandlerAgentSprintActionTrigger)
// sub_1407a5c30: if this->+0x30 is set, call its vfunc[+0x20] with sub_14079ad20() result, then clear the slot.
void MovementHandlerAgentSprintActionTrigger::Reset() {
    SKD_FN(1407a5c30);
    IMovementControllerRegisterInterface* motionController = this->registerInterface;  // src: GUESS (low)
    if (motionController) {
        Opaque_1407963c0_argument* callbackArg = (Opaque_1407963c0_argument*)((void* (*)())IMovementSetSprinting_QClassType)();  // src: GUESS (low) value passed to the controller's slot 4
        ((void (*)(void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)(motionController))->UnregisterInterface)(this->registerInterface, callbackArg);  // class: GUESS (confidence: medium) (read, not recorded)
        this->registerInterface = 0;
    }
}

// sub_1407a5c80  name: MovementHandlerAgentSprintActionTrigger::Init  // src: LE_MAP (?Init@MovementHandlerAgentSprintActionTrigger@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x7 of MovementHandlerAgentSprintActionTrigger)
// sub_1407a5c80: call obj->vfunc[0x20](obj, &out); self->+0x38 = out; return out
unsigned int MovementHandlerAgentSprintActionTrigger::Init(BSPathingStreamSimpleBufferRead* arInitStream /* name src: FO4_PDB */) {
    SKD_FN(1407a5c80);
    unsigned int out;  // src: GUESS (medium) (out-param written by the vfunc, then stored to this->unk38)
    ((void (*)(void*, unsigned int*))(*(BSPathingStreamSimpleBufferRead_vtbl**)(arInitStream))->DoRead_4)(arInitStream, &out);
    this->state = out;
    return out;
}

// sub_1407a5cb0  name: MovementHandlerAgentSprintActionTrigger::Activate  // src: LE_MAP (?Activate@MovementHandlerAgentSprintActionTrigger@@UAEXXZ, matched by vtable slot 0x6 of MovementHandlerAgentSprintActionTrigger)
// sub_1407a5cb0: vcall key from a1->+0x10, store at +0x28, lookup, conditional copy to +0x2c
TESForm* MovementHandlerAgentSprintActionTrigger::ResolveTriggerForm() {
    SKD_FN(1407a5cb0);
    char* obj = (char*)this->movementState;  // src: GUESS (low)
    unsigned formId = ((IMovementState*)obj)->DoGetNumericID();  // src: GUESS (medium)
    this->myID = formId;
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    if (form) {
        // formType 0x3E gates the secondary lookup
        if (form->formType == 0x3e) {
            unsigned tmp;  // src: GUESS (low)
            form = (TESForm*)Actor_GetActorHandle((char*)form, &tmp);  // src: GUESS (low)
            this->actor = *(unsigned*)form;
        }
    }
    return form;  // src: GUESS (low)
}

// sub_1407a5d00  name: MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementHandlerAgentSprintActionTrigger@@UAEXAAUMovementHandlerAgentUpdateDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementHandlerAgentSprintActionTrigger (+0x18))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407a5d00: evaluates furniture/package idle state and distance/angle thresholds
void MovementHandlerAgentSprintActionTrigger::UpdateSmallDelta(void** targetRef /* src: GUESS (low) */) {
    SKD_FN(1407a5d00);
    Struct_1407a5d00_self* self /* src: GUESS (high) */ = (Struct_1407a5d00_self*)this;
    if (self->unk20 != 0)
        return;

    float speedScale = fSprintAccelerationMult_Pathfinding;  // src: GUESS (medium)
    float angleLimit = fSprintAngleToPathThreshold_Pathfinding;  // src: GUESS (medium)
    float rangeScale = fSprintDistToPathThresholdRadiusMult_Pathfinding;  // src: GUESS (medium)
    bool wantsSprint = self->isSprinting != 0 || self->isSprintRequested != 0;  // src: GUESS (medium)

    char* resolvedRef = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&self->actorHandle, &resolvedRef);
    RefGuard g{resolvedRef};
    Actor* actorRef = (Actor*)resolvedRef;  // src: GUESS (medium)

    if (actorRef && wantsSprint) {
        if (self->isSprinting != 0 && self->isSprintRequested == 0) {
            MovementHandlerAgentSprintActionTrigger_DoSprintAction((char*)self - 0x18, false);
        } else {
            bool inRange = false;  // src: GUESS (medium)
            Data70 movementRecord;
            if (Actor_ComputeMovementType(actorRef, (char*)5, (char*)&movementRecord)) {
                IMovementControllerRegisterInterface* handlerAgent = (IMovementControllerRegisterInterface*)self->handlerAgent;  // src: GUESS (medium)
                void* agentIface = handlerAgent->GetInterface_3(IMovementQueryPathFollowing_TypeString);  // src: GUESS (low)
                if (agentIface) {
                    float out50 = 0.0f;
                    IMovementState* controller = *(IMovementState**)&((Struct_1407a5d00_self_b*)self)[-1].movementState;  // src: GUESS (medium)
                    float rotationSpeed = controller->DoGetRotationSpeed();
                    Struct_1407a5d00_p* rcx_a2 = (Struct_1407a5d00_p*)*targetRef;
                    float targetHeading = rcx_a2->targetHeading;
                    float targetSpeed = rcx_a2->targetSpeed;
                    float f_xmm = *(float*)&movementRecord.xmm;
                    if (((bool (*)(void*, float, float, float, float, float*))(*(const IMovementQueryPathFollowing_vtbl**)agentIface)->CalculateMaximumSpeedToFollowPath)(agentIface, rotationSpeed, targetSpeed, targetHeading, f_xmm, &out50)) {
                        float thresh = ((Struct_1407a5d00_d70*)(&movementRecord))->speedThreshold;
                        inRange = (out50 >= thresh);
                        if (inRange) {
                            if (!self->isSprinting) {
                                Vec3 pos1 = {0.0f, 0.0f, 0.0f};
                                IMovementState* m8_1 = (IMovementState*)((Struct_1407a5d00_self_b*)self)[-1].movementState;
                                m8_1->DoGetLocation((clib::NiPoint3*)&pos1);

                                Vec3 rot1 = {0.0f, 0.0f, 0.0f};
                                void* m8_2 = ((Struct_1407a5d00_self_b*)self)[-1].movementState;
                                ((IMovementState*)m8_2)->DoGetEulerAngles((clib::NiPoint3*)&rot1);

                                Vec3 pos2 = pos1;
                                Vec3 dir;
                                dir.x = NiPoint3_ZERO;
                                dir.y = g_HighProcessData_ctor_float;
                                dir.z = g_HighProcessData_ctor_float_2;

                                int pathParam = 0;  // src: GUESS (confidence: low)
                                if (((IMovementQueryPathFollowing*)agentIface)->FindClosestPointOnPath(&pos1, (float*)&pathParam, &pos2, &dir)) {
                                    float dz = pos2.z - pos1.z;
                                    float dy = pos2.y - pos1.y;
                                    float dx = pos2.x - pos1.x;
                                    float distSq = dx * dx + dy * dy + dz * dz;

                                    void* m8_3 = ((Struct_1407a5d00_self_b*)self)[-1].movementState;
                                    float r = ((IMovementState*)m8_3)->DoGetMovementRadius();
                                    float maxDist = r * rangeScale;
                                    float maxDistSq = maxDist * maxDist;

                                    float ang = NiPoint3_GetZAngleFromVector(&dir.x) - rot1.z;
                                    if (ang > kFloat_3p141593) {
                                        ang = fmodf(ang - kFloat_Neg3p141593, kFloat_6p283185) - kFloat_3p141593;
                                    } else if (ang < kFloat_Neg3p141593) {
                                        ang = fmodf(ang - kFloat_Neg3p141593, kFloat_6p283185) + kFloat_3p141593;
                                    }

                                    float absAng = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(ang), kMask_AllA));
                                    if (Actor_IsRunning(actorRef) && distSq < maxDistSq && absAng < (angleLimit * kFloat_0p01745329)) {
                                        inRange = true;
                                    } else {
                                        inRange = false;
                                    }
                                }
                            }
                        }
                    }
                }
            }

            if (self->isSprinting) {
                if (!inRange) {
                    MovementHandlerAgentSprintActionTrigger_DoSprintAction((char*)self - 0x18, false);
                }
            } else {
                if (inRange) {
                    MovementHandlerAgentSprintActionTrigger_DoSprintAction((char*)self - 0x18, true);
                }
            }

            if (self->isSprinting) {
                Struct_1407a5d00_p* p = (Struct_1407a5d00_p*)*targetRef;
                p->unk78 = 0;
                float f = *(float*)&movementRecord.xmm;
                p->unscaledSpeed = f;
                p->targetSpeed = f * speedScale;
            }
        }
    }
}

// sub_1407a6120  name: MovementHandlerAgentSprintActionTrigger::SaveGame  // src: LE_MAP (?SaveGame@MovementHandlerAgentSprintActionTrigger@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0xb of MovementHandlerAgentSprintActionTrigger)
// Dispatches vtable slots 0x20 and 0x50 on a2 with fields from a1 (0x38, 0x3c, 0x3d), tail-calling the last.
long long MovementHandlerAgentSprintActionTrigger::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1407a6120);
    ((void (*)(void*, unsigned int))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_4)(arStream, this->state);
    ((void (*)(void*, unsigned char))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_A)(arStream, this->wantSprinting);
    return ((long long (*)(void*, unsigned char))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_A)(arStream, this->crippled);
}

// sub_1407a6170  name: MovementHandlerAgentSprintActionTrigger::LoadGame  // src: LE_MAP (?LoadGame@MovementHandlerAgentSprintActionTrigger@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0xc of MovementHandlerAgentSprintActionTrigger)
// sub_1407a6170: query obj vfunc 0x98; store int result at this+0x38; then vfunc 0x50 twice (tail)
__int64 MovementHandlerAgentSprintActionTrigger::LoadGame(PathingStreamLoadGame* objRef /* src: GUESS (medium) */) {
    SKD_FN(1407a6170);
    PathingStreamLoadGame* obj = objRef;  // src: GUESS (medium)
    int result;  // src: GUESS (medium)
    // vfunc 0x98 returns a value; below 0x1D the stored value is zeroed
    if ((unsigned)obj->GetDynamicDataVersionNumber() < 0x1D) {
        this->state = 0;
    } else {
        obj->DoRead_4(&result);
        this->state = result;
    }
    obj->DoRead_A(&this->wantSprinting);
    return ((__int64 (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_A)(obj, &this->crippled);
}

// sub_1407a61e0  name: MovementHandlerAgentSprintActionTrigger::DoSprintAction  // src: FO4_PDB (?DoSprintAction@MovementHandlerAgentSprintActionTrigger@@AEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 17.5)
// Reconstruct sub_1407a61e0: dispatches TESActionData on the actor resolved from handle at +0x2C
void MovementHandlerAgentSprintActionTrigger::DoSprintAction(bool sprinting /* src: GUESS (medium) */) {
    SKD_FN(1407a61e0);
    unsigned char idx = (unsigned char)sprinting ^ 1;  // src: GUESS (medium)
    if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
            crt_atexit(dtor_14173c080);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }

    Opaque_1407a61e0_action* action = nullptr;  // src: GUESS (medium)
    if (((Struct_1407a61e0_g_BGSDefaultObjectManager*)((char*)g_BGSDefaultObjectManager + idx))->hasSprintAction)
        action = (Opaque_1407a61e0_action*)((void**)((Struct_1407a61e0_g_BGSDefaultObjectManager_h*)g_BGSDefaultObjectManager)->sprintActions)[(size_t)idx];

    RefGuard_1407a61e0 ref;  // src: GUESS (medium)
    ref.p = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &ref.p);
    Opaque_1407a61e0_actor* actor = (Opaque_1407a61e0_actor*)ref.p;  // src: GUESS (medium)
    if (actor) {
        TESActionDataWrap data(2, (char*)actor, (void*)action);  // src: GUESS (medium)
        TESActionData_Process((char*)&data);
        // Flag is stored as a raw byte at +0x3D; kept as a bool store to match the original.
        *(bool*)&this->crippled = sprinting;
    }
}

// sub_1407a6430  name: MovementHandlerAgentSprintActionTrigger::`scalar deleting destructor'  // src: LE_MAP (??_GMovementHandlerAgentSprintActionTrigger@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentSprintActionTrigger)
// Constructs MovementHandlerAgentSprintActionTrigger (two bases); optional sized delete when deleteFlags&1.
MovementHandlerAgentSprintActionTrigger* MovementHandlerAgentSprintActionTrigger::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a6430);
    // primary vtable at +0, base vtables at +0x18 and +0x20
    (*(void**)this) = MovementHandlerAgentSprintActionTrigger_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentSprintActionTrigger_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetSprinting&>(*this)) = IMovementSetSprinting_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementSetSprinting&>(*this)));
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1407a5b20  name: MovementHandlerAgentSprintActionTrigger::GetAgentType  // src: LE_MAP (?GetAgentType@MovementHandlerAgentSprintActionTrigger@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementHandlerAgentSprintActionTrigger)
// sub_1407a5b20: function-local static "Sprint Action Trigger" accessor (thread-safe static init).
void* MovementHandlerAgentSprintActionTrigger::GetAgentType_1407a5b20() {
    SKD_FN(1407a5b20);
    try {
        // Fast path: guard already completed for this thread's epoch.
        if (MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_guard <= _Init_thread_epoch)
            return MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_static_data;
        ((void (*)(void* guard))crt_Init_thread_header)(&MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_guard);
        if (MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_guard != -1)
            return MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_static_data;
        // First call: construct the string in place, register its destructor with atexit.
        char* name = MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_static_data;  // src: GUESS (medium)
        BSFixedString_ctor_b0f90(name, "Sprint Action Trigger");  // src: GUESS (low)
        crt_atexit(dtor_14179de70);
        ((void (*)(void* guard))crt_Init_thread_footer)(&MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20_guard);
        return name;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
