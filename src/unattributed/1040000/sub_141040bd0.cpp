// name: RefineEndpoints  // src: GUESS (confidence: medium) (iterates four channels, tries lo/hi endpoint candidates against bestErr, then runs a final per-chann)
// sub_141040bd0: iterative 4-channel error minimization and refinement pass
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_141040450_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_ctx;

// Opaque_141040450_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040450_data;

// Opaque_141040bd0_aux2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141040bd0_aux2;

namespace {
// Struct_141040bd0_dstHi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141040bd0_dstHi {
    unsigned char channelByte;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141040bd0_dstHi) == 0x8, "Struct_141040bd0_dstHi layout");
}

extern "C" unsigned char DAT_1420d163b[];
extern "C" unsigned char DAT_1420d163c[];
extern "C" unsigned char DAT_1420d163d[];
extern "C" unsigned char DAT_1420d163e[];

namespace {

struct Endpoints8 {
    unsigned char lo[4];
    unsigned char hi[4];
};

static __forceinline const unsigned char* get_table(size_t idx) {
    switch (idx) {
    case 0: return g_RefineEndpointChannel_data;
    case 1: return g_RefineEndpointChannel_data_2;
    case 2: return g_RefineEndpointChannel_data_3;
    default: return DAT_1420d163e;
    }
}

static __forceinline unsigned char* get_lo(Endpoints8* ep /* src: GUESS (low) */, size_t idx) {
    switch (idx) {
    case 0: return &ep->lo[0];
    case 1: return &ep->lo[1];
    case 2: return &ep->lo[2];
    default: return &ep->lo[3];
    }
}

static __forceinline unsigned char* get_hi(Endpoints8* ep /* src: GUESS (low) */, size_t idx) {
    switch (idx) {
    case 0: return &ep->hi[0];
    case 1: return &ep->hi[1];
    case 2: return &ep->hi[2];
    default: return &ep->hi[3];
    }
}

}  // namespace

extern "C" float RefineEndpointChannel(Opaque_141040450_ctx* ctx, const unsigned char* selector, Opaque_141040450_data* aux0, void* aux1, void* aux2, size_t channel, Endpoints8* curEndpoints, Endpoints8* candOut, float errLimit, bool isHi);

extern "C" void BC7_Exhaustive(
    void* ctx /* src: GUESS (low) */,
    const unsigned char* selector /* src: GUESS (low) */,
    void* aux0 /* src: GUESS (low) */,
    void* aux1 /* src: GUESS (low) */,
    void* aux2 /* src: GUESS (low) */,
    size_t channel /* src: GUESS (low) */,
    float* errState /* src: GUESS (low) */,
    Endpoints8* endpoints /* src: GUESS (low) */);

extern "C" void sub_141040bd0(
    Opaque_141040450_ctx* ctx /* src: GUESS (low) */,
    const unsigned char* selector /* src: GUESS (low) */,
    Opaque_141040450_data* aux0 /* src: GUESS (low) */,
    void* aux1 /* src: GUESS (low) */,
    Opaque_141040bd0_aux2* aux2 /* src: GUESS (low) */,
    float errState /* src: GUESS (medium) */,
    const Endpoints8* srcEndpoints /* src: GUESS (medium) */,
    Endpoints8* outEndpoints /* src: GUESS (medium) */) {
    // Start from the source endpoints, then only overwrite channels that improve the error.
    float bestErr = errState;
    *outEndpoints = *srcEndpoints;

    for (size_t channel = 0; channel < 4; ++channel) {
        const unsigned char* table = get_table(channel);  // src: GUESS (low)
        if (table[(size_t)(*selector) * 0xF] != 0) {
            Endpoints8 candLo;  // src: GUESS (low)
            Endpoints8 candHi;  // src: GUESS (low)
            float errLo = RefineEndpointChannel(ctx, selector, aux0, aux1, aux2, channel, outEndpoints, &candLo, bestErr, false);  // src: GUESS (low)
            float errHi = RefineEndpointChannel(ctx, selector, aux0, aux1, aux2, channel, outEndpoints, &candHi, bestErr, true);  // src: GUESS (low)

            Struct_141040bd0_dstHi* dstLo = (Struct_141040bd0_dstHi*)get_lo(outEndpoints, channel);
            Struct_141040bd0_dstHi* dstHi = (Struct_141040bd0_dstHi*)get_hi(outEndpoints, channel);
            Struct_141040bd0_dstHi* srcLo = (Struct_141040bd0_dstHi*)get_lo(&candLo, channel);  // src: GUESS (low)
            Struct_141040bd0_dstHi* srcHi = (Struct_141040bd0_dstHi*)get_hi(&candLo, channel);  // src: GUESS (low)

            bool updateLo;  // src: GUESS (low)
            if (errLo < errHi) {
                if (errLo >= bestErr) {
                    continue;
                }
                dstLo->channelByte = srcLo->channelByte;
                updateLo = true;
                bestErr = errLo;
            } else {
                if (errHi >= bestErr) {
                    continue;
                }
                dstHi->channelByte = srcHi->channelByte;
                updateLo = false;
                bestErr = errHi;
            }

            Endpoints8 candNext;
            errState = bestErr;
            for (float errNext = RefineEndpointChannel(ctx, selector, aux0, aux1, aux2, channel, outEndpoints, &candNext, bestErr, updateLo);  // src: GUESS (low)
                 errNext < bestErr;
                 errNext = RefineEndpointChannel(ctx, selector, aux0, aux1, aux2, channel, outEndpoints, &candNext, errNext, updateLo))  // src: GUESS (low)
            {
                if (updateLo) {
                    dstHi->channelByte = srcHi->channelByte;
                } else {
                    dstLo->channelByte = srcLo->channelByte;
                }
                updateLo = !updateLo;
                bestErr = errNext;
                errState = errNext;
            }
        }
    }

    // Final per-channel pass; errState carries the running error into it.
    for (size_t channel = 0; channel < 4; ++channel) {
        BC7_Exhaustive(ctx, selector, aux0, aux1, aux2, channel, &errState, outEndpoints);
    }
}
