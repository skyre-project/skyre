// name: NiQuatTransform::HierInvert  // src: FO4_PDB (NiQuatTransform::HierInvert, grow rv6 G3)
#include <intrin.h>
#include "global_names.h"  // global names
struct NiQuaternion;

namespace {
// Struct_140f5fce0_outRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5fce0_outRecord {
    float negmax;                        // 00  src: GUESS (low)
    float translateY;                        // 04  src: GUESS (medium)
    float translateZ;                        // 08  src: GUESS (medium)
    unsigned char rotation[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationX;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    float scaleOut;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5fce0_outRecord) == 0x20, "Struct_140f5fce0_outRecord layout");
}
// sub_140f5fce0: builds scale/offset record from float triple at a1 (sentinel -FLT_MAX aware), writes into a2.
extern "C" NiQuaternion* NiQuaternion_UnitInverse(void* param_1, void* param_2);  // 140ef8d30
extern "C" void NiQuaternion_ToRotation(void* self, void* rotation);  // 1402fbdf0
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420cedb8[];
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5be28;

extern "C" void sub_140f5fce0(float* srcTriple /* src: GUESS (medium) */, Struct_140f5fce0_outRecord* outRecord /* src: GUESS (medium) */) {
    float negmax = kFloat_NegMax;  // src: GUESS (medium) sentinel value (-FLT_MAX) loaded from DAT_1417f4248
    float rotTmp[4];  // src: GUESS (medium) scratch for sub_140ef8d30 output
    float matrix[9];  // src: GUESS (medium) 3x3 matrix: sub_1402fbdf0 (Quaternion_ToRotationMatrix) writes +0x20
    float constScalar;  // src: GUESS (low) value loaded from DAT_1420cedb8
    float invScale = kFloat_1_copy10;  // src: GUESS (medium) reciprocal of srcTriple[7]
    float scaleOut;  // src: GUESS (medium) written to outRecord+0x1C
    float scaleIn = srcTriple[7];  // src: GUESS (medium) input scale component
    if (scaleIn == negmax) {
        scaleOut = negmax;
    } else {
        invScale = kFloat_1_copy10 / scaleIn;
        scaleOut = invScale;
    }
    outRecord->scaleOut = scaleOut;
    constScalar = *(float*)g_Sun_Update_float_2;
    _mm_storeu_ps(matrix, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
    _mm_storeu_ps(matrix + 4, _mm_loadu_ps((const float*)(NiMatrix3_IDENTITY + 0x10)));
    if (srcTriple[4] == negmax) {
        outRecord->rotationX = 0xFF7FFFFF;
    } else {
        float* rotated = (float*)NiQuaternion_UnitInverse(rotTmp, srcTriple + 3);  // src: GUESS (medium) returns rotTmp
        _mm_storeu_ps((float*)&outRecord->rotation, _mm_loadu_ps(rotated));
        NiQuaternion_ToRotation(&outRecord->rotation, matrix);
    }
    if (*srcTriple == negmax) {
        outRecord->negmax = negmax;
    } else {
        float negY = -srcTriple[1];  // src: GUESS (medium) negated input component
        float negZ = -srcTriple[2];  // src: GUESS (medium) negated input component
        float negX = -*srcTriple;  // src: GUESS (medium) negated input component
        float termYZ7 = negY * matrix[7];  // src: GUESS (low) partial product
        float termXY = (negY * matrix[4]) + (negX * matrix[3]);  // src: GUESS (low) partial sum
        float termX6 = negX * matrix[6];  // src: GUESS (low) partial product
        float termZ0 = negZ * constScalar;  // src: GUESS (low) partial product
        float dotRow0 = ((negY * matrix[1]) + (negX * matrix[0])) + (negZ * matrix[2]);  // src: GUESS (low) row dot product
        outRecord->translateY = (termXY + (negZ * matrix[5])) * invScale;
        outRecord->translateZ = ((termYZ7 + termX6) + termZ0) * invScale;
        outRecord->negmax = dotRow0 * invScale;
    }
}
