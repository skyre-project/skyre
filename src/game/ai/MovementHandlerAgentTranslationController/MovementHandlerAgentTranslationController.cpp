// MovementHandlerAgentTranslationController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentTranslationController.h
#include "types/IMovementQueryDeltas.h"
#include "types/Struct_141221370.h"
#include "types/IMovementMessageInterface.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentTranslationController.h"
#include "types/MovementControllerAI.h"
#include <stdint.h>
#include "types/MovementControllerNPC.h"
#include "types/IMovementState.h"
#include <math.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_141221370_handler_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141221370_handler_b {
    char* movementState;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141221370_handler_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141221370_handler_2 {
    unsigned char _pad_0[0x18];
    char* controller;                        // 18  src: GUESS (medium)
    int mode;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141221370_handler_2) == 0x28, "Struct_141221370_handler_2 layout");
}

namespace {
// Struct_141221370_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141221370_handler {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141221370_handler) == 0x28, "Struct_141221370_handler layout");
}

namespace {
// Struct_141221370_outPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141221370_outPtr {
    float rotationX;                        // 00  src: GUESS (medium)
    float rotationY;                        // 04  src: GUESS (medium)
    float rotationZ;                        // 08  src: GUESS (medium)
    float speed;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141221370_outPtr) == 0x10, "Struct_141221370_outPtr layout");
}

namespace {
// Struct_141221370_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141221370_params {
    unsigned char _pad_0[0x40];
    float desiredAngleX;                        // 40  src: GUESS (medium)
    float desiredAngleY;                        // 44  src: GUESS (medium)
    float desiredAngleZ;                        // 48  src: GUESS (medium)
    float desiredSpeed;                        // 4C  src: GUESS (medium)
    unsigned char _pad_50[0xC];
    unsigned char hasDistanceLimit;  // 5C  src: GUESS (low)
    unsigned char _pad_5D[0x3];
    float limitA;                        // 60  src: GUESS (low)
    float limitB;                        // 64  src: GUESS (low)
    unsigned char canFullyStop;                // 68  src: GUESS (low)
    unsigned char _pad_69[0x3];
    float deltaTime;                        // 6C  src: GUESS (medium)
    float acceleration;                        // 70  src: GUESS (medium)
    float deceleration;                        // 74  src: GUESS (medium)
    unsigned char _pad_78[0x4];
    float rotationRate;  // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_141221370_params) == 0x80, "Struct_141221370_params layout");
}
extern "C" char DAT_141ac6538[];
extern "C" char DAT_141ac65a8[];
extern "C" char DAT_141ac65d0[];
extern "C" char DAT_141ac6520[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" long long MovementHandlerAgent_dtor(MovementHandlerAgent* a);  // 141223f50
extern "C" char DAT_143350f88[];
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2, float a3);  // 14120e310
extern "C" char* MovementMessageFreezeDirection_ctor(char* a, char* b);  // 14121ad50
extern "C" void MovementMessageFreezeDirection_dtor(void** a);  // 14121ad70
extern "C" bool IMovementState_CanStrafe(IMovementState* self);  // 1411d69f0
extern "C" void MovementUtils_DampenMovementVector_0fa60(long long a, long long b, float c, float d, float e, float f, long long g);  // 14120fa60
extern "C" void MovementUtils_ComputeSpeedForDistanceAndTargetSpeed(float a, float b, float c, float d, float e, float* f, float* g);  // 14120f1b0
extern "C" void MovementHandlerAgentTranslationController_SendFreezeDirectionMessage(void* self, char* obj, unsigned int key);  // 141221b60
extern "C" float sub_14120ea80(float* a, float b, long long c);
extern "C" char DAT_143350af0[];
extern "C" char DAT_143350a40[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420d4920;
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_143350f90[];
extern "C" int DAT_143350f98;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_1417b7230(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
struct MovementMessageFreezeDirection;
// Opaque_141221b60_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141221b60_result;
// 14121ad70
namespace {
struct Scratch {
    void* v[4];
    ~Scratch() { ((void (*)(void* a))MovementMessageFreezeDirection_dtor)(v); }
};
}

// sub_141221190  name: MovementHandlerAgentTranslationController::MovementHandlerAgentTranslationController  // src: LE_MAP (??0MovementHandlerAgentTranslationController@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 3.6 above the next one)
// MovementHandlerAgentTranslationController ctor: base init, vptrs, zeroed fields; returns this.
MovementHandlerAgentTranslationController* MovementHandlerAgentTranslationController::Construct_141221190() {
    SKD_FN(141221190);
    this->Construct();
    (*(void**)this) = MovementHandlerAgentTranslationController_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentTranslationController_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetTranslationControllerType&>(*this)) = MovementHandlerAgentTranslationController_vftable_IMovementSetTranslationControllerType;
    this->isDirectionFrozen = 0;
    this->movementControllerNPC = 0;
    this->translationControllerType = 0;
    return this;
}

// sub_1412211e0  name: MovementHandlerAgentTranslationController::~MovementHandlerAgentTranslationController  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
long long MovementHandlerAgentTranslationController::Construct_1412211e0() {
    SKD_FN(1412211e0);
    (*(void**)this) = MovementHandlerAgentTranslationController_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentTranslationController_vftable_IMovementHandlerAgent;
    (*(void**)&static_cast<IMovementSetTranslationControllerType&>(*this)) = IMovementSetTranslationControllerType_vftable;
    // Base sub-object lives at +0x20; its ctor runs before the tail call.
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementSetTranslationControllerType&>(*this)));
    return ::MovementHandlerAgent_dtor(this);
}

// sub_141221300  name: MovementHandlerAgentTranslationController::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_141221300: stores handler pointer at +0x30 and registers listener at +0x20 with global event source
uint64_t MovementHandlerAgentTranslationController::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(141221300);
    this->movementControllerNPC = (MovementControllerNPC*)controller;
    return ((uint64_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementSetTranslationControllerType_TypeString, &(*(void**)&static_cast<IMovementSetTranslationControllerType&>(*this)));
}

// sub_141221330  name: MovementHandlerAgentTranslationController::UnregisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 15 of 15 other sourced functions in this slot have the name)
// Calls vtable slot 0x20 on the object at self+0x30 (with a global descriptor), then clears self+0x30.
void MovementHandlerAgentTranslationController::ReleaseController() {
    SKD_FN(141221330);
    MovementControllerNPC* controller = this->movementControllerNPC;  // src: GUESS (medium) (object at this+0x30)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetTranslationControllerType_TypeString);
        this->movementControllerNPC = 0;
    }
}

// sub_141221370  name: MovementHandlerAgentTranslationController::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; the LE vtable of the class has the same number of slots and this function there; 10 of 11 other sourced functions in this slot have the name)
// sub_141221370: per-frame steering update of the translation-controller handler (a1 = handler sub-object, a1-8 = movement agent,
// a1+0x18 = interface owner, a1+0x20 = mode 0/1/2, a1+0x10 = "turning" flag).  a2 = {params*, output*}.  Builds the desired
// translation vector V from the params, derives the clamped speed target and writes the resulting {x, y, z, speed} into *output
// (+0xc = speed).  Mode 0 additionally decides whether to start/stop the turn and posts the matching requests (sub_141221b60).
// Returns the output pointer.
char* MovementHandlerAgentTranslationController::UpdateSmallDelta(Struct_141221370* paramsOut /* src: GUESS (high) */) {
    SKD_FN(141221370);
    MovementHandlerAgentTranslationController* handler /* src: GUESS (high) */ = this;
    IMovementState* agent = (IMovementState*)((Struct_141221370_handler_b*)handler)[-1].movementState;  // src: GUESS (medium)
    if ((((Struct_141221370_handler_2*)handler)->mode) == 1)
        ::IMovementState_CanStrafe(agent);

    float agentPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    ((void (*)(char*, float*))(*(IMovementState_vtbl**)(agent))->DoGetEulerAngles)((char*)agent, agentPos);

    float ifaceVec[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    float curSpeed;  // src: GUESS (medium)
    {
        bool viaIface = false;  // src: GUESS (medium)
        char* ifaceOwner = (((Struct_141221370_handler_2*)handler)->controller);  // src: GUESS (medium)
        if (ifaceOwner) {
            char* ifaceObj = ((char* (*)(char*, void*))(*(const MovementControllerAI_vtbl**)ifaceOwner)->GetInterface_3)(ifaceOwner, IMovementQueryDeltas_TypeString);  // src: GUESS (medium)
            if (ifaceObj) {
                float* vecPtr = ((float* (*)(char*))(*(const IMovementQueryDeltas_vtbl**)ifaceObj)->GetMovementDirection)(ifaceObj);  // src: GUESS (medium)
                ifaceVec[0] = vecPtr[0];
                ifaceVec[1] = vecPtr[1];
                ifaceVec[2] = vecPtr[2];
                // retail +0xd3 call [rdx+8]; +0xf1 movaps xmm9,xmm0: the speed is this call's float result
                curSpeed = ((IMovementQueryDeltas*)ifaceObj)->GetMovementSpeed();
                viaIface = true;
            }
        }
        if (!viaIface) {
            ((void (*)(char*, float*))(*(IMovementState_vtbl**)(agent))->DoGetMovementRotation)((char*)agent, ifaceVec);
            curSpeed = agent->DoGetMovementSpeed();
        }
    }

    agentPos[0] = 0.0f;
    Struct_141221370_params* params = (Struct_141221370_params*)paramsOut->unk00;  // src: GUESS (high)
    float desired[4];  // src: GUESS (medium)
    desired[0] = params->desiredAngleX;
    desired[1] = params->desiredAngleY - agentPos[1];
    desired[2] = params->desiredAngleZ - agentPos[2];
    desired[3] = params->desiredSpeed;

    if (params->hasDistanceLimit) {
        float limitA = params->limitA;  // src: GUESS (low)
        if (!(limitA > 0.0f)) {
            desired[3] = 0.0f;
        } else {
            float limitB = params->limitB;  // src: GUESS (low)
            if (!params->canFullyStop)
                limitB = (limitB > 5.0f) ? limitB : 5.0f;
            int outInt = 0;  // src: GUESS (low)
            float outFloat = desired[3];  // src: GUESS (low)
            MovementUtils_ComputeSpeedForDistanceAndTargetSpeed(params->acceleration, params->deceleration, desired[3], limitB, limitA, (float*)&outInt, &outFloat);
            float vCur = desired[3];  // src: GUESS (low)
            if (vCur > limitB) {
                if (vCur > outFloat)
                    desired[3] = outFloat;
            } else if (vCur != limitB) {
                if (!(vCur >= outFloat))
                    desired[3] = outFloat;
            }
        }
    }

    float outVec[4];  // src: GUESS (medium)
    outVec[0] = NiPoint3_ZERO;
    outVec[1] = g_HighProcessData_ctor_float;
    outVec[2] = g_HighProcessData_ctor_float_2;
    outVec[3] = 0.0f;
    float dirT[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    MovementUtils_ComputeDirectionFromEulerAngles((long long)desired, dirT, 0.0f);

    float desiredSpeed = desired[3];  // src: GUESS (low)
    float targetSpeed = 0.0f;  // src: GUESS (medium)
    int queryBuf[11];  // src: GUESS (low)
    for (int i = 0; i < 11; ++i)
        queryBuf[i] = 0;
    if (((unsigned char (*)(char*, int*))(*(IMovementState_vtbl**)(agent))->DoGetCurrentMaxSpeeds)((char*)agent, queryBuf))
        targetSpeed = sub_14120ea80(dirT, desiredSpeed, (long long)queryBuf);

    int mode = (((Struct_141221370_handler_2*)handler)->mode);  // src: GUESS (high)
    if (mode == 0) {
        desired[3] = targetSpeed;
        float altVec[4] = {ifaceVec[0], ifaceVec[1], ifaceVec[2], curSpeed};  // src: GUESS (low)
        float dirU[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
        MovementUtils_ComputeDirectionFromEulerAngles((long long)altVec, dirU, 0.0f);
        unsigned char postFlag = 0;  // src: GUESS (medium)
        float dotDirs = (dirU[1] * dirT[1] + dirU[0] * dirT[0]) + dirU[2] * dirT[2];  // src: GUESS (medium)
        bool aligned = dotDirs >= 0.0f;  // src: GUESS (medium)
        bool fastSelf = curSpeed >= 5.0f;  // src: GUESS (medium)
        bool fastTarget = targetSpeed >= 5.0f;  // src: GUESS (medium)
        bool keepDesired = false;  // src: GUESS (low)
        bool useAlt = false;  // src: GUESS (low)
        if (*(unsigned char*)&handler->movementState) {
            if (aligned) {
                keepDesired = true;
            } else if (fastSelf) {
                useAlt = true;
            } else {
                altVec[0] = desired[0];
                altVec[1] = desired[1];
                altVec[2] = desired[2];
                altVec[3] = 0.0f;
                keepDesired = true;
            }
        } else {
            if (!fastSelf || !fastTarget || aligned) {
                keepDesired = true;
            } else {
                postFlag = 1;
                useAlt = true;
            }
        }
        if (useAlt) {
            desired[0] = altVec[0];
            desired[1] = altVec[1];
            desired[2] = altVec[2];
            desired[3] = 0.0f;
        }
        (void)keepDesired;
        outVec[0] = desired[0];
        outVec[1] = desired[1];
        outVec[2] = desired[2];
        outVec[3] = desired[3];
        MovementUtils_DampenMovementVector_0fa60((long long)altVec, (long long)desired, params->acceleration, params->deceleration, params->rotationRate,
                                                 params->deltaTime, (long long)outVec);
        {
            float* outRaw = (float*)paramsOut->output;  // src: GUESS (medium)
            float k = params->deltaTime;  // src: GUESS (low)
            float newZ = outVec[2] - k * outRaw[6];  // src: GUESS (low)
            float newY = outVec[1] - k * outRaw[5];  // src: GUESS (low)
            outVec[0] = outVec[0] - k * outRaw[4];
            outVec[1] = newY;
            outVec[2] = newZ;
        }
        bool outFast = outVec[3] >= 5.0f;  // src: GUESS (medium)
        IMovementMessageInterface* postTarget = 0;  // src: GUESS (medium)
        char* ifaceOwner2 = (((Struct_141221370_handler_2*)handler)->controller);  // src: GUESS (medium)
        if (ifaceOwner2)
            postTarget = (IMovementMessageInterface*)((char* (*)(char*, void*))(*(const MovementControllerAI_vtbl**)ifaceOwner2)->GetInterface_3)(ifaceOwner2, IMovementMessageInterface_TypeString);
        if (postFlag) {
            *(unsigned char*)&handler->movementState = 1;
            char* strArg = MovementMessageFreezeDirection_ctor((char*)queryBuf, 0);  // src: GUESS (low)
            ((void (*)(char*, char*))(*(IMovementMessageInterface_vtbl**)postTarget)->SendMessageA)((char*)postTarget, strArg);
            MovementMessageFreezeDirection_dtor((void**)queryBuf);
        } else if (*(unsigned char*)&handler->movementState) {
            if (outFast) {
                if (aligned) {
                    *(unsigned char*)&handler->movementState = 0;
                    MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 1);
                }
            } else if (!fastTarget) {
                *(unsigned char*)&handler->movementState = 0;
                MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 1);
                MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 2);
            }
        } else {
            if (outFast) {
                if (!fastSelf) {
                    MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 4);
                    MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 1);
                }
            } else if (!fastTarget && fastSelf) {
                MovementHandlerAgentTranslationController_SendFreezeDirectionMessage((char*)handler - 0x18, (char*)postTarget, 3);
            }
        }
    } else if ((unsigned)(mode - 1) <= 1) {
        if (((unsigned char (*)(char*))(*(IMovementState_vtbl**)(agent))->DoGetUseVelocityObstacles)((char*)agent))
            targetSpeed = desired[3];
        float speedClamp = (params->deltaTime * params->acceleration) + curSpeed;  // src: GUESS (low)
        if (!(targetSpeed > speedClamp)) {
            float lowerBound = curSpeed - (params->deltaTime * params->deceleration);  // src: GUESS (low)
            speedClamp = (lowerBound > targetSpeed) ? lowerBound : targetSpeed;
        }
        float headingRef = 0.0f;  // src: GUESS (low)
        if ((((Struct_141221370_handler_2*)handler)->mode) == 1) {
            float thresholdScale = fBackPedalAngle_Pathfinding;  // src: GUESS (low)
            float yawRaw = desired[2];  // src: GUESS (low)
            if (yawRaw > 3.1415927f) {
                yawRaw = crt_fmodf(yawRaw - -3.1415927f, 6.2831855f) - 3.1415927f;
            } else if (!(yawRaw >= -3.1415927f)) {
                yawRaw = crt_fmodf(yawRaw - -3.1415927f, 6.2831855f) + 3.1415927f;
            }
            if (fabsf(yawRaw) > thresholdScale * 0.017453292f)
                headingRef = 3.1415927f;
        }
        outVec[0] = params->desiredAngleX;
        outVec[1] = 0.0f;
        outVec[2] = headingRef;
        outVec[3] = speedClamp;
    }

    Struct_141221370_outPtr* outPtr = (Struct_141221370_outPtr*)paramsOut->output;  // src: GUESS (high)
    outPtr->speed = outVec[3];
    outPtr = (Struct_141221370_outPtr*)paramsOut->output;
    outPtr->rotationX = outVec[0];
    outPtr->rotationY = outVec[1];
    outPtr->rotationZ = outVec[2];
    return (char*)outPtr;  // src: GUESS (low)
}

// sub_141221a00  name: MovementHandlerAgentTranslationController::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of MovementAgent; 11 of 11 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_141221a00: calls a2->vtbl[0x50](byte a1+0x28), then tail-returns a2->vtbl[0x20](dword a1+0x38).
long long MovementHandlerAgentTranslationController::SaveGame(PathingStreamSaveGame* obj /* src: GUESS (medium) */) {
    SKD_FN(141221a00);
    ((void (*)(void*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_A)(obj, this->isDirectionFrozen);
    return ((long long (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_4)(obj, this->translationControllerType);
}

// sub_141221a40  name: MovementHandlerAgentTranslationController::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
unsigned int MovementHandlerAgentTranslationController::LoadGame(PathingStreamLoadGame* obj) {
    SKD_FN(141221a40);
    unsigned int value;  // src: GUESS (low)
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(obj))->DoRead_A)(obj, &this->isDirectionFrozen);
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(obj))->DoRead_4)(obj, &value);
    this->translationControllerType = value;
    return value;  // src: GUESS (low)
}

// sub_141221c20  name: MovementHandlerAgentTranslationController::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// Ctor for MovementHandlerAgentTranslationController; optional scalar-deleting dtor when (a2&1).
MovementHandlerAgentTranslationController* MovementHandlerAgentTranslationController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141221c20);
    // Install the primary vtable, then the vtables of the two embedded interface bases.
    (*(void**)this) = MovementHandlerAgentTranslationController_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentTranslationController_vftable_IMovementHandlerAgent;
    void** sub = &(*(void**)&static_cast<IMovementSetTranslationControllerType&>(*this));  // src: GUESS (medium) (embedded base subobject)
    *sub = IMovementSetTranslationControllerType_vftable;
    IMovementInterface_dtor_15fa0(sub);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_141221240  name: MovementHandlerAgentTranslationController::GetControllerName  // src: GUESS (confidence: medium) (thread-safe static guard builds a BSFixedString "Translation Controller" once and returns it)
// sub_141221240: function-local static "Translation Controller" accessor (thread-safe static init, guard 143350f98).
// static
void* MovementHandlerAgentTranslationController::GetControllerName() {
    SKD_FN(141221240);
    try {
        if (MovementHandlerAgentTranslationController_GetControllerName_guard <= _Init_thread_epoch)
            return MovementHandlerAgentTranslationController_GetControllerName_static_data;
        crt_Init_thread_header(&MovementHandlerAgentTranslationController_GetControllerName_guard);
        if (MovementHandlerAgentTranslationController_GetControllerName_guard != -1)
            return MovementHandlerAgentTranslationController_GetControllerName_static_data;
        BSFixedString_ctor_b0f90(MovementHandlerAgentTranslationController_GetControllerName_static_data, "Translation Controller");
        crt_atexit(dtor_1417b7230);
        crt_Init_thread_footer(&MovementHandlerAgentTranslationController_GetControllerName_guard);
        return MovementHandlerAgentTranslationController_GetControllerName_static_data;
    } catch (...) {
        throw;
    }
}

// sub_141221b60  name: MovementHandlerAgentTranslationController::SendFreezeDirectionMessage  // src: GUESS (confidence: high) (Builds a MovementMessageFreezeDirection of the given type and sends it on the message interface)
// Builds a scratch value from key, dispatches obj->vtbl[+0x18] with it, then releases the scratch.
void MovementHandlerAgentTranslationController::SendFreezeDirectionMessage(IMovementMessageInterface* obj /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(141221b60);
    Scratch scratch;  // src: GUESS (medium)
    Opaque_141221b60_result* result = (Opaque_141221b60_result*)((MovementMessageFreezeDirection * (*)(void* a, void* b)) MovementMessageFreezeDirection_ctor)(&scratch, (char*)(uintptr_t)key);  // src: GUESS (medium)
    obj->SendMessageA(result);
}
