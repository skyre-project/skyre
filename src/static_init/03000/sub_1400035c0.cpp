// name: OAPIPELINE::MatrixMixFromInt16DiagonalSafe  // src: LE_MAP (?MatrixMixFromInt16DiagonalSafe@OAPIPELINE@@YGXPIBUSMatrixMixParameters@1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1400035c0 -- int16 PCM -> float mixer inner loop.  Picks per-channel gains from the
// diagonal of the (n x n) gain matrix (and optional ramp matrix), then converts each sample
// (scaled by 1/32768 * gain[c]), optionally ramping the gain and optionally accumulating
// into the destination.  Channel index wraps modulo nch.
#include "skd_ints.h"
#pragma pack(push, 1)
struct MixJob {
    short*  src;                    // 0x00
    float*  dst;                    // 0x08
    float*  gain;                   // 0x10  nch x nch matrix
    float*  ramp;                   // 0x18  optional per-sample gain delta matrix
    char    pad0[4];                // 0x20
    unsigned long long count;       // 0x24  total samples
    unsigned long long nch;         // 0x2c
    char    pad1[8];                // 0x34
    int     accumulate;             // 0x3c
    int     forceMono;              // 0x40
};
#pragma pack(pop)

extern "C" void sub_1400035c0(MixJob* pMatrixMixParameters /* name src: FO4_PDB */)
{
    float g[6];
    float d[6];
    u64 nch = pMatrixMixParameters->nch;
    short* src = pMatrixMixParameters->src;
    float* dst = pMatrixMixParameters->dst;
    u64 count = pMatrixMixParameters->count;
    if (pMatrixMixParameters->forceMono != 0) nch = 1;

    switch (nch) {
    case 1:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
        break;
    case 2:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        g[1] = pMatrixMixParameters->gain[3] * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
            d[1] = pMatrixMixParameters->ramp[3] * 3.0517578e-05f;
        }
        break;
    case 3:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        g[2] = pMatrixMixParameters->gain[8] * 3.0517578e-05f;
        g[1] = pMatrixMixParameters->gain[4] * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
            d[1] = pMatrixMixParameters->ramp[4] * 3.0517578e-05f;
            d[2] = pMatrixMixParameters->ramp[8] * 3.0517578e-05f;
        }
        break;
    case 4:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        g[2] = pMatrixMixParameters->gain[10] * 3.0517578e-05f;
        g[1] = pMatrixMixParameters->gain[5] * 3.0517578e-05f;
        g[3] = pMatrixMixParameters->gain[0xf] * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
            d[1] = pMatrixMixParameters->ramp[5] * 3.0517578e-05f;
            d[2] = pMatrixMixParameters->ramp[10] * 3.0517578e-05f;
            d[3] = pMatrixMixParameters->ramp[0xf] * 3.0517578e-05f;
        }
        break;
    case 5:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        g[2] = pMatrixMixParameters->gain[0xc] * 3.0517578e-05f;
        g[1] = pMatrixMixParameters->gain[6] * 3.0517578e-05f;
        g[3] = pMatrixMixParameters->gain[0x12] * 3.0517578e-05f;
        g[4] = pMatrixMixParameters->gain[0x18] * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
            d[1] = pMatrixMixParameters->ramp[6] * 3.0517578e-05f;
            d[2] = pMatrixMixParameters->ramp[0xc] * 3.0517578e-05f;
            d[4] = pMatrixMixParameters->ramp[0x18] * 3.0517578e-05f;
            d[3] = pMatrixMixParameters->ramp[0x12] * 3.0517578e-05f;
        }
        break;
    case 6:
        g[0] = *pMatrixMixParameters->gain * 3.0517578e-05f;
        g[2] = pMatrixMixParameters->gain[0xe] * 3.0517578e-05f;
        g[1] = pMatrixMixParameters->gain[7] * 3.0517578e-05f;
        g[3] = pMatrixMixParameters->gain[0x15] * 3.0517578e-05f;
        g[4] = pMatrixMixParameters->gain[0x1c] * 3.0517578e-05f;
        g[5] = pMatrixMixParameters->gain[0x23] * 3.0517578e-05f;
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp * 3.0517578e-05f;
            d[1] = pMatrixMixParameters->ramp[7] * 3.0517578e-05f;
            d[2] = pMatrixMixParameters->ramp[0xe] * 3.0517578e-05f;
            d[3] = pMatrixMixParameters->ramp[0x15] * 3.0517578e-05f;
            d[4] = pMatrixMixParameters->ramp[0x1c] * 3.0517578e-05f;
            d[5] = pMatrixMixParameters->ramp[0x23] * 3.0517578e-05f;
        }
    }

    int acc = pMatrixMixParameters->accumulate;
    u64 c = 0;
    if (pMatrixMixParameters->ramp == 0) {
        for (unsigned long long i = 0; i < count; ++i) {
            float v = (float)(int)src[i] * g[c];
            if (acc == 0) dst[i] = v;
            else dst[i] = v + dst[i];
            c = c + 1;
            if (nch <= c) c = 0;
        }
    } else {
        for (unsigned long long i = 0; i < count; ++i) {
            float v = (float)(int)src[i] * g[c];
            g[c] = g[c] + d[c];
            if (acc == 0) dst[i] = v;
            else dst[i] = v + dst[i];
            c = c + 1;
            if (nch <= c) c = 0;
        }
    }
}
