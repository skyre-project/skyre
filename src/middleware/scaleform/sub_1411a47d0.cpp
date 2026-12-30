// name: GRenderer_CalcStereoMatrices  // src: GUESS (confidence: medium) (the two projection matrices for the left and right eye from the distance of the eyes and the screen)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a47d0: Compute pair of offset 4x4 transform matrices
#include <stdint.h>
#include <intrin.h>

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void MultiplyMatrix4x4(void* dst, const void* m1, const void* m2);  // 140d015b0

namespace {
struct alignas(16) Mat4x4 {
    float m[16];
};
}

extern "C" void sub_1411a47d0(const float* baseMatrix /* src: GUESS (medium) */, __m128* leftOut /* src: GUESS (medium) */, __m128* rightOut /* src: GUESS (medium) */, const float* viewMatrix /* src: GUESS (medium) */, float eyeSeparation /* src: GUESS (medium) */) {
    Mat4x4 m_trans;
    Mat4x4 m_scale;
    Mat4x4 m_mid;
    Mat4x4 m_tmp;

    NiMatrix4_SetIdentity((char*)&m_trans);
    NiMatrix4_SetIdentity((char*)&m_scale);
    NiMatrix4_SetIdentity((char*)&m_mid);

    float focalShift = (baseMatrix[12] * baseMatrix[9]) / baseMatrix[8];
    float eyeOffset = -(((focalShift * eyeSeparation) * viewMatrix[11]) / viewMatrix[0]);
    if (eyeOffset < 0.0f)
        eyeOffset = -eyeOffset;

    if (leftOut) {
        m_scale.m[12] = eyeOffset;
        m_trans.m[12] = -focalShift;
        NiMatrix4_SetIdentity((char*)&m_tmp);
        MultiplyMatrix4x4(&m_tmp, &m_scale, viewMatrix);
        m_mid = m_tmp;
        NiMatrix4_SetIdentity((char*)&m_tmp);
        MultiplyMatrix4x4(&m_tmp, &m_mid, &m_trans);
        const __m128* src = (const __m128*)&m_tmp;
        _mm_storeu_ps((float*)&leftOut[0], src[0]);
        _mm_storeu_ps((float*)&leftOut[1], src[1]);
        _mm_storeu_ps((float*)&leftOut[2], src[2]);
        _mm_storeu_ps((float*)&leftOut[3], src[3]);
    }

    if (rightOut) {
        m_trans.m[12] = focalShift;
        m_scale.m[12] = -eyeOffset;
        NiMatrix4_SetIdentity((char*)&m_tmp);
        MultiplyMatrix4x4(&m_tmp, &m_scale, viewMatrix);
        m_mid = m_tmp;
        NiMatrix4_SetIdentity((char*)&m_tmp);
        MultiplyMatrix4x4(&m_tmp, &m_mid, &m_trans);
        const __m128* src = (const __m128*)&m_tmp;
        _mm_storeu_ps((float*)&rightOut[0], src[0]);
        _mm_storeu_ps((float*)&rightOut[1], src[1]);
        _mm_storeu_ps((float*)&rightOut[2], src[2]);
        _mm_storeu_ps((float*)&rightOut[3], src[3]);
    }
}
