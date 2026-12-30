// name: BuildSinCosAngleTable  // src: GUESS (confidence: low) (fills 31 fixed 0x18-byte records with sin/cos of a swept angle, clamped by lead/trail parameters)
// sub_140c05380: fills a 31-entry table of 0x18-byte sin/cos records (cos/sin of angle sweep clamped by a1/a2).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c05380_record_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c05380_record_b {
    unsigned char _pad_0[0x4];
    float startCosine;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140c05380_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c05380_record {
    unsigned char _pad_0[0x4];
    float leadCosine;                        // 04  src: GUESS (medium)
    float trailCosine;                        // 08  src: GUESS (medium)
    int mirrorCosine;                          // 0C  src: GUESS (low)
    int mirrorSine;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c05380_record) == 0x18, "Struct_140c05380_record layout");
}

extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_143262a74[];
extern "C" float DAT_141b5be64;
extern "C" float DAT_1419e7054;
extern "C" float DAT_1417ed6c0;

extern "C" void sub_140c05380(float lead /* src: GUESS (low) */, float trail /* src: GUESS (low) */) {
    Struct_140c05380_record* record = (Struct_140c05380_record*)g_BuildSinCosAngleTable_data;  // src: GUESS (medium) table cursor, 0x18 bytes per entry
    float pi = kFloat_3p141593;  // src: GUESS (medium) half-circle limit
    float zero = 0.0f;  // src: GUESS (high) lower clamp
    float scale = str_PwV;  // src: GUESS (medium) angle step per index
    __m128 mask = _mm_load_ss(&kMask_AllA);  // src: GUESS (medium) sign-clear mask for fabs
    for (int i = 0; i < 0x1F; ++i) {  // src: GUESS (medium) 31 entries
        float angle = (float)i * scale - pi;  // src: GUESS (medium) sweep angle
        if (angle >= zero) {
            ((Struct_140c05380_record_b*)record)[-1].startCosine = crt_cosf(angle);
            *(float*)record = crt_sinf(angle);
            float shifted = angle + lead;  // src: GUESS (low) angle advanced by lead
            float clampedA = shifted < pi ? shifted : pi;  // src: GUESS (low) clamp to pi
            record->leadCosine = crt_cosf(clampedA);
            float edge = pi - trail;  // src: GUESS (low) trailing limit
            if (shifted >= pi - trail)
                edge = shifted < pi ? shifted : pi;
            record->trailCosine = crt_cosf(edge);
            record->mirrorCosine = 0xBF800000;
            record->mirrorSine = 0;
        } else {
            *(long long*)&((Struct_140c05380_record_b*)record)[-1].startCosine = 0x3F800000LL;
            float absAngle = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(angle), mask));  // src: GUESS (medium) |angle|
            float mirror = pi - absAngle;  // src: GUESS (low) mirrored angle
            float reach = mirror - lead;  // src: GUESS (low) mirrored angle minus lead
            float clampedB;  // src: GUESS (low) clamped reach
            if (reach <= trail) {
                clampedB = reach > zero ? reach : zero;
            } else {
                clampedB = trail;
            }
            record->leadCosine = crt_cosf(clampedB);
            record->trailCosine = crt_cosf(reach > zero ? reach : zero);
            *(float*)&record->mirrorCosine = crt_cosf(mirror);
            *(float*)&record->mirrorSine = crt_sinf(mirror);
        }
        ++record;
    }
}
