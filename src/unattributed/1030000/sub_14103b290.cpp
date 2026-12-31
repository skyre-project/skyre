// name: AIProcess::EvaluateAndApplyCandidates  // src: GUESS (confidence: low) (scores 32 candidates per category, partial selection-sorts by score, applies top batch under a budge)
// sub_14103b290: evaluates, partially sorts, and applies up to 14 candidate batches on a 0x6D0-byte context
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14103b290_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_arg;

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

extern "C" void BC6H_EncodeParams_ctor(void* ctx, void* arg, bool flag);  // 141043e60
extern "C" float BC6H_RoughMSE(void* self, void* ctx);  // 14103e2f0
extern "C" void BC6H_Refine(Opaque_14103b290_self* self, void* ctx);  // 14103db30

extern "C" unsigned char DAT_1420d1511[];

namespace {
struct EvalContext {
    float budget;  // src: GUESS (medium) (remaining budget, loop stops when <= 0)
    uint8_t pad4;  // src: GUESS (low) (padding byte)
    uint8_t category;  // src: GUESS (medium) (current category index)
    uint8_t candidate;  // src: GUESS (medium) (current candidate index)
    uint8_t rest[0x6D0 - 7];
};
}  // namespace

extern "C" void sub_14103b290(Opaque_14103b290_self* self /* src: GUESS (high) */, bool flag /* src: GUESS (high) */, Opaque_14103b290_arg* arg /* src: GUESS (high) */) {
    EvalContext ctx;  // src: GUESS (medium) (evaluation context passed to callees)
    uint8_t indices[32];  // src: GUESS (medium) (candidate index per score slot)
    float scores[32];  // src: GUESS (medium) (candidate scores)

    BC6H_EncodeParams_ctor(&ctx, arg, flag);

    uint8_t cat = 0;  // src: GUESS (medium) (category loop counter)
    ctx.category = 0;
    do {
        if (ctx.budget <= 0.0f)
            break;

        size_t keepCount = 1;  // src: GUESS (medium) (number of top candidates to apply)
        uint8_t sampleCount = 1;  // src: GUESS (medium) (candidates scored this category)
        if (g_AIProcess_EvaluateAndApplyCandidates_data[static_cast<size_t>(cat) * 0x14] != 0)
            sampleCount = 32;

        size_t total = sampleCount;  // src: GUESS (medium) (number of candidates to sort)
        if ((total >> 2) > 1)
            keepCount = total >> 2;

        uint8_t idx = 0;  // src: GUESS (low) (scoring loop index)
        ctx.candidate = 0;
        do {
            size_t pos = idx;  // src: GUESS (low) (score slot)
            float s = BC6H_RoughMSE(self, &ctx);  // src: GUESS (low) (candidate score)
            idx = ctx.candidate + 1;
            scores[pos] = s;
            indices[pos] = pos;
            ctx.candidate = idx;
        } while (idx < sampleCount);

        for (size_t i = 0; i < keepCount; ++i) {  // src: GUESS (low) (outer sort index)
            for (size_t j = i + 1; j < total; ++j) {  // src: GUESS (low) (inner sort index)
                float si = scores[i];  // src: GUESS (low) (score at i)
                float sj = scores[j];  // src: GUESS (low) (score at j)
                if (si > sj) {
                    uint8_t ti = indices[i];  // src: GUESS (low) (swap temp)
                    indices[i] = indices[j];
                    scores[i] = sj;
                    indices[j] = ti;
                    scores[j] = si;
                }
            }
        }

        for (size_t i = 0; i < keepCount; ++i) {  // src: GUESS (low) (apply loop index)
            if (ctx.budget <= 0.0f)
                break;
            ctx.candidate = indices[i];
            BC6H_Refine(self, &ctx);  // CompressBlockChooseBestEncoding-style apply step
        }

        cat = ctx.category + 1;
        ctx.category = cat;
    } while (cat < 14);
}
