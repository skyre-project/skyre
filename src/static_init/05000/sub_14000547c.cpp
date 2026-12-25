// name: OAPIPELINE::MatrixMixFromInt16GeneralSafe  // src: FO4_PDB (OAPIPELINE::MatrixMixFromInt16GeneralSafe, exact hash of the masked bytes, unique on both sides)
// sub_14000547c -- generic int16 -> float N-in/M-out mixer (runtime channel counts).
// For every input frame, each output channel is the sum over input channels of
// sample * gain[o][i] * (1/32768), optionally with a per-frame linear gain ramp
// (gain = frame * ramp + gain), optionally accumulated into dst.
#include "audio_mix_job.h"

extern "C" void sub_14000547c(MixJobN* pMatrixMixParameters /* name src: FO4_PDB */)
{
    short* src = pMatrixMixParameters->src;
    char* dst = (char*)pMatrixMixParameters->dst;
    unsigned long long nin = pMatrixMixParameters->nin;
    unsigned long long nout = pMatrixMixParameters->nout;
    if (pMatrixMixParameters->forceMono != 0) { nout = 1; nin = 1; }
    float* ramp = pMatrixMixParameters->ramp;
    long long acc = pMatrixMixParameters->accumulate;
    unsigned long long frames = pMatrixMixParameters->count / nin;

    if (ramp == 0) {
        if (frames != 0) {
            float* gain = pMatrixMixParameters->gain;
            do {
                unsigned long long o = 0;
                if (nout != 0) {
                    short s0 = *src;
                    float* g = gain;
                    do {
                        unsigned long long i = 1;
                        float v = *g;
                        g = g + 1;
                        v = (float)(int)s0 * v * 3.0517578e-05f;
                        if (1 < nin) {
                            do {
                                short* ps = src + i;
                                i = i + 1;
                                float gv = *g;
                                g = g + 1;
                                v = v + (float)(int)*ps * gv * 3.0517578e-05f;
                            } while (i < nin);
                        }
                        if (acc != 0) v = v + *(float*)(dst + o * 4);
                        *(float*)(dst + o * 4) = v;
                        o = o + 1;
                    } while (o < nout);
                }
                src = src + nin;
                dst = dst + nout * 4;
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
                    short s0 = *src;
                    float fi = (float)f;
                    float* pg = gain;
                    float* pr = ramp;
                    do {
                        unsigned long long i = 1;
                        float* pr2 = pr + 1;
                        float* pg2 = pg + 1;
                        float v = (fi * *pr + *pg) * (float)(int)s0 * 3.0517578e-05f;
                        if (1 < nin) {
                            do {
                                short* ps = src + i;
                                i = i + 1;
                                float rv = *pr2;
                                pr2 = pr2 + 1;
                                float gv = *pg2;
                                pg2 = pg2 + 1;
                                v = v + (fi * rv + gv) * (float)(int)*ps * 3.0517578e-05f;
                            } while (i < nin);
                        }
                        if (acc != 0) v = v + *(float*)(dst + o * 4);
                        *(float*)(dst + o * 4) = v;
                        o = o + 1;
                        pg = pg2;
                        pr = pr2;
                    } while (o < nout);
                }
                f = f + 1;
                src = src + nin;
                dst = dst + nout * 4;
            } while (f < frames);
        }
    }
}
