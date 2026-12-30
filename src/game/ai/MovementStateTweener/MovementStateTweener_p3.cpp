// MovementStateTweener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStateTweener.h
#include "types/MovementStateTweener.h"

namespace {
// Struct_1411d66a0_vec: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411d66a0_vec {
    unsigned char _pad_0[0x4];
    float angleY;                        // 04  src: GUESS (medium)
    float angleZ;                        // 08  src: GUESS (medium)
};
}
struct M3;
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, void* param_4);  // 14120e350

// sub_1411d66a0  name: IMovementState::GetRotation  // src: FO4_PDB (order: between 1411d5f80 and 1411d66f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 69)
// sub_1411d66a0: query vtable slot 0x20 for a float3, then forward (z,x,y,a2) to sub_14120e350.
void MovementStateTweener::DoGetRotationMatrix(void* target__p) {
    SKD_FN(1411d66a0);
    M3* target /* src: GUESS (low) */ = (M3*)target__p;
    // 12-byte float3 result filled by the vtable query (layout kept as raw 8+4 bytes)
    struct Float3Result {
        unsigned long long q;
        unsigned int d;
    } vec;  // src: GUESS (medium)
    vec.q = 0;
    vec.d = 0;
    this->RegisterWithController(&vec);
    MovementUtils_ComputeRotationFromEulerAngles(((Struct_1411d66a0_vec*)(&vec))->angleZ, *(float*)((char*)&vec + 0x0),
                                                 ((Struct_1411d66a0_vec*)(&vec))->angleY, target);
}
