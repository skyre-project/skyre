// name: OAPIPELINE::MatrixMixFromFl32GeneralSafe  // src: FO4_PDB (OAPIPELINE::MatrixMixFromFl32GeneralSafe, exact hash of the masked bytes, unique on both sides)
// sub_14000702c -- generic float -> float N-in/M-out mixer (runtime channel counts).
// Float-source twin of sub_14000547c: no 1/32768 scaling; ramp: (frame*ramp + gain).
#pragma pack(push, 1)
struct MixJobF {
    float*  src;                    // 0x00
    float*  dst;                    // 0x08
    float*  gain;                   // 0x10
    float*  ramp;                   // 0x18
    char    pad0[4];                // 0x20
    unsigned long long count;       // 0x24
    unsigned long long nin;         // 0x2c
    unsigned long long nout;        // 0x34
    int     accumulate;             // 0x3c
    int     forceMono;              // 0x40
};
#pragma pack(pop)

extern "C" void sub_14000702c(MixJobF* pMatrixMixParameters /* name src: FO4_PDB */)
{
    float* src = pMatrixMixParameters->src;
    float* dst = pMatrixMixParameters->dst;  // src: GUESS (confidence: low) (read off the code: dst -> float*)
    unsigned long long nin = pMatrixMixParameters->nin;
    unsigned long long nout = pMatrixMixParameters->nout;
    if (pMatrixMixParameters->forceMono != 0) { nout = 1; nin = 1; }
    float* ramp = pMatrixMixParameters->ramp;
    int acc = pMatrixMixParameters->accumulate;
    unsigned long long frames = pMatrixMixParameters->count / nin;

    if (ramp == 0) {
        if (frames != 0) {
            float* gain = pMatrixMixParameters->gain;
            do {
                unsigned long long o = 0;
                float* g = gain;
                if (nout != 0) {
                    do {
                        unsigned long long i = 1;
                        float v = *src * *g;
                        g = g + 1;
                        if (1 < nin) {
                            do {
                                float* ps = src + i;
                                i = i + 1;
                                float gv = *g;
                                g = g + 1;
                                v = v + *ps * gv;
                            } while (i < nin);
                        }
                        if (acc != 0) v = v + dst[o];
                        dst[o] = v;
                        o = o + 1;
                    } while (o < nout);
                }
                src = src + nin;
                dst = dst + nout;
                frames = frames - 1;
            } while (frames != 0);
        }
    } else {
        unsigned long long f = 0;
        if (frames != 0) {
            float* gain = pMatrixMixParameters->gain;
            do {
                unsigned long long o = 0;
                if (nout != 0) {
                    float fi = (float)f;
                    float* pr = ramp;
                    float* pg = gain;
                    do {
                        unsigned long long i = 1;
                        float v = (fi * *pr + *pg) * *src;
                        for (;;) {
                            pg = pg + 1;
                            pr = pr + 1;
                            if (nin <= i) break;
                            float* ps = src + i;
                            i = i + 1;
                            v = v + (fi * *pr + *pg) * *ps;
                        }
                        if (acc != 0) v = v + dst[o];
                        dst[o] = v;
                        o = o + 1;
                    } while (o < nout);
                }
                f = f + 1;
                src = src + nin;
                dst = dst + nout;
            } while (f < frames);
        }
    }
}
