// name: GFx_MakeGradientRamp  // src: GUESS (confidence: medium) (the 256 colours that a gradient goes through)
// Makes the 256 colours of a gradient from its records. A gamma other than 1 means that the colours between two records are not mixed as
// they are, but by the amount of light that they stand for.
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" double crt_pow(double base, double exponent);  // 1415a9afe: pow
extern "C" double crt_floor(double value);  // 1415a9a6e: floor

namespace {
constexpr unsigned kNumColors = 256;

union Color {  // GColor
    struct {
        unsigned char blue;             // 00
        unsigned char green;            // 01
        unsigned char red;              // 02
        unsigned char alpha;            // 03
    };
    unsigned raw;  // 00
};
struct GradientRecord {  // GFxGradientRecord
    unsigned char ratio;                // 00  the place in the gradient
    Color color;                        // 04
};
static_assert(sizeof(GradientRecord) == 8 && offsetof(GradientRecord, color) == 4, "GFxGradientRecord layout");
}  // namespace

static __forceinline int Round(double value) { return (int)crt_floor(value + 0.5); }

// In 16 bits, 0xFF becomes 0xFFFF.
static __forceinline unsigned short Widen(unsigned value) { return (unsigned short)(value | value << 8); }

static __forceinline void Fill(Color* ramp, unsigned begin, unsigned end, Color color) {
    for (unsigned i = begin; i < end; ++i)
        ramp[i] = color;
}

static __forceinline void MakeGammaTable(unsigned short (&table)[kNumColors], float gamma) {
    for (unsigned i = 0; i < kNumColors; ++i)
        table[i] = gamma == 1.0f ? Widen(i) : (unsigned short)Round(crt_pow((float)(int)i / 255.0f, gamma) * 65535.0);
}

// Step number `step` of numSteps on the way from one value of 16 bits to another; the result has 8 bits.
static __forceinline unsigned char Mix(unsigned short from, unsigned short to, int step, int numSteps) {
    return (unsigned char)(from + (to - from) * step / (int)(numSteps | numSteps << 8));
}
static __forceinline unsigned char MixWithGamma(unsigned short from, unsigned short to, int step, int numSteps, double inverseGamma) {
    const unsigned short mixed = (unsigned short)(from + (to - from) * step / numSteps);
    return (unsigned char)Round(crt_pow((float)mixed / 65535.0f, inverseGamma) * 255.0);
}

extern "C" void sub_140e05530(Color* ramp, const GradientRecord* records, unsigned numRecords, float gamma) {
    if (numRecords == 0 || !records) {
        Color black;
        black.raw = 0xFF000000;
        Fill(ramp, 0, kNumColors, black);
        return;
    }
    if (numRecords == 1) {
        Fill(ramp, 0, kNumColors, records[0].color);
        return;
    }

    const bool hasGamma = gamma != 1.0f;
    unsigned short table[kNumColors];
    MakeGammaTable(table, gamma);
    const double inverseGamma = 1.0f / gamma;

    Color color = records[0].color;
    unsigned done = records[0].ratio;
    Fill(ramp, 0, done, color);
    for (unsigned i = 1; i < numRecords; ++i) {
        const Color from = records[i - 1].color;
        const Color to = records[i].color;
        const unsigned end = records[i].ratio > done ? records[i].ratio : done;
        const int numSteps = (int)(end - done);
        for (int step = 1; step <= numSteps; ++step) {
            if (hasGamma) {
                color.red = MixWithGamma(table[from.red], table[to.red], step, numSteps, inverseGamma);
                color.green = MixWithGamma(table[from.green], table[to.green], step, numSteps, inverseGamma);
                color.blue = MixWithGamma(table[from.blue], table[to.blue], step, numSteps, inverseGamma);
            } else {
                color.red = Mix(table[from.red], table[to.red], step, numSteps);
                color.green = Mix(table[from.green], table[to.green], step, numSteps);
                color.blue = Mix(table[from.blue], table[to.blue], step, numSteps);
            }
            color.alpha = Mix(Widen(from.alpha), Widen(to.alpha), step, numSteps);
            ramp[done++] = color;
        }
    }
    Fill(ramp, done, kNumColors, color);
}
