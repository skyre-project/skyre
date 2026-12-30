// name: GFxEditTextCharacter::GetPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636; declared void GFxEditTextCharacter::GetPosition(GFxValue::DisplayInfo *))
// sub_140d93d30: populate display/style info struct from object metrics and virtual query
#include "types/GFxValue__DisplayInfo.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d93d30_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d93d30_a2 {
    unsigned char _pad_0[0x18];
    unsigned char scales[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d93d30_a2) == 0x48, "Struct_140d93d30_a2 layout");
}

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

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" int* Scaleform_GFx_TextField_UpdateAndGetGeomData(GFxEditTextCharacter* self, int* outPoint, bool a3);  // 140d9e080
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" __m128 xmmword_14183F3D0;
extern "C" double DAT_141971be0;
extern "C" float DAT_141b5bf14;

namespace {
struct MetricsBuf {
    int32_t x;
    int32_t y;
    M128U unk08;                        // 08  (an __m128 here sat at +0x10)
    double unk18;                       // 18
};
static_assert(sizeof(MetricsBuf) == 0x20, "MetricsBuf layout");

struct StyleBuf {
    unsigned long long base[3];
    double unk18;
    double unk20;
    M128U unk28;
};
static_assert(sizeof(StyleBuf) == 0x38, "StyleBuf layout");
static_assert(offsetof(StyleBuf, unk28) == 0x28, "StyleBuf layout");
}  // namespace

extern "C" int64_t sub_140d93d30(GFxEditTextCharacter* textField /* src: GUESS (medium) */, GFxValue__DisplayInfo* displayInfo /* src: GUESS (medium) */) {
    StyleBuf style;
    union {
        MetricsBuf metrics;
        char metrics_room[0x60];
    };  // stackobj: retail rsp0-0xd8 next 0x20 room 0xd0; sub_140d9e080 touches 0x58 through it

    GFxMatrix2D_SetIdentity(style.base);

    __m128 defVal = xmmword_14183F3D0;
    _mm_store_sd(&style.unk20, _mm_castps_pd(defVal));
    metrics.unk18 = 0.0;
    style.unk18 = 0.0;
    *(uint64_t*)&metrics.x = 0;
    metrics.unk08 = defVal;
    style.unk28 = _mm_setzero_ps();

    Scaleform_GFx_TextField_UpdateAndGetGeomData(textField, &metrics.x, false);

    float rawScale = textField->unk50 * kFloat_100;
    double d7 = metrics.unk18;
    __m128 d8 = metrics.unk08;
    double dx = (double)metrics.x / kDouble_20;
    double dy = (double)metrics.y / kDouble_20;
    double d6 = rawScale;

    char flag = ((char (*)(char*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetVisible)((char*)textField);

    __m128 s28 = style.unk28;
    displayInfo->Visible = flag;
    double s18 = style.unk18;
    displayInfo->VarsSet |= 0x7FFu;
    _mm_storeu_ps((float*)&displayInfo->XRotation, s28);
    displayInfo->ZScale = style.unk20;
    displayInfo->X = dx;
    displayInfo->Y = dy;
    displayInfo->Rotation = d7;
    displayInfo->Alpha = d6;
    displayInfo->Z = s18;
    _mm_storeu_ps((float*)((Struct_140d93d30_a2*)displayInfo)->scales, d8);

    return 0x7FF;
}
