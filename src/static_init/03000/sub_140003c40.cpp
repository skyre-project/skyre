// name: OAPIPELINE::MatrixMixFromInt16QuadTo5Point1Safe  // src: FO4_PDB (order: between 1400035c0 and 140005080; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 2642, here 2642)
// sub_140003c40 -- int16 PCM -> float mixer: 4 input channels -> 6 output channels.
// 24-entry (6x4) gain matrix scaled by 1/32768, optional per-block gain ramp matrix,
// optional accumulate into the destination.  Processes ceil(count/4) blocks.
#pragma pack(push, 1)
struct MixJob4x6 {
    short*  src;                    // 0x00
    float*  dst;                    // 0x08
    float*  gain;                   // 0x10
    float*  ramp;                   // 0x18
    char    pad0[4];                // 0x20
    unsigned long long count;       // 0x24
    char    pad1[16];               // 0x2c
    int     accumulate;             // 0x3c
};
#pragma pack(pop)

extern "C" void sub_140003c40(MixJob4x6* job)
{
    float* dst = job->dst;
    unsigned long long n = job->count;
    int acc = job->accumulate;
    float* G = job->gain;
    float g0 = G[0] * 3.0517578e-05f;
    float g1 = G[1] * 3.0517578e-05f;
    float g2 = G[2] * 3.0517578e-05f;
    float g3 = G[3] * 3.0517578e-05f;
    float g4 = G[4] * 3.0517578e-05f;
    float g5 = G[5] * 3.0517578e-05f;
    float g6 = G[6] * 3.0517578e-05f;
    float g7 = G[7] * 3.0517578e-05f;
    float g8 = G[8] * 3.0517578e-05f;
    float g9 = G[9] * 3.0517578e-05f;
    float g10 = G[10] * 3.0517578e-05f;
    float g11 = G[11] * 3.0517578e-05f;
    float g12 = G[12] * 3.0517578e-05f;
    float g13 = G[13] * 3.0517578e-05f;
    float g14 = G[14] * 3.0517578e-05f;
    float g15 = G[15] * 3.0517578e-05f;
    float g16 = G[16] * 3.0517578e-05f;
    float g17 = G[17] * 3.0517578e-05f;
    float g18 = G[18] * 3.0517578e-05f;
    float g19 = G[19] * 3.0517578e-05f;
    float g20 = G[20] * 3.0517578e-05f;
    float g21 = G[21] * 3.0517578e-05f;
    float g22 = G[22] * 3.0517578e-05f;
    float g23 = G[23] * 3.0517578e-05f;
    float* R = job->ramp;
    if (R == 0) {
        if (n != 0) {
            unsigned long long blocks = ((n - 1) >> 2) + 1;
            short* p = job->src;
            do {
            float s0 = (float)(int)p[0];
            float s1 = (float)(int)p[1];
            float s2 = (float)(int)p[2];
            float s3 = (float)(int)p[3];
            float o0 = s3 * g3 + s2 * g2 + s1 * g1 + s0 * g0;
            float o1 = s3 * g7 + s2 * g6 + s1 * g5 + s0 * g4;
            float o2 = s3 * g11 + s2 * g10 + s1 * g9 + s0 * g8;
            float o3 = s3 * g15 + s2 * g14 + s1 * g13 + s0 * g12;
            float o4 = s3 * g19 + s2 * g18 + s1 * g17 + s0 * g16;
            float o5 = s3 * g23 + s2 * g22 + s1 * g21 + s0 * g20;
            if (acc == 0) {
                dst[0] = o0;
                dst[1] = o1;
                dst[2] = o2;
                dst[3] = o3;
                dst[4] = o4;
                dst[5] = o5;
            } else {
                dst[0] = o0 + dst[0];
                dst[1] = o1 + dst[1];
                dst[2] = o2 + dst[2];
                dst[3] = o3 + dst[3];
                dst[4] = o4 + dst[4];
                dst[5] = o5 + dst[5];
            }
            dst += 6;
            p += 4;
            --blocks;
            } while (blocks != 0);
        }
    } else {
        float d0 = R[0];
        float d1 = R[1];
        float d2 = R[2];
        float d3 = R[3];
        float d4 = R[4];
        float d5 = R[5];
        float d6 = R[6];
        float d7 = R[7];
        float d8 = R[8];
        float d9 = R[9];
        float d10 = R[10];
        float d11 = R[11];
        float d12 = R[12];
        float d13 = R[13];
        float d14 = R[14];
        float d15 = R[15];
        float d16 = R[16];
        float d17 = R[17];
        float d18 = R[18];
        float d19 = R[19];
        float d20 = R[20];
        float d21 = R[21];
        float d22 = R[22];
        float d23 = R[23];
        if (n != 0) {
            unsigned long long blocks = ((n - 1) >> 2) + 1;
            short* p = job->src;
            do {
            float s0 = (float)(int)p[0];
            float s1 = (float)(int)p[1];
            float s2 = (float)(int)p[2];
            float s3 = (float)(int)p[3];
            float o0 = s3 * g3 + s2 * g2 + s1 * g1 + s0 * g0;
            float o1 = s3 * g7 + s2 * g6 + s1 * g5 + s0 * g4;
            float o2 = s3 * g11 + s2 * g10 + s1 * g9 + s0 * g8;
            float o3 = s3 * g15 + s2 * g14 + s1 * g13 + s0 * g12;
            float o4 = s3 * g19 + s2 * g18 + s1 * g17 + s0 * g16;
            float o5 = s3 * g23 + s2 * g22 + s1 * g21 + s0 * g20;
            if (acc == 0) {
                dst[0] = o0;
                dst[1] = o1;
                dst[2] = o2;
                dst[3] = o3;
                dst[4] = o4;
                dst[5] = o5;
            } else {
                dst[0] = o0 + dst[0];
                dst[1] = o1 + dst[1];
                dst[2] = o2 + dst[2];
                dst[3] = o3 + dst[3];
                dst[4] = o4 + dst[4];
                dst[5] = o5 + dst[5];
            }
            g0 = g0 + d0 * 3.0517578e-05f;
            g1 = g1 + d1 * 3.0517578e-05f;
            g2 = g2 + d2 * 3.0517578e-05f;
            g3 = g3 + d3 * 3.0517578e-05f;
            g4 = g4 + d4 * 3.0517578e-05f;
            g5 = g5 + d5 * 3.0517578e-05f;
            g6 = g6 + d6 * 3.0517578e-05f;
            g7 = g7 + d7 * 3.0517578e-05f;
            g8 = g8 + d8 * 3.0517578e-05f;
            g9 = g9 + d9 * 3.0517578e-05f;
            g10 = g10 + d10 * 3.0517578e-05f;
            g11 = g11 + d11 * 3.0517578e-05f;
            g12 = g12 + d12 * 3.0517578e-05f;
            g13 = g13 + d13 * 3.0517578e-05f;
            g14 = g14 + d14 * 3.0517578e-05f;
            g15 = g15 + d15 * 3.0517578e-05f;
            g16 = g16 + d16 * 3.0517578e-05f;
            g17 = g17 + d17 * 3.0517578e-05f;
            g18 = g18 + d18 * 3.0517578e-05f;
            g19 = g19 + d19 * 3.0517578e-05f;
            g20 = g20 + d20 * 3.0517578e-05f;
            g21 = g21 + d21 * 3.0517578e-05f;
            g22 = g22 + d22 * 3.0517578e-05f;
            g23 = g23 + d23 * 3.0517578e-05f;
            dst += 6;
            p += 4;
            --blocks;
            } while (blocks != 0);
        }
    }
}
