// name: hkgpConvexHull::rayCast  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.529, 2 matched callees agree; declared hkBool hkgpConvexHull::rayCast(hkVector4 const &,hkVector4 const &,float &,int *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkgpConvexHull::clipRay (sub_1410f4bb0)
#include "types/hkError.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4bb0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f4bb0_v10 {
    unsigned char _pad_0[0x60];
    void* planes;                        // 60  src: GUESS (medium)
    int numPlanes;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x154];
    int hullId;  // 1C0  src: GUESS (low)
    unsigned char _pad_1C4[0x2];
    unsigned char hasIndices;  // 1C6  src: GUESS (medium)
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_1410f4bb0_v10) == 0x1C8, "Struct_1410f4bb0_v10 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" unsigned int hkgpConvexHull_getDimensions(char* a);  // 1410f3230

extern "C" float DAT_141829400;
extern "C" float DAT_141867468;
extern "C" float DAT_14186746c;
extern "C" __m128 DAT_1419ba4b0;
extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t* sub_1410f4bb0(hkgpConvexHull* self, uint8_t* out /* src: GUESS (medium) */, const __m128* origin, const __m128* direction, float* minFractionInOut, int* planeOut) {
    if (hkgpConvexHull_getDimensions((char*)self) == 3) {
        Struct_1410f4bb0_v10* data = (Struct_1410f4bb0_v10*)self->data;
        if (!data->hasIndices) {
            void* errorStream[3];
            char buffer[592];
            hkErrStream_ctor(errorStream, buffer, 0x200);
            void* afterPrefix = hkOstream_write_char_const((char*)errorStream, "No index available (");
            char* afterMargin = hkOstream_write_unsigned_int((char*)afterPrefix, data->hullId);
            hkOstream_write_char_const(afterMargin, ") hkgpConvexHull::buildIndices need to be called before this operation.");
            void* errObj = hkSingleton_hkError_s_instance;
            if (((hkError*)errObj)->message(3, 0x79F9D886u, buffer, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x167)) {
                __debugbreak();
            }
            hkOstream_dtor_aeed0(errorStream);
        }

        Struct_1410f4bb0_v10* hullData = (Struct_1410f4bb0_v10*)self->data;
        int hitPlane = -1;
        float enterFraction = kFloat_Neg3p40282e38;
        float leaveFraction = kFloat_3p40282e38;
        int64_t unk68 = hullData->numPlanes;
        const __m128* unk60 = (const __m128*)hullData->planes;
        int planeIndex = 0;

        if (unk68 > 0) {
            __m128 v_a3 = *origin;
            __m128 v_a4 = *direction;
            __m128 v_zero = _mm_setzero_ps();
            __m128 v_eps_vec = kVec4_Zero;
            float v_min_sq = kFloat_1p192093em7;
            int64_t index = 0;

            do {
                __m128 p = *unk60;
                __m128 pw = _mm_shuffle_ps(p, p, 0xFF);
                __m128 dirScaled = _mm_mul_ps(p, v_a4);
                __m128 originProducts = _mm_mul_ps(p, v_a3);

                __m128 originPartial = _mm_add_ss(_mm_shuffle_ps(originProducts, originProducts, 0xAA), pw);
                __m128 originSum = _mm_add_ss(_mm_shuffle_ps(originProducts, originProducts, 0x55), originProducts);
                __m128 originDistance = _mm_add_ps(originPartial, originSum);
                __m128 splatDistance = _mm_shuffle_ps(originDistance, originDistance, 0x00);

                __m128 v24_b = _mm_add_ss(_mm_shuffle_ps(dirScaled, dirScaled, 0x55), dirScaled);
                __m128 directionDistance = _mm_add_ss(_mm_shuffle_ps(dirScaled, dirScaled, 0xAA), v24_b);
                __m128 v28_vec = _mm_shuffle_ps(directionDistance, directionDistance, 0x00);

                __m128 v28_sq_vec = _mm_mul_ps(v28_vec, v28_vec);
                volatile float tmp30;
                volatile float tmp34;
                tmp30 = _mm_cvtss_f32(v28_sq_vec);
                if (tmp30 <= v_min_sq)
                    goto fail;

                tmp34 = _mm_cvtss_f32(splatDistance);
                __m128 diff = _mm_sub_ps(v_eps_vec, splatDistance);
                __m128 ratio = _mm_div_ps(_mm_shuffle_ps(diff, diff, 0x00), v28_vec);
                tmp30 = _mm_cvtss_f32(ratio);

                if (tmp34 > _mm_cvtss_f32(v_zero)) {
                    tmp34 = _mm_cvtss_f32(v28_vec);
                    if (tmp34 >= _mm_cvtss_f32(v_zero))
                        goto fail;
                    float r = tmp30;
                    if (r > enterFraction) {
                        hitPlane = planeIndex;
                        enterFraction = r;
                    }
                } else {
                    float r = tmp30;
                    if (r > _mm_cvtss_f32(v_zero) && r < leaveFraction) {
                        leaveFraction = r;
                    }
                }

                ++planeIndex;
                ++index;
                ++unk60;
            } while (index < unk68);

            if (hitPlane >= 0 && enterFraction <= leaveFraction && enterFraction > _mm_cvtss_f32(v_zero) && enterFraction < *minFractionInOut) {
                if (planeOut)
                    *planeOut = hitPlane;
                *minFractionInOut = enterFraction;
                *out = 1;
                return out;
            }
        }
    }

fail:
    *out = 0;
    return out;
}
