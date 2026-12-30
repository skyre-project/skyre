// name: hkaSplineCompressedAnimation::readNURBSCurveAndEvaluate  // src: GUESS (confidence: medium) (reads the static values and the ranges of a vector track, then the spline when there is one, and evaluates it; the three vector samplers call it)
// sub_140c4d910: hkaSplineCompressedAnimation vec4 channel decoder.
// Reads the per-channel static/dynamic-range floats from the stream (*a1), optionally (a5 & 0xF0) decodes
// the quantised control points (8/16 bit) and evaluates the spline through the degree table
// qword_1420c8590[degree]; otherwise writes the static / default values straight to a8.
// a5 low nibble = static component mask, high nibble = dynamic (ranged) component mask.
extern "C" int hkaSplineCompressedAnimation_readKnots(float** cursor, int* outN, int* outDegree, unsigned char key, float t, float* outKnots);  // 140c4df90

typedef void (*SplineFn)(float t, int n, float* knots, float* ctrl, float* out);
extern "C" SplineFn DAT_1420c8590[];

namespace {
// dword_141a15db0 / dword_141a16028 of retail (.rdata): bytes per sample, components per sample
const int kWidth[4] = {1, 2, 0, 0};
const int kStep[8] = {0, 1, 1, 2, 1, 2, 2, 3};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c4d910(float** cursor /* src: GUESS (low) */, unsigned char time /* src: GUESS (medium) */, float frameDuration /* src: GUESS (medium) */, float knotScale /* src: GUESS (low) */, unsigned char flagBits /* src: GUESS (low) */, int wideFormat /* src: GUESS (low) */,
                              unsigned int* defaults /* src: GUESS (low) */, float* outValues /* src: GUESS (low) */) {
    float buf[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    int degree = 0;
    int n = 0;
    int knotsRead = 0;
    unsigned int flags = flagBits;

    if (flags & 0xF0) {
        knotsRead = hkaSplineCompressedAnimation_readKnots(cursor, &n, &degree, time, frameDuration, buf);
    }

    float* p = (float*)(((unsigned long long)*cursor + 3) & ~3ULL);
    *cursor = p;

    float sx, lox, hix, sy, loy, hiy, sz, loz, hiz;

    if (flags & 1) {
        sx = *p;
        *cursor = ++p;
        lox = hix = buf[0];
    } else {
        sx = buf[0];
        if (flags & 0x10) {
            lox = *p;
            *cursor = ++p;
            hix = *p;
            *cursor = ++p;
        } else {
            lox = hix = buf[0];
        }
    }
    if (flags & 2) {
        sy = *p;
        *cursor = ++p;
        loy = hiy = buf[1];
    } else {
        sy = buf[1];
        if (flags & 0x20) {
            loy = *p;
            *cursor = ++p;
            hiy = *p;
            *cursor = ++p;
        } else {
            loy = hiy = buf[1];
        }
    }
    if (flags & 4) {
        sz = *p;
        *cursor = ++p;
        loz = hiz = buf[2];
    } else {
        sz = buf[2];
        if (flags & 0x40) {
            loz = *p;
            *cursor = ++p;
            hiz = *p;
            *cursor = ++p;
        } else {
            loz = hiz = buf[2];
        }
    }
    float sw = buf[3];

    unsigned int stat = flags & 0xf;
    unsigned int def = (~flags & (((int)~flags) >> 4)) & 0xf;

    if (flags & 0xF0) {
        unsigned long long q = ((unsigned long long)*cursor + 1) & ~1ULL;
        int width = kWidth[wideFormat];
        int step = kStep[(flags >> 4) & 7];
        *cursor = (float*)q;
        const unsigned char* s = (const unsigned char*)q + (long long)((knotsRead - degree) * width * step);
        float vec[16][4];

        for (int i = 0; i <= degree; ++i) {
            if (flags & 0x10) {
                float f;
                if (wideFormat) {
                    f = (float)*(const unsigned short*)s * 1.5259022e-05f;
                    s += 2;
                } else {
                    f = (float)*s * 0.003921568859f;
                    s += 1;
                }
                vec[i][0] = (hix - lox) * f + lox;
            }
            if (flags & 0x20) {
                float f;
                if (wideFormat) {
                    f = (float)*(const unsigned short*)s * 1.5259022e-05f;
                    s += 2;
                } else {
                    f = (float)*s * 0.003921568859f;
                    s += 1;
                }
                vec[i][1] = (hiy - loy) * f + loy;
            }
            if (flags & 0x40) {
                float f;
                if (wideFormat) {
                    f = (float)*(const unsigned short*)s * 1.5259022e-05f;
                    s += 2;
                } else {
                    f = (float)*s * 0.003921568859f;
                    s += 1;
                }
                vec[i][2] = (hiz - loz) * f + loz;
            }
            if (stat & 1)
                vec[i][0] = sx;
            else if (def & 1)
                *(unsigned int*)&vec[i][0] = defaults[0];
            if (stat & 2)
                vec[i][1] = sy;
            else if (def & 2)
                *(unsigned int*)&vec[i][1] = defaults[1];
            if (stat & 4)
                vec[i][2] = sz;
            else if (def & 4)
                *(unsigned int*)&vec[i][2] = defaults[2];
            if (stat & 8)
                vec[i][3] = sw;
            else if (def & 8)
                *(unsigned int*)&vec[i][3] = defaults[3];
        }
        DAT_1420c8590[degree](knotScale, degree, buf, &vec[0][0], outValues);
        *cursor = (float*)((char*)*cursor + (long long)((n + 1) * width * step));
    } else {
        if (stat & 1)
            outValues[0] = sx;
        else if (def & 1)
            *(unsigned int*)&outValues[0] = defaults[0];
        if (stat & 2)
            outValues[1] = sy;
        else if (def & 2)
            *(unsigned int*)&outValues[1] = defaults[1];
        if (stat & 4)
            outValues[2] = sz;
        else if (def & 4)
            *(unsigned int*)&outValues[2] = defaults[2];
        if (stat & 8)
            outValues[3] = sw;
        else if (def & 8)
            *(unsigned int*)&outValues[3] = defaults[3];
    }
}
