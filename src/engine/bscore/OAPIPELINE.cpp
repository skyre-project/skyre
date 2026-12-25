// OAPIPELINE: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OAPIPELINE.h
#include "types/OAPIPELINE.h"
#include <cstddef>
#include <cstdint>
#include "global_names.h"  // global names
namespace {
// Struct_140005390_mix: the mix request this function reads; src: SHAPE (class not known)
#pragma pack(push, 1)
struct Struct_140005390_mix {
    int16_t* source;                    // 00  mono samples, read as signed 16-bit
    float* dest;                        // 08  interleaved left/right output pairs
    float* gain;                        // 10  two floats: left and right gain, scaled by 1/32768 when used
    float* gainStep;                    // 18  two floats: per-sample step of the gains; null = no step
    unsigned char _pad_20[0x4];
    long long count;  // 24  number of samples
    unsigned char _pad_2C[0x10];
    int accumulate;  // 3C  non-zero: add to the output instead of replacing it
};
#pragma pack(pop)
static_assert(sizeof(Struct_140005390_mix) == 0x40, "Struct_140005390_mix layout");
static_assert(offsetof(Struct_140005390_mix, count) == 0x24, "count offset");
static_assert(offsetof(Struct_140005390_mix, accumulate) == 0x3C, "accumulate offset");
}
extern "C" float DAT_1419eb3a8;
namespace {
__forceinline void MixSample(int sample, float leftGain, float rightGain, float* dest, bool accumulate) {
    const float left = (float)sample * leftGain;
    float right = (float)sample * rightGain;
    if (accumulate) {
        dest[0] = left + dest[0];
        right = right + dest[1];
    } else {
        dest[0] = left;
    }
    dest[1] = right;
}
}
// sub_140006f60: mixes a mono float buffer into an interleaved stereo float pair buffer. The left and right gains start at
// the given values and, when a step is given, move by that step for every sample. The mix either adds to the output or overwrites it.
namespace {
// Struct_140006f60_mix: the mixer parameter block this function reads; src: SHAPE (class not known)
#pragma pack(push, 1)
struct Struct_140006f60_mix {
    float* samples;                     // 00  mono input, one float per frame
    float* output;                      // 08  interleaved stereo output, two floats per frame
    float* start;                       // 10  starting left and right gain
    float* step;                        // 18  per-frame gain change, null = constant gains
    unsigned char _pad_20[0x4];
    unsigned long long frameCount;  // 24  number of frames to mix
    unsigned char _pad_2C[0x10];
    int accumulate;  // 3C  nonzero = add to the output, zero = overwrite it
};
#pragma pack(pop)
static_assert(sizeof(Struct_140006f60_mix) == 0x40, "Struct_140006f60_mix layout");

// Writes one stereo frame, adding to the output when accumulating; src: GUESS (high) (the mix step of the loops below)
__forceinline void StoreFrame(float* out, float left, float right, bool accumulate) {
    if (accumulate) {
        out[0] = left + out[0];
        out[1] = right + out[1];
    } else {
        out[0] = left;
        out[1] = right;
    }
}
}

// sub_140005390  name: OAPIPELINE::MatrixMixFromInt16MonoToStereoSafe  // src: FO4_PDB (matching code, 0x140005390 hash_exact 1.000)
// sub_140005390: mixes a run of 16-bit mono samples into interleaved stereo float pairs. The gain for each channel starts at
// the given value and, when a step is given, moves by the step after every sample. With accumulate set the result is added to
// the output instead of replacing it. Returns the last sample read, or the step pointer when the run was empty.
// static
unsigned long long OAPIPELINE::MatrixMixFromInt16MonoToStereoSafe(void* mix__p) {
    SKD_FN(140005390);
    Struct_140005390_mix* mix /* src: GUESS (high) */ = (Struct_140005390_mix*)mix__p;
    const float scale = kFloat_3p051758em5;
    int16_t* source = mix->source;
    float* dest = mix->dest;
    const bool accumulate = mix->accumulate != 0;
    float leftGain = mix->gain[0] * scale;
    float rightGain = mix->gain[1] * scale;
    long long count = mix->count;
    unsigned long long result = (unsigned long long)mix->gainStep;

    if (mix->gainStep) {
        const float leftStep = mix->gainStep[0] * scale;
        const float rightStep = mix->gainStep[1] * scale;
        for (; count; --count) {
            const int sample = *source++;
            result = (unsigned int)sample;
            MixSample(sample, leftGain, rightGain, dest, accumulate);
            dest += 2;
            leftGain = leftGain + leftStep;
            rightGain = rightGain + rightStep;
        }
    } else {
        for (; count; --count) {
            const int sample = *source++;
            result = (unsigned int)sample;
            MixSample(sample, leftGain, rightGain, dest, accumulate);
            dest += 2;
        }
    }
    return result;
}

// sub_140006f60  name: OAPIPELINE::MatrixMixFromFl32MonoToStereoSafe  // src: FO4_PDB (matching code, 0x140006f60 -> OAPIPELINE::MatrixMixFromFl32MonoToStereoSafe, hash_exact)
// sub_140006f60: mixes a mono float buffer into an interleaved stereo float pair buffer. The left and right gains start at
// the given values and, when a step is given, move by that step for every sample. The mix either adds to the output or overwrites it.
// static
long long OAPIPELINE::MatrixMixFromFl32MonoToStereoSafe(void* mix__p) {
    SKD_FN(140006f60);
    Struct_140006f60_mix* mix /* src: GUESS (high) */ = (Struct_140006f60_mix*)mix__p;
    const float* samples = mix->samples;
    float* out = mix->output;
    unsigned long long remaining = mix->frameCount;
    const bool accumulate = mix->accumulate != 0;
    float leftGain = mix->start[0];
    float rightGain = mix->start[1];

    if (mix->step) {
        const float leftStep = mix->step[0];
        const float rightStep = mix->step[1];
        for (; remaining; --remaining) {
            const float sample = *samples++;
            StoreFrame(out, sample * leftGain, sample * rightGain, accumulate);
            out += 2;
            leftGain = leftGain + leftStep;
            rightGain = rightGain + rightStep;
        }
    } else {
        for (; remaining; --remaining) {
            const float sample = *samples++;
            StoreFrame(out, sample * leftGain, sample * rightGain, accumulate);
            out += 2;
        }
    }
    return mix->accumulate;
}
