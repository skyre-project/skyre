// BShkbAnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbAnimationGraph.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BShkbAnimationGraph.cpp.
#include "types/AnimationGraphVariableKey.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" bool sub_140bd6920(BShkbAnimationGraph* self, void* key, void* value);
extern "C" unsigned char BShkbAnimationGraph_SetLazyVariableValue_d6860(BShkbAnimationGraph* a1, void* a2, float* a3);  // 140bd6860
extern "C" long long BShkbAnimationGraph_FindVariableValue(BShkbAnimationGraph* a1, void* a2, __m128* out);  // 140bd55e0
extern "C" long long BShkbAnimationGraph_GetVariableValue_d5520(BShkbAnimationGraph* self, void* keyPtr, void* out);  // 140bd5520

// sub_140bd3290  name: BShkbAnimationGraph::SetVariableImpl  // src: FO4_PDB (order: between 140bcfdb0 and 140bd35f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 63, here 63)
// Builds a float4 {x,y,z,0} on the stack from a3 and forwards it to sub_140bd6920.
bool BShkbAnimationGraph::SetVectorVariable(AnimationGraphVariableKey* key /* src: GUESS (low) */, const float* value /* src: GUESS (medium) */) {
    SKD_FN(140bd3290);
    float vec[4];  // src: GUESS (medium) (xyz copied from value, w zeroed)
    vec[0] = value[0];
    vec[1] = value[1];
    vec[2] = value[2];
    vec[3] = 0.0f;
    return sub_140bd6920(this, key, vec);
}

// sub_140bd32e0  name: BShkbAnimationGraph::SetVariableImpl  // src: FO4_PDB (order: between 140bcfdb0 and 140bd35f0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 66)
// sub_140bd32e0: rotates float4 (a3[1],a3[2],a3[3],a3[0]) into a local and calls sub_140bd6860
unsigned char BShkbAnimationGraph::SetHavokQuaternion(void* context /* src: GUESS (low) */, float* quat /* src: GUESS (medium) */) {
    SKD_FN(140bd32e0);
    // Reorder the quaternion from (w,x,y,z) storage to (x,y,z,w) before the call.
    float rotated[4];  // src: GUESS (medium)
    rotated[0] = quat[1];
    rotated[1] = quat[2];
    rotated[2] = quat[3];
    rotated[3] = quat[0];
    return BShkbAnimationGraph_SetLazyVariableValue_d6860(this, context, rotated);
}

// sub_140bd35a0  name: BShkbAnimationGraph::GetVariableImpl  // src: FO4_PDB (?GetVariableImpl@BShkbAnimationGraph@@AEBA_NAEBVBSFixedString@@AEAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.6)
// sub_140bd35a0: call sub_140bd55e0 for a __m128; on success store lanes 0,2,1 to out[0],out[2],out[1].
long long BShkbAnimationGraph::GetVariableNiPoint3Swizzled(void* input /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140bd35a0);
    __m128 vec;  // src: GUESS (medium)
    long long ok = BShkbAnimationGraph_FindVariableValue(this, input, &vec);  // src: GUESS (medium)
    if ((unsigned char)ok) {
        __m128 lane0 = vec;  // src: GUESS (low)
        __m128 lane1 = vec;  // src: GUESS (low)
        // Lanes are stored in the order 0, 2, 1.
        out[0] = _mm_cvtss_f32(lane0);
        out[2] = _mm_cvtss_f32(_mm_shuffle_ps(lane0, lane0, 0xAA));
        out[1] = _mm_cvtss_f32(_mm_shuffle_ps(lane1, lane1, 0x55));
    }
    return ok;  // src: GUESS (low)
}

// sub_140bd35f0  name: BShkbAnimationGraph::GetVariableImpl  // src: FO4_PDB (BShkbAnimationGraph::GetVariableImpl, exact hash of the masked bytes, unique on both sides)
long long BShkbAnimationGraph::GetQuaternionWFirst(void* arVarName /* name src: FO4_PDB */, float* arVal /* name src: FO4_PDB */) {
    SKD_FN(140bd35f0);
    float scratch[4];  // src: GUESS (medium) temp filled by the callee
    long long status = BShkbAnimationGraph_GetVariableValue_d5520(this, arVarName, scratch);  // src: GUESS (medium)
    if ((char)status) {
        // Components are rotated on copy: scratch[3] goes to dst[0].
        arVal[1] = scratch[0];
        arVal[2] = scratch[1];
        arVal[3] = scratch[2];
        arVal[0] = scratch[3];
    }
    return status;  // src: GUESS (low)
}
