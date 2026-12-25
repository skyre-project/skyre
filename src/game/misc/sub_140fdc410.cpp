// name: CopyFrustumWithOriginOffset  // src: GUESS (confidence: medium) (copies 6 planes and flags to globals, rebases plane distances by offset, zeroes w; called from TES c)
// sub_140fdc410: copies a 6-plane frustum struct to DAT_14332de60 and offsets plane distances by a2
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14332de60;
extern "C" float DAT_14332de64;
extern "C" float DAT_14332de68;
extern "C" float DAT_14332de6c;
extern "C" float DAT_14332de70;
extern "C" float DAT_14332de74;
extern "C" float DAT_14332de78;
extern "C" float DAT_14332de7c;
extern "C" float DAT_14332de80;
extern "C" float DAT_14332de84;
extern "C" float DAT_14332de88;
extern "C" float DAT_14332de8c;
extern "C" float DAT_14332de90;
extern "C" float DAT_14332de94;
extern "C" float DAT_14332de98;
extern "C" float DAT_14332de9c;
extern "C" float DAT_14332dea0;
extern "C" float DAT_14332dea4;
extern "C" float DAT_14332dea8;
extern "C" float DAT_14332deac;
extern "C" float DAT_14332deb0;
extern "C" float DAT_14332deb4;
extern "C" float DAT_14332deb8;
extern "C" float DAT_14332debc;
extern "C" uint32_t DAT_14332dec0;
extern "C" uint32_t DAT_14332dec4;
extern "C" uint32_t DAT_14332dec8;
extern "C" uint32_t DAT_14332decc;

namespace {
struct FrustumData {
    float p[24];
    uint32_t f[4];
};
}

// 'f' words are flags: bit 0 enables plane 0 offset, bit 1 enables plane 1 offset
extern "C" void sub_140fdc410(const FrustumData* frustum /* src: GUESS (high) */, const float* offset /* src: GUESS (medium) */) {
    BSOcclusionShape_kAdjustedViewPlanes = frustum->p[0];
    g_CopyFrustumWithOriginOffset_float = frustum->p[1];
    g_CopyFrustumWithOriginOffset_float_2 = frustum->p[2];
    g_CopyFrustumWithOriginOffset_float_3 = frustum->p[3];
    g_CopyFrustumWithOriginOffset_float_4 = frustum->p[4];
    g_CopyFrustumWithOriginOffset_float_5 = frustum->p[5];
    g_CopyFrustumWithOriginOffset_float_6 = frustum->p[6];
    g_CopyFrustumWithOriginOffset_float_7 = frustum->p[7];
    g_CopyFrustumWithOriginOffset_float_8 = frustum->p[8];
    g_CopyFrustumWithOriginOffset_float_9 = frustum->p[9];
    g_CopyFrustumWithOriginOffset_float_10 = frustum->p[10];
    g_CopyFrustumWithOriginOffset_float_11 = frustum->p[11];
    g_CopyFrustumWithOriginOffset_float_12 = frustum->p[12];
    g_CopyFrustumWithOriginOffset_float_13 = frustum->p[13];
    g_CopyFrustumWithOriginOffset_float_14 = frustum->p[14];
    g_CopyFrustumWithOriginOffset_float_15 = frustum->p[15];
    g_CopyFrustumWithOriginOffset_float_16 = frustum->p[16];
    g_CopyFrustumWithOriginOffset_float_17 = frustum->p[17];
    g_CopyFrustumWithOriginOffset_float_18 = frustum->p[18];
    g_CopyFrustumWithOriginOffset_float_19 = frustum->p[19];
    g_CopyFrustumWithOriginOffset_float_20 = frustum->p[20];
    g_CopyFrustumWithOriginOffset_float_21 = frustum->p[21];
    g_CopyFrustumWithOriginOffset_float_22 = frustum->p[22];
    g_CopyFrustumWithOriginOffset_float_23 = frustum->p[23];
    g_InitStaticTableAndMasks_qword = frustum->f[0];
    g_InitStaticTableAndMasks_int = frustum->f[1];
    g_CopyFrustumWithOriginOffset_int = frustum->f[2];
    g_CopyFrustumWithOriginOffset_int_2 = frustum->f[3];

    if (frustum->f[0] & 1) {
        g_CopyFrustumWithOriginOffset_float_3 = frustum->p[3] - ((frustum->p[0] * offset[0]) + (offset[1] * frustum->p[1]) + (offset[2] * frustum->p[2]));
    }
    if (frustum->f[0] & 2) {
        g_CopyFrustumWithOriginOffset_float_7 = frustum->p[7] - ((offset[0] * frustum->p[4]) + (frustum->p[5] * offset[1]) + (frustum->p[6] * offset[2]));
    }

    g_CopyFrustumWithOriginOffset_float_11 = 0.0f;
    g_CopyFrustumWithOriginOffset_float_15 = 0.0f;
    g_CopyFrustumWithOriginOffset_float_19 = 0.0f;
    g_CopyFrustumWithOriginOffset_float_23 = 0.0f;
}
