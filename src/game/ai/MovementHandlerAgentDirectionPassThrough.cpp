// MovementHandlerAgentDirectionPassThrough: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentDirectionPassThrough.h
#include "types/Struct_14122c610.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentDirectionPassThrough.h"
#include "types/IMovementHandlerAgent.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14122c610_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122c610_self {
    void* movementState;  // 00  src: GUESS (medium)
};
}
extern "C" char DAT_141ac8820[];
extern "C" char DAT_141ac8890[];
namespace {
struct M3 {
    float m[9];
};

extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* m, void* a, void* b, void* c);  // 140edf800: RotationMatrixToEuler
extern "C" void IMovementState_GetRotation(void* obj /* src: GUESS (low) */, void* out /* src: GUESS (medium) */);  // 1411d66a0: MovementStateTweener::DoGetRotationMatrix
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float angle_x /* src: GUESS (medium) */, float angle_y /* src: GUESS (medium) */, float angle_z /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 14120e350: NiMatrix3::SetEulerAngles

}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14122c500  name: MovementHandlerAgentDirectionPassThrough::MovementHandlerAgentDirectionPassThrough  // src: LE_MAP (??0MovementHandlerAgentDirectionPassThrough@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor for MovementHandlerAgentDirectionPassThrough: base ctor, then set two vtable pointers, return this.
MovementHandlerAgentDirectionPassThrough* MovementHandlerAgentDirectionPassThrough::Construct() {
    SKD_FN(14122c500);
    this->MovementHandlerAgent::Construct();
    // primary vtable at +0x00, secondary interface vtable at +0x18
    *((void**)this) = MovementHandlerAgentDirectionPassThrough_vftable;
    ((void**)this)[3] = MovementHandlerAgentDirectionPassThrough_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122c610  name: MovementHandlerAgentDirectionPassThrough::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; the LE vtable of the class has the same number of slots and this function there; 10 of 11 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14122c610: transforms rotation Euler angles by an inverse/transposed 3x3 matrix
bool MovementHandlerAgentDirectionPassThrough::UpdateSmallDelta(Struct_14122c610* pair /* src: GUESS (medium) */) {
    SKD_FN(14122c610);
    IMovementHandlerAgent* self /* src: GUESS (low) */ = (IMovementHandlerAgent*)this;
    M3 currentRotation;  // src: GUESS (high) (matrix filled by sub_1411d66a0)
    M3 desiredRotation;  // src: GUESS (high) (matrix filled by sub_14120e350)
    M3 resultRotation;  // src: GUESS (high) (product desiredRotation * currentRotation)

    IMovementState_GetRotation(((Struct_14122c610_self*)self)[-1].movementState, &currentRotation);

    float m1_0 = currentRotation.m[0];  // src: GUESS (medium)
    float m1_1 = currentRotation.m[1];  // src: GUESS (medium)
    float m1_2 = currentRotation.m[2];  // src: GUESS (medium)
    float m1_3 = currentRotation.m[3];  // src: GUESS (medium)
    float m1_4 = currentRotation.m[4];  // src: GUESS (medium)
    float m1_5 = currentRotation.m[5];  // src: GUESS (medium)
    float m1_6 = currentRotation.m[6];  // src: GUESS (medium)
    float m1_7 = currentRotation.m[7];  // src: GUESS (medium)
    float m1_8 = currentRotation.m[8];  // src: GUESS (medium)

    float* src = (float*)pair->unk00;  // src: GUESS (medium) (first input angle block)
    MovementUtils_ComputeRotationFromEulerAngles(src[18], src[16], src[17], &desiredRotation);

    float m2_0 = desiredRotation.m[0];  // src: GUESS (medium)
    float m2_3 = desiredRotation.m[3];  // src: GUESS (medium)
    float m2_6 = desiredRotation.m[6];  // src: GUESS (medium)
    resultRotation.m[0] = (m2_3 * m1_3 + m2_0 * m1_0) + m2_6 * m1_6;
    resultRotation.m[3] = (m2_3 * m1_4 + m2_0 * m1_1) + m2_6 * m1_7;
    resultRotation.m[6] = (m2_3 * m1_5 + m2_0 * m1_2) + m2_6 * m1_8;

    float m2_1 = desiredRotation.m[1];  // src: GUESS (medium)
    float m2_4 = desiredRotation.m[4];  // src: GUESS (medium)
    float m2_7 = desiredRotation.m[7];  // src: GUESS (medium)
    resultRotation.m[1] = (m2_4 * m1_3 + m2_1 * m1_0) + m2_7 * m1_6;
    resultRotation.m[4] = (m2_4 * m1_4 + m2_1 * m1_1) + m2_7 * m1_7;
    resultRotation.m[7] = (m2_4 * m1_5 + m2_1 * m1_2) + m2_7 * m1_8;

    float m2_2 = desiredRotation.m[2];  // src: GUESS (medium)
    float m2_5 = desiredRotation.m[5];  // src: GUESS (medium)
    float m2_8 = desiredRotation.m[8];  // src: GUESS (medium)
    float* dst = (float*)pair->unk08;  // src: GUESS (medium) (output angle block)
    resultRotation.m[2] = (m2_5 * m1_3 + m2_2 * m1_0) + m2_8 * m1_6;
    resultRotation.m[5] = (m2_5 * m1_4 + m2_2 * m1_1) + m2_8 * m1_7;
    resultRotation.m[8] = (m2_5 * m1_5 + m2_2 * m1_2) + m2_8 * m1_8;

    return NiMatrix3_ToEulerAnglesZXY(resultRotation.m, dst + 2, dst, dst + 1);
}

// sub_14122c8d0  name: MovementHandlerAgentDirectionPassThrough::~MovementHandlerAgentDirectionPassThrough  // src: GUESS (confidence: high) (scalar deleting dtor: calls base dtor, frees 0x20 bytes when flag bit 0 set, returns this)
// sub_14122c8d0: scalar deleting dtor (base dtor, then sized free of 0x20 bytes if flag bit 0 set); returns this.
MovementHandlerAgentDirectionPassThrough* MovementHandlerAgentDirectionPassThrough::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 gates the sized free) */) {
    SKD_FN(14122c8d0);
    this->Destruct();
    // bit 0 of the dtor flags requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
