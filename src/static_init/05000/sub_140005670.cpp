// name: OAPIPELINE::MatrixMixFromFl32DiagonalSafe  // src: FO4_PDB (OAPIPELINE::MatrixMixFromFl32DiagonalSafe, obj order: same position between paired neighbours, sim 1.00)
// sub_140005670 -- float -> float mixer inner loop (float twin of sub_1400035c0).  Picks per-channel gains from the
// diagonal of the (n x n) gain matrix (and optional ramp matrix), then converts each sample
// (gain[c] * sample), optionally ramping the gain and optionally accumulating
// into the destination.  Channel index wraps modulo nch.
#include "skd_ints.h"
#pragma pack(push, 1)
struct MixJob {
    float*  src;                    // 0x00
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

extern "C" void sub_140005670(MixJob* pMatrixMixParameters /* name src: FO4_PDB */)
{
    float g[6];
    float d[6];
    u64 nch = pMatrixMixParameters->nch;
    float* src = pMatrixMixParameters->src;
    float* dst = pMatrixMixParameters->dst;
    u64 count = pMatrixMixParameters->count;
    if (pMatrixMixParameters->forceMono != 0) nch = 1;

    switch (nch) {
    case 1:
        g[0] = *pMatrixMixParameters->gain;
        if (pMatrixMixParameters->ramp != 0) d[0] = *pMatrixMixParameters->ramp;
        break;
    case 2:
        g[0] = *pMatrixMixParameters->gain;
        g[1] = pMatrixMixParameters->gain[3];
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp;
            d[1] = pMatrixMixParameters->ramp[3];
        }
        break;
    case 3:
        g[0] = *pMatrixMixParameters->gain;
        g[2] = pMatrixMixParameters->gain[8];
        g[1] = pMatrixMixParameters->gain[4];
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp;
            d[1] = pMatrixMixParameters->ramp[4];
            d[2] = pMatrixMixParameters->ramp[8];
        }
        break;
    case 4:
        g[0] = *pMatrixMixParameters->gain;
        g[2] = pMatrixMixParameters->gain[10];
        g[1] = pMatrixMixParameters->gain[5];
        g[3] = pMatrixMixParameters->gain[0xf];
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp;
            d[1] = pMatrixMixParameters->ramp[5];
            d[2] = pMatrixMixParameters->ramp[10];
            d[3] = pMatrixMixParameters->ramp[0xf];
        }
        break;
    case 5:
        g[0] = *pMatrixMixParameters->gain;
        g[2] = pMatrixMixParameters->gain[0xc];
        g[1] = pMatrixMixParameters->gain[6];
        g[3] = pMatrixMixParameters->gain[0x12];
        g[4] = pMatrixMixParameters->gain[0x18];
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp;
            d[1] = pMatrixMixParameters->ramp[6];
            d[2] = pMatrixMixParameters->ramp[0xc];
            d[4] = pMatrixMixParameters->ramp[0x18];
            d[3] = pMatrixMixParameters->ramp[0x12];
        }
        break;
    case 6:
        g[0] = *pMatrixMixParameters->gain;
        g[2] = pMatrixMixParameters->gain[0xe];
        g[1] = pMatrixMixParameters->gain[7];
        g[3] = pMatrixMixParameters->gain[0x15];
        g[4] = pMatrixMixParameters->gain[0x1c];
        g[5] = pMatrixMixParameters->gain[0x23];
        if (pMatrixMixParameters->ramp != 0) {
            d[0] = *pMatrixMixParameters->ramp;
            d[1] = pMatrixMixParameters->ramp[7];
            d[2] = pMatrixMixParameters->ramp[0xe];
            d[3] = pMatrixMixParameters->ramp[0x15];
            d[4] = pMatrixMixParameters->ramp[0x1c];
            d[5] = pMatrixMixParameters->ramp[0x23];
        }
    }

    int acc = pMatrixMixParameters->accumulate;
    u64 c = 0;
    if (pMatrixMixParameters->ramp == 0) {
        for (unsigned long long i = 0; i < count; ++i) {
            float v = g[c] * src[i];
            if (acc == 0) dst[i] = v;
            else dst[i] = v + dst[i];
            c = c + 1;
            if (nch <= c) c = 0;
        }
    } else {
        for (unsigned long long i = 0; i < count; ++i) {
            float v = g[c] * src[i];
            g[c] = g[c] + d[c];
            if (acc == 0) dst[i] = v;
            else dst[i] = v + dst[i];
            c = c + 1;
            if (nch <= c) c = 0;
        }
    }
}
