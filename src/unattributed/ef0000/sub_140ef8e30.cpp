// name: NiQuaternion::Intermediate  // src: LE_MAP (?Intermediate@NiQuaternion@@SA?AV1@ABV1@00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
struct NiQuaternion;
// sub_140ef8e30: conjugate a3 (xyzw), combine two products via sub_140ef96e0/8d70, scale by -0.25, write result into a1.

// Opaque_140ef8e30_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef8e30_other;

// Opaque_140ef8e30_quat: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef8e30_quat;

// Opaque_140ef8e30_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef8e30_result;

// Opaque_140ef8e30_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef8e30_rhs;
extern "C" NiQuaternion* NiQuaternion_multiply_f96e0(void* out, void* a, void* b);  // 140ef96e0
extern "C" void* NiQuaternion_Log(void* out, const NiQuaternion* in);  // 140ef8d70
extern "C" char* NiQuaternion_Exp(void* out, void* in);  // 140f0a820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ef8e30(Opaque_140ef8e30_result* result /* src: GUESS (medium) */, Opaque_140ef8e30_rhs* rhs /* src: GUESS (low) */, Opaque_140ef8e30_quat* quat /* src: GUESS (medium) */, Opaque_140ef8e30_other* other /* src: GUESS (low) */) {
    float conj[4];  // src: GUESS (medium) conjugate of quat
    float rotVec[4];  // src: GUESS (medium) input to NiQuaternion_FromRotationVector
    char rotQuat[16];  // src: GUESS (medium) quaternion from sub_140f0a820
    s64 tmp0;  // src: GUESS (low) scratch for first product
    char prod0[16];  // src: GUESS (low) first product
    char tmp1[16];  // src: GUESS (low) scratch for second product
    char prod1[48];  // src: GUESS (low) second product
    float* inQuat = (float*)quat;  // src: GUESS (low)
    conj[0] = inQuat[0];
    conj[1] = -inQuat[1];
    conj[2] = -inQuat[2];
    conj[3] = -inQuat[3];
    // first product: conj * other, then Log
    float* firstProduct = (float*)NiQuaternion_multiply_f96e0(conj, &tmp0, other);  // src: GUESS (low) conj*other product
    float* firstLog = (float*)NiQuaternion_Log(prod0, (const NiQuaternion*)firstProduct);  // src: GUESS (low) Log of firstProduct
    // second product: conj * rhs, then Log
    float* secondProduct = (float*)NiQuaternion_multiply_f96e0(conj, tmp1, rhs);  // src: GUESS (low) conj*rhs product
    float* secondLog = (float*)NiQuaternion_Log(prod1, (const NiQuaternion*)secondProduct);  // src: GUESS (low) Log of secondProduct
    float sumZ = (firstLog[2] + secondLog[2]) * -0.25f;  // src: GUESS (low)
    float sumW = (firstLog[3] + secondLog[3]) * -0.25f;  // src: GUESS (low)
    float sumX = (firstLog[0] + secondLog[0]) * -0.25f;  // src: GUESS (low)
    rotVec[1] = (firstLog[1] + secondLog[1]) * -0.25f;
    rotVec[2] = sumZ;
    rotVec[3] = sumW;
    rotVec[0] = sumX;
    NiQuaternion_Exp(rotQuat, rotVec);
    NiQuaternion_multiply_f96e0(quat, result, rotQuat);
    return result;
}
