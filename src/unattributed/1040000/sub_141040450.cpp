// name: RefineEndpointChannel  // src: GUESS (confidence: medium) (binary step search over one channel byte of an endpoint pair, scored by an error callback, looks lik)
// sub_141040450: refines one channel byte of an endpoint pair by binary step search
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_141040450_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_ctx;

// Opaque_141040450_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_data;

extern "C" unsigned char DAT_1420d163b[];
extern "C" unsigned char DAT_1420d163c[];
extern "C" unsigned char DAT_1420d163d[];
extern "C" unsigned char DAT_1420d163e[];

// Error callback; known as AccumulateScoresWithLimit (sub_1410430c0).
extern "C" float sub_1410430c0(Opaque_141040450_ctx* ctx, unsigned char* indexByte, char* data, size_t dataSize, long long aux, long long trial, float limitErr);

namespace {
struct RGBA8 {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

struct EndpointPair {
    RGBA8 ep[2];
};
}  // namespace

extern "C" float sub_141040450(
    Opaque_141040450_ctx* ctx /* src: GUESS (low) */,
    unsigned char* indexByte /* src: GUESS (medium) */,
    Opaque_141040450_data* data /* src: GUESS (low) */,
    size_t dataSize /* src: GUESS (low) */,
    long long aux /* src: GUESS (low) */,
    size_t channel /* src: GUESS (medium) */,
    EndpointPair* srcPair /* src: GUESS (medium) */,
    EndpointPair* dstPair /* src: GUESS (medium) */,
    float bestErr /* src: GUESS (medium) */,
    bool useSecond /* src: GUESS (medium) */) {
    size_t idx = (size_t)(*indexByte) * 0xF;  // src: GUESS (medium) row index into the step table
    unsigned char* table;  // src: GUESS (medium) per-channel bit-width table
    switch (channel) {
    case 0:
        table = g_RefineEndpointChannel_data;
        break;
    case 1:
        table = g_RefineEndpointChannel_data_2;
        break;
    case 2:
        table = g_RefineEndpointChannel_data_3;
        break;
    case 3:
        table = g_RefineEndpointChannel_data_4;
        break;
    default:
        table = g_RefineEndpointChannel_data;
        break;
    }

    unsigned char bits = table[idx];  // src: GUESS (medium) bit depth of the search
    *dstPair = *srcPair;
    EndpointPair localEp = *srcPair;  // src: GUESS (medium) scratch copy used for trial values

    unsigned char* dstByte;  // src: GUESS (medium) channel byte of the destination endpoint
    if (useSecond) {
        switch (channel) {
        case 0: dstByte = &dstPair->ep[1].r; break;
        case 1: dstByte = &dstPair->ep[1].g; break;
        case 2: dstByte = &dstPair->ep[1].b; break;
        case 3: dstByte = &dstPair->ep[1].a; break;
        default: dstByte = &dstPair->ep[1].r; break;
        }
    } else {
        switch (channel) {
        case 0: dstByte = &dstPair->ep[0].r; break;
        case 1: dstByte = &dstPair->ep[0].g; break;
        case 2: dstByte = &dstPair->ep[0].b; break;
        case 3: dstByte = &dstPair->ep[0].a; break;
        default: dstByte = &dstPair->ep[0].r; break;
        }
    }

    unsigned char* testByte;  // src: GUESS (medium) same channel byte inside the scratch copy
    if (useSecond) {
        switch (channel) {
        case 0: testByte = &localEp.ep[1].r; break;
        case 1: testByte = &localEp.ep[1].g; break;
        case 2: testByte = &localEp.ep[1].b; break;
        case 3: testByte = &localEp.ep[1].a; break;
        default: testByte = &localEp.ep[1].r; break;
        }
    } else {
        switch (channel) {
        case 0: testByte = &localEp.ep[0].r; break;
        case 1: testByte = &localEp.ep[0].g; break;
        case 2: testByte = &localEp.ep[0].b; break;
        case 3: testByte = &localEp.ep[0].a; break;
        default: testByte = &localEp.ep[0].r; break;
        }
    }

    int limit = 1 << bits;  // src: GUESS (medium) number of representable levels
    for (int step = 1 << (bits - 1); step != 0; step >>= 1) {  // src: GUESS (medium) halving step size
        char bestDelta = 0;  // src: GUESS (medium) best adjustment found at this step
        bool improved = false;  // src: GUESS (medium)
        for (int delta = -step; delta <= step; delta += 2 * step) {  // src: GUESS (medium) candidate offsets
            int val = (int)(*dstByte) + delta;  // src: GUESS (medium) candidate level
            if (val >= 0 && val < limit) {
                *testByte = val;
                float err = sub_1410430c0(ctx, indexByte, (char*)data, dataSize, aux, (long long)&localEp, bestErr);  // src: GUESS (medium) error of the trial value
                if (err < bestErr) {
                    improved = true;
                    bestErr = err;
                    bestDelta = delta;
                }
            }
        }
        if (improved) {
            *dstByte += (unsigned char)bestDelta;
        }
    }

    return bestErr;  // src: GUESS (low)
}
