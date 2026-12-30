// name: GFxValue::ObjectInterface::SetMatrix3D  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 3 matched callees agree; declared bool GFxValue::ObjectInterface::SetMatrix3D(void *,GMatrix3D const &))
// Updates a Scaleform display object's 3D transform matrix and decomposed transform properties.
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"
#include "types/GFxASCharacter.h"

// GFxASCharacter in sub_140cf8170: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" char* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" bool IsMatrix4x4Valid(const float* a1);  // 140d012c0
extern "C" void GFxCharacter_CreateMatrix3D(char* self, void** pmat);  // 140d31e50
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void* GFxASCharacter_GetGeomData(char* self, char* a2);  // 140d33ab0
extern "C" void GMatrix3D_GetEulerAngles(const float* a1, float* a2, float* a3, float* a4);  // 140d00f80
extern "C" __int64 GFxASCharacter_SetGeomData(char* self, char* geomDataType);  // 140d375c0

extern "C" __m128 DAT_14183f3d0;
extern "C" double DAT_141987510;
extern "C" double DAT_141a237f8;

namespace {
struct TransformData {
    uint64_t f0;
    M128U f8;
    double f18;
    unsigned long long f20[3];
    double f38;
    double f40;
    double f48;
    double f50;
};
static_assert(sizeof(TransformData) == 0x58, "TransformData layout");
static_assert(offsetof(TransformData, f18) == 0x18, "TransformData layout");
static_assert(offsetof(TransformData, f40) == 0x40, "TransformData layout");
static_assert(offsetof(TransformData, f50) == 0x50, "TransformData layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140cf8170(void** handle /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */) {
    GFxASCharacter* character = (GFxASCharacter*)GFxCharacterHandle_ResolveCharacter(owner, *handle);
    if (!character || !IsMatrix4x4Valid(matrix))
        return false;

    __m128 row0 = _mm_loadu_ps(matrix);
    __m128 row1 = _mm_loadu_ps(matrix + 4);
    __m128 row2 = _mm_loadu_ps(matrix + 8);
    __m128 row3 = _mm_loadu_ps(matrix + 12);

    GFxCharacter_CreateMatrix3D((char*)character, nullptr);

    float* dst = (float*)character->pMatrix3D_1;
    _mm_storeu_ps(dst, row0);
    _mm_storeu_ps(dst + 4, row1);
    _mm_storeu_ps(dst + 8, row2);
    _mm_storeu_ps(dst + 12, row3);

    TransformData td;
    GFxMatrix2D_SetIdentity(td.f20);

    __m128 c100 = kDefaultScalePercentXY;
    _mm_store_sd(&td.f40, _mm_castps_pd(c100));
    td.f18 = 0.0;
    td.f38 = 0.0;
    td.f0 = 0;
    _mm_storeu_pd(&td.f48, _mm_setzero_pd());
    td.f8 = c100;

    GFxASCharacter_GetGeomData((char*)character, (char*)&td);

    float x = matrix[8];
    float y = matrix[9];
    float z = matrix[10];
    td.f38 = matrix[14];

    float len = sqrtf(x * x + y * y + z * z);
    td.f40 = (double)len * _mm_cvtsd_f64(_mm_castps_pd(c100));

    float pitch = 0.0f;
    float yaw = 0.0f;
    GMatrix3D_GetEulerAngles(matrix, &pitch, &yaw, nullptr);

    td.f48 = (double)pitch * kDouble_180 / kDouble_Pi;
    td.f50 = (double)yaw * kDouble_180 / kDouble_Pi;

    GFxASCharacter_SetGeomData((char*)character, (char*)&td);
    return true;
}
