// name: NI2HK  // src: LE_MAP (?NI2HK@@YAAAVhkQsTransform@@AAV1@ABVNiTransform@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 5.2 above the next one)
// sub_14107b950: fetch a 4-float vector from sub_140ef9250, normalise its (rotated) xyz lanes into out[1],
// scale input's floats at +0x24/+0x28/+0x2c by 0.0142875 into out[0] (w lane keeps the fetched value zeroed), and
// broadcast input's float at +0x30 into out[2].
#include <intrin.h>

extern "C" void NiQuaternion_FromRotation(void* out, const void*);  // 140ef9250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_14107b950(__m128* out /* src: GUESS (medium) */, const char* input /* src: GUESS (medium) */) {
    __m128 fetched;  // src: GUESS (high) fetched vector buffer
    NiQuaternion_FromRotation(&fetched, input);
    float* lanes = (float*)&fetched;  // src: GUESS (medium) float view of fetched
    float wLane = lanes[3];  // src: GUESS (medium) w lane, zeroed below

    __m128 yzPair = _mm_shuffle_ps(_mm_load_ss(lanes + 1), _mm_load_ss(lanes + 1), 0xE1);  // src: GUESS (low) rotated xyz
    yzPair = _mm_move_ss(yzPair, _mm_load_ss(lanes + 2));
    lanes[3] = 0.0f;
    __m128 vecWithW = _mm_shuffle_ps(yzPair, yzPair, 0xC6);  // src: GUESS (low) rotated xyz
    vecWithW = _mm_move_ss(vecWithW, _mm_set_ss(wLane));
    __m128 rotVec = _mm_shuffle_ps(vecWithW, vecWithW, 0x27);  // src: GUESS (low) rotated xyz
    rotVec = _mm_move_ss(rotVec, _mm_load_ss(lanes));
    __m128 dir = _mm_shuffle_ps(rotVec, rotVec, 0x39);  // src: GUESS (medium) direction to normalise

    __m128 sq = _mm_mul_ps(dir, dir);
    __m128 partialSq = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 lenSq = _mm_add_ps(_mm_shuffle_ps(partialSq, partialSq, 0xB1), partialSq);
    __m128 len2 = _mm_shuffle_ps(lenSq, lenSq, 0);
    float s = _mm_cvtss_f32(len2);
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(len2));
    __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    float scale = (0.5f * r) * (3.0f - (s * r) * r);  // Newton step on rsqrt
    __m128 n = _mm_andnot_ps(isZero, _mm_set_ss(scale));
    out[1] = _mm_mul_ps(_mm_shuffle_ps(n, n, 0), dir);

    const float* f = (const float*)input;
    __m128 posPartX = fetched;
    posPartX = _mm_move_ss(posPartX, _mm_set_ss(f[9] * 0.0142875f));
    __m128 posPartY = _mm_shuffle_ps(posPartX, posPartX, 0xE1);  // src: GUESS (low) rotated xyz
    posPartY = _mm_move_ss(posPartY, _mm_set_ss(f[10] * 0.0142875f));
    __m128 posVec = _mm_shuffle_ps(posPartY, posPartY, 0xC6);  // src: GUESS (low) rotated xyz
    posVec = _mm_move_ss(posVec, _mm_set_ss(f[11] * 0.0142875f));
    out[0] = _mm_shuffle_ps(posVec, posVec, 0xC9);

    __m128 scaleVec = _mm_load_ss(f + 12);  // src: GUESS (medium) broadcast source
    out[2] = _mm_shuffle_ps(scaleVec, scaleVec, 0);
    return out;
}
