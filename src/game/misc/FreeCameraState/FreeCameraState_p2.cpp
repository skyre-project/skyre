// FreeCameraState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FreeCameraState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FreeCameraState.cpp.
#include "types/FreeCameraState.h"

// Opaque_1408f60c0_inMatrix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408f60c0_inMatrix;
extern "C" void NiQuaternion_ToRotation(void* param_1, void* param_2);  // 1402fbdf0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* m, void* a, void* b, void* c);  // 140edf800

// sub_1408f60c0  name: FreeCameraState::SetRotation  // src: FO4_PDB (order: between 1408f60a0 and 1408f6630; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 54, here 54)
bool FreeCameraState::SetRotation(Opaque_1408f60c0_inMatrix* inMatrix /* src: GUESS (medium) */) {
    SKD_FN(1408f60c0);
    char matrixCopy[56];  // src: GUESS (medium)  // 4x4 matrix copy
    alignas(8) char scratch[4];  // sub_140edf800 stores a float through r9
    NiQuaternion_ToRotation(inMatrix, matrixCopy);
    return NiMatrix3_ToEulerAnglesZXY(matrixCopy, &this->rotation[1], &this->rotation[0], scratch);
}
