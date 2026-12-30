// MovementPostUpdateArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPostUpdateArbiter.h
#include "types/IMovementState.h"
#include "types/MovementArbiter.h"
#include "types/MovementPostUpdateArbiter.h"
#include "types/MovementControllerAI.h"
#include <stdint.h>
#include "types/MovementControllerNPC.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14121be20_DAT_1420d4398: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121be20_DAT_1420d4398 {
    unsigned char _pad_0[0x40];
    float x;                        // 40  src: GUESS (low)
    float y;                        // 44  src: GUESS (low)
    float z;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14121be20_DAT_1420d4398) == 0x4C, "Struct_14121be20_DAT_1420d4398 layout");
}
extern "C" char DAT_141ac5178[];
extern "C" char DAT_141ac5210[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_143350af0[];
// sub_14121be20: composes two Euler-angle rotation matrices (a1[12..14] and a1[2..4], via sub_14120e350) and writes the
// translated/rotated offset vector into a2: a2 = a1[9..11] + (M_a . M_b-weighted terms) * a1[5] * a1[0xf].
namespace {
struct M3 {  // src: GUESS (low) 3x3 rotation matrix stored row-major
    float m[9];
};
}
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, M3* param_4);  // 14120e350
extern "C" char DAT_1420d4398[];
extern "C" char DAT_141ac5148[];
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void MovementArbiter_dtor(void** a);  // 141220890
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_143350af8[];
extern "C" int DAT_143350b00;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void dtor_1417b6b60(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_14121b7a0  name: MovementPostUpdateArbiter::MovementPostUpdateArbiter  // src: GUESS (confidence: medium) (ctor: base init, vtable writes, zeroed fields)
MovementPostUpdateArbiter* MovementPostUpdateArbiter::Construct() {
    SKD_FN(14121b7a0);
    this->MovementArbiter::Construct();
    (*(void**)this) = MovementPostUpdateArbiter_vftable;
    (*(void**)&static_cast<IMovementQueryDeltas&>(*this)) = MovementPostUpdateArbiter_vftable_IMovementQueryDeltas;
    this->stateMovementRotationX = NiPoint3_ZERO;
    this->stateMovementRotationY = g_HighProcessData_ctor_float;
    this->stateMovementRotationZ = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->stateMovementSpeed = 0;
    this->stateRotationSpeedX = NiPoint3_ZERO;
    this->stateRotationSpeedY = g_HighProcessData_ctor_float;
    this->stateRotationSpeedZ = g_HighProcessData_ctor_float_2;
    this->stateLastLocationX = NiPoint3_ZERO;
    this->stateLastLocationY = g_HighProcessData_ctor_float;
    this->stateLastLocationZ = g_HighProcessData_ctor_float_2;
    this->stateLastOrientation.x = NiPoint3_ZERO;
    this->stateLastOrientation.y = g_HighProcessData_ctor_float;
    this->stateLastOrientation.z = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->stateLastFrameDelta = 0;
    this->stateMovementRotationX = NiPoint3_ZERO;
    this->stateMovementRotationY = g_HighProcessData_ctor_float;
    this->stateMovementRotationZ = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->stateMovementSpeed = 0;
    this->stateRotationSpeedX = NiPoint3_ZERO;
    this->stateRotationSpeedY = g_HighProcessData_ctor_float;
    this->stateRotationSpeedZ = g_HighProcessData_ctor_float_2;
    this->registerInterface = nullptr;
    return this;
}

// sub_14121ba30  name: MovementPostUpdateArbiter::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementArbiter; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14121ba30: stores pointer at +0x58 and tail-calls vfunc +0x8 on it
int64_t MovementPostUpdateArbiter::RegisterWithController(MovementControllerAI* controller /* src: GUESS (medium) */) {
    SKD_FN(14121ba30);
    // unk58 is typed MovementControllerNPC*; the store keeps the original pointer cast
    *(void**)&this->registerInterface = controller;
    return ((int64_t (*)(void*, void*, void*))(*(MovementControllerAI_vtbl**)(controller))->RegisterInterface)(controller, IMovementQueryDeltas_TypeString, &(*(void**)&static_cast<IMovementQueryDeltas&>(*this)));
}

// sub_14121ba60  name: MovementPostUpdateArbiter::UnregisterWithController  // src: FO4_PDB (MovementPostUpdateArbiter::UnregisterWithController, vtable sim 0.87)
// Releases the object at this+0x58 via vtable slot 4 (+0x20) with a global tag, then nulls the slot.
void MovementPostUpdateArbiter::ClearMovementController() {
    SKD_FN(14121ba60);
    MovementControllerNPC* obj = this->registerInterface;  // src: GUESS (medium) (object held at +0x58)
    if (obj) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(obj))->UnregisterInterface)(obj, IMovementQueryDeltas_TypeString);
        this->registerInterface = nullptr;
    }
}

// sub_14121baa0  name: MovementPostUpdateArbiter::Init  // src: FO4_PDB (MovementPostUpdateArbiter::Init, vtable sim 1.00)
// Dispatches vfuncs +0x18 (this+0x3c) then tail-calls +0x20 (this+0x48) on the object at this+0x10.
long long MovementPostUpdateArbiter::ProcessPostUpdate() {
    SKD_FN(14121baa0);
    IMovementState* obj = this->movementState;  // src: GUESS (medium) (object held at +0x10, class unknown)
    // The held object's class is not in the headers, so its vtable is reached by raw slot offset.
    ((void (*)(void*, char*))(*(MovementControllerNPC_vtbl**)obj)->GetInterface_3)(obj, (char*)&this->stateLastLocationX);
    obj = this->movementState;
    return ((long long (*)(void*, char*))(*(MovementControllerNPC_vtbl**)obj)->UnregisterInterface)(obj, (char*)&this->stateLastOrientation);
}

// sub_14121bae0  name: MovementPostUpdateArbiter::UpdateSmallDelta  // src: FO4_PDB (MovementPostUpdateArbiter::UpdateSmallDelta, vtable sim 0.75)
// Copies 7 config dwords into this, dispatches two vfuncs on this->[0x10], stores a2[0xb4] to this+0x54.
unsigned int MovementPostUpdateArbiter::UpdateSmallDelta(unsigned int* arUpdateData /* name src: FO4_PDB */) {
    SKD_FN(14121bae0);
    *(unsigned int*)&this->stateMovementRotationX = arUpdateData[0x2e];
    *(unsigned int*)&this->stateMovementRotationY = arUpdateData[0x2f];
    *(unsigned int*)&this->stateMovementRotationZ = arUpdateData[0x30];
    *(uint32_t*)&this->stateMovementSpeed = arUpdateData[0x31];
    *(unsigned int*)&this->stateRotationSpeedX = arUpdateData[0x32];
    *(unsigned int*)&this->stateRotationSpeedY = arUpdateData[0x33];
    *(unsigned int*)&this->stateRotationSpeedZ = arUpdateData[0x34];
    // unk10 is the sub-object whose vfuncs at 0x18/0x20 fill the two float triples at +0x3C and +0x48
    IMovementState* deltaSource = this->movementState;  // src: GUESS (low)
    deltaSource->DoGetLocation((clib::NiPoint3*)&this->stateLastLocationX);
    deltaSource = this->movementState;
    deltaSource->DoGetEulerAngles((clib::NiPoint3*)&this->stateLastOrientation);
    unsigned int stored = arUpdateData[0x2d];  // src: GUESS (medium)
    *(uint32_t*)&this->stateLastFrameDelta = stored;
    return stored;  // src: GUESS (low)
}

// sub_14121bb70  name: MovementPostUpdateArbiter::UpdateLargeDelta  // src: FO4_PDB (MovementPostUpdateArbiter::UpdateLargeDelta, vtable sim 0.84)
unsigned int MovementPostUpdateArbiter::UpdateLargeDelta(unsigned int* arUpdateData /* name src: FO4_PDB */) {
    SKD_FN(14121bb70);
    this->stateMovementRotationX = NiPoint3_ZERO;
    this->stateMovementRotationY = g_HighProcessData_ctor_float;
    this->stateMovementRotationZ = g_HighProcessData_ctor_float_2;
    *(uint32_t*)&this->stateMovementSpeed = 0;
    this->stateRotationSpeedX = NiPoint3_ZERO;
    this->stateRotationSpeedY = g_HighProcessData_ctor_float;
    this->stateRotationSpeedZ = g_HighProcessData_ctor_float_2;
    // Calls into the sub-object at unk10 with the two inline float triples (unk3C, stateLastOrientationX).
    this->movementState->DoGetLocation((clib::NiPoint3*)&this->stateLastLocationX);
    this->movementState->DoGetEulerAngles((clib::NiPoint3*)&this->stateLastOrientation);
    unsigned int value = *arUpdateData;  // src: GUESS (medium)
    *(uint32_t*)&this->stateLastFrameDelta = value;
    return value;  // src: GUESS (low)
}

// sub_14121bc10  name: MovementPostUpdateArbiter::SaveGame  // src: FO4_PDB (MovementPostUpdateArbiter::SaveGame, vtable sim 0.84)
// sub_14121bc10: calls a2->vfunc[1](a2, this->f) for f at +0x20..+0x54 (step 4), tail-calls the last.
__int64 MovementPostUpdateArbiter::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14121bc10);
    // visitor's vtbl slot 1 receives each float field in turn
    typedef void (*VFv)(void*, float);
    typedef __int64 (*VFi)(void*, float);
    arStream->DoWrite_1(this->stateMovementRotationX);
    arStream->DoWrite_1(this->stateMovementRotationY);
    arStream->DoWrite_1(this->stateMovementRotationZ);
    arStream->DoWrite_1(this->stateMovementSpeed);
    arStream->DoWrite_1(this->stateRotationSpeedX);
    arStream->DoWrite_1(this->stateRotationSpeedY);
    arStream->DoWrite_1(this->stateRotationSpeedZ);
    arStream->DoWrite_1(this->stateLastLocationX);
    arStream->DoWrite_1(this->stateLastLocationY);
    arStream->DoWrite_1(this->stateLastLocationZ);
    arStream->DoWrite_1(this->stateLastOrientation.x);
    arStream->DoWrite_1(this->stateLastOrientation.y);
    arStream->DoWrite_1(this->stateLastOrientation.z);
    return ((long long (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, this->stateLastFrameDelta);
}

namespace {
// reads a three-float vector (x, y, z in ascending address order) from the stream
void ReadVec3_14121bd00(PathingStreamLoadGame* arStream, float* v) {
    arStream->DoRead_1(&v[0]);
    arStream->DoRead_1(&v[1]);
    arStream->DoRead_1(&v[2]);
}
}

// sub_14121bd00  name: MovementPostUpdateArbiter::LoadGame  // src: FO4_PDB (MovementPostUpdateArbiter::LoadGame, vtable sim 0.79)
// sub_14121bd00: reads four vectors (+0x20, +0x30, +0x3C, +0x48) and the two single floats at +0x2C and +0x54, in offset order
// body: MUDCRAB (unmapped/support/MovementPostUpdateArbiter_121bd00.cpp)
void MovementPostUpdateArbiter::LoadGame(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14121bd00);
    ReadVec3_14121bd00(arStream, &this->stateMovementRotationX);
    arStream->DoRead_1((void*)&this->stateMovementSpeed);
    ReadVec3_14121bd00(arStream, &this->stateRotationSpeedX);
    ReadVec3_14121bd00(arStream, &this->stateLastLocationX);
    ReadVec3_14121bd00(arStream, &this->stateLastOrientation.x);
    arStream->DoRead_1((void*)&this->stateLastFrameDelta);
}

// sub_14121be20  name: MovementPostUpdateArbiter::GetPredictedLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementQueryDeltas; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14121be20: composes two Euler-angle rotation matrices (a1[12..14] and a1[2..4], via sub_14120e350) and writes the
// translated/rotated offset vector into a2: a2 = a1[9..11] + (M_a . M_b-weighted terms) * a1[5] * a1[0xf].
void MovementPostUpdateArbiter::GetPredictedLocation(float* dst /* src: GUESS (low) */) {
    SKD_FN(14121be20);
    MovementPostUpdateArbiter* src /* src: GUESS (low) */ = this;
    M3 A, B;  // src: GUESS (medium) rotation matrices built from Euler angles
    dst[0] = src->stateMovementRotationY;
    dst[1] = src->stateMovementRotationZ;
    dst[2] = src->stateMovementSpeed;
    MovementUtils_ComputeRotationFromEulerAngles(src->stateRotationSpeedZ, src->stateRotationSpeedX, src->stateRotationSpeedY, &A);
    MovementUtils_ComputeRotationFromEulerAngles(*(float*)&src->movementState, *(float*)&src->_refCount, ((float*)src)[3], &B);
    float scaleA = ((float*)&src->movementState)[1];  // src: GUESS (medium) scale applied to both outputs
    float scaleB = src->stateLastLocationX;  // src: GUESS (medium) second scale applied to both outputs
    float weight = ((Struct_14121be20_DAT_1420d4398*)fTweeningMaxPercentSpeedDelta_Pathfinding)->x, c1 = ((Struct_14121be20_DAT_1420d4398*)fTweeningMaxPercentSpeedDelta_Pathfinding)->y, c2 = ((Struct_14121be20_DAT_1420d4398*)fTweeningMaxPercentSpeedDelta_Pathfinding)->z;  // src: GUESS (medium) constant (0,1,0) components
    const float* matA = A.m;  // src: GUESS (medium) rotation matrix A
    const float* matB = B.m;  // src: GUESS (medium) rotation matrix B
    float termX = (((((matB[1] * matA[0] + matB[4] * matA[1]) + matB[7] * matA[2]) * c1 + ((matB[0] * matA[0] + matB[3] * matA[1]) + matB[6] * matA[2]) * weight) +  // src: GUESS (low)
                    ((matB[2] * matA[0] + matB[5] * matA[1]) + matB[8] * matA[2]) * c2) *
                   scaleA) *
                  scaleB;  // src: GUESS (medium) x term of the rotated offset
    float termY = (((((matA[3] * matB[0] + matA[4] * matB[3]) + matA[5] * matB[6]) * weight + ((matB[1] * matA[3] + matB[4] * matA[4]) + matB[7] * matA[5]) * c1) +  // src: GUESS (low)
                    ((matB[2] * matA[3] + matB[5] * matA[4]) + matB[8] * matA[5]) * c2) *
                   scaleA) *
                      scaleB +
                  dst[1];  // src: GUESS (medium) y term, adds original dst[1]
    dst[2] = (((((matB[1] * matA[6] + matB[4] * matA[7]) + matB[7] * matA[8]) * c1 + ((matA[6] * matB[0] + matA[7] * matB[3]) + matA[8] * matB[6]) * weight) +
               ((matB[2] * matA[6] + matB[5] * matA[7]) + matB[8] * matA[8]) * c2) *
              scaleA) *
                 scaleB +
             dst[2];
    float newX = termX + dst[0];  // src: GUESS (medium) x with the translation added
    dst[1] = termY;
    dst[0] = newX;
}

// sub_14121c1c0  name: MovementPostUpdateArbiter::~MovementPostUpdateArbiter  // src: GUESS (confidence: high) (resets vtables, releases unk58 via vslot 0x20, deletes self when a2&1)
// MovementPostUpdateArbiter ctor/dtor body (scalar deleting variant), sub_14121c1c0
MovementPostUpdateArbiter* MovementPostUpdateArbiter::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14121c1c0);
    (*(void**)this) = MovementPostUpdateArbiter_vftable;
    (*(void**)&static_cast<IMovementQueryDeltas&>(*this)) = MovementPostUpdateArbiter_vftable_IMovementQueryDeltas;
    MovementControllerNPC* npc = this->registerInterface;  // src: GUESS (medium)
    if (npc) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(npc))->UnregisterInterface)(npc, IMovementQueryDeltas_TypeString);
        this->registerInterface = 0;
    }
    (*(void**)&static_cast<IMovementQueryDeltas&>(*this)) = IMovementQueryDeltas_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)&static_cast<IMovementQueryDeltas&>(*this)));  // src: GUESS (low)
    MovementArbiter_dtor((void**)this);  // src: GUESS (low)
    if ((freeSelf & 1) != 0)  // bit 0 of the argument requests delete
        operator_delete_sized((void**)this, 0x60);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14121b970  name: MovementPostUpdateArbiter::GetArbiterType  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementPostUpdateArbiter::GetArbiterType: gives the static name "Post Update Arbiter"; the arbiter lists are filled with these names)
// sub_14121b970: function-local static "Post Update Arbiter" accessor (thread-safe static init, guard 143350b00).
// static
void* MovementPostUpdateArbiter::GetArbiterType_14121b970() {
    SKD_FN(14121b970);
    try {
        if (MovementPostUpdateArbiter_GetArbiterType_1b970_guard <= _Init_thread_epoch)
            return MovementPostUpdateArbiter_GetArbiterType_1b970_static_data;
        crt_Init_thread_header(&MovementPostUpdateArbiter_GetArbiterType_1b970_guard);
        if (MovementPostUpdateArbiter_GetArbiterType_1b970_guard != -1)
            return MovementPostUpdateArbiter_GetArbiterType_1b970_static_data;
        BSFixedString_ctor_b0f90(MovementPostUpdateArbiter_GetArbiterType_1b970_static_data, "Post Update Arbiter");
        crt_atexit(dtor_1417b6b60);
        crt_Init_thread_footer(&MovementPostUpdateArbiter_GetArbiterType_1b970_guard);
        return MovementPostUpdateArbiter_GetArbiterType_1b970_static_data;
    } catch (...) {
        throw;
    }
}
