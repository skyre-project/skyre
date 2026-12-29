// name: TESRegionNoiseFunction::GetValue  // src: FO4_PDB (matched by reading the code, confidence: high: evaluates noise at two floats with two bool options; FO4 PDB has this overload in the region noise class)
// sub_140256520: multi-octave 2D value noise evaluator
#include <math.h>
#include <stdint.h>

extern "C" float TESRegionNoiseFunction_InterpolatedNoise(float a1, float a2, void* a3);  // 140256160
extern "C" void TESRegionNoiseFunction_GetBasicNoise1();  // 140256310
extern "C" void TESRegionNoiseFunction_GetBasicNoise2();  // 140256360
extern "C" void TESRegionNoiseFunction_GetBasicNoise3();  // 1402563b0
extern "C" void TESRegionNoiseFunction_GetBasicNoise4();  // 140256400

namespace {
struct NoiseParams {
    char pad[8];
    uint16_t persistence;
    uint16_t octaves;
};

__forceinline float hash1(int x, int y) {
    int n = x + 41 * y;
    n = (n << 13) ^ n;
    return (float)((n * (n * n * 15731 + 789221) - 771171059) & 0x7FFFFFFF) * 9.3132257e-10f;
}

__forceinline float hash2(int x, int y) {
    int n = x + 43 * y;
    n = (n << 13) ^ n;
    return (float)((n * (n * n * 16931 + 787547) - 777451125) & 0x7FFFFFFF) * 9.3132813e-10f;
}

__forceinline float hash3(int x, int y) {
    int n = x + 61 * y;
    n = (n << 13) ^ n;
    return (float)((n * (n * n * 15217 + 786553) - 777471469) & 0x7FFFFFFF) * 9.3133934e-10f;
}

__forceinline float hash4(int x, int y) {
    int n = x + 57 * y;
    n = (n << 13) ^ n;
    return (float)((n * (n * n * 14423 + 781211) - 777449287) & 0x7FFFFFFF) * 9.3134633e-10f;
}

__forceinline float smooth1(float fx, float fy, bool smooth) {
    int x = fx;
    int y = fy;
    if (smooth) {
        float corners = (hash1(x - 1, y - 1) + hash1(x + 1, y - 1) + hash1(x - 1, y + 1) + hash1(x + 1, y + 1)) * 0.0625f;
        float sides = (hash1(x - 1, y) + hash1(x + 1, y) + hash1(x, y - 1) + hash1(x, y + 1)) * 0.125f;
        float center = hash1(x, y) * 0.25f;
        return corners + sides + center;
    }
    return hash1(x, y);
}

__forceinline float smooth2(float fx, float fy, bool smooth) {
    int x = fx;
    int y = fy;
    if (smooth) {
        float corners = (hash2(x - 1, y - 1) + hash2(x + 1, y - 1) + hash2(x - 1, y + 1) + hash2(x + 1, y + 1)) * 0.0625f;
        float sides = (hash2(x - 1, y) + hash2(x + 1, y) + hash2(x, y - 1) + hash2(x, y + 1)) * 0.125f;
        float center = hash2(x, y) * 0.25f;
        return corners + sides + center;
    }
    return hash2(x, y);
}

__forceinline float smooth3(float fx, float fy, bool smooth) {
    int x = fx;
    int y = fy;
    if (smooth) {
        float corners = (hash3(x - 1, y - 1) + hash3(x + 1, y - 1) + hash3(x - 1, y + 1) + hash3(x + 1, y + 1)) * 0.0625f;
        float sides = (hash3(x - 1, y) + hash3(x + 1, y) + hash3(x, y - 1) + hash3(x, y + 1)) * 0.125f;
        float center = hash3(x, y) * 0.25f;
        return corners + sides + center;
    }
    return hash3(x, y);
}

__forceinline float smooth4(float fx, float fy, bool smooth) {
    int x = fx;
    int y = fy;
    if (smooth) {
        float corners = (hash4(x - 1, y - 1) + hash4(x + 1, y - 1) + hash4(x - 1, y + 1) + hash4(x + 1, y + 1)) * 0.0625f;
        float sides = (hash4(x - 1, y) + hash4(x + 1, y) + hash4(x, y - 1) + hash4(x, y + 1)) * 0.125f;
        float center = hash4(x, y) * 0.25f;
        return corners + sides + center;
    }
    return hash4(x, y);
}
}  // namespace

extern "C" float sub_140256520(NoiseParams* params /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, bool useAltNoise /* src: GUESS (low) */, bool smooth /* src: GUESS (medium) */) {
    float total = 0.0f;  // src: GUESS (medium)
    uint16_t octaveCount = params->octaves;  // src: GUESS (medium)
    // Each octave doubles frequency and scales amplitude by persistence.
    for (uint16_t i = 0; i < octaveCount; ++i) {
        float freq = powf(2.0f, i);  // src: GUESS (medium)
        float amp = powf(params->persistence, i);  // src: GUESS (medium)
        switch (i) {
        case 1:
            if (useAltNoise) {
                total += TESRegionNoiseFunction_InterpolatedNoise(freq * x, freq * y, (void*)&TESRegionNoiseFunction_GetBasicNoise1) * amp;
            } else {
                total += smooth1(freq * x, freq * y, smooth) * amp;
            }
            break;
        case 2:
            if (useAltNoise) {
                total += TESRegionNoiseFunction_InterpolatedNoise(freq * x, freq * y, (void*)&TESRegionNoiseFunction_GetBasicNoise2) * amp;
            } else {
                total += smooth2(freq * x, freq * y, smooth) * amp;
            }
            break;
        case 3:
            if (useAltNoise) {
                total += TESRegionNoiseFunction_InterpolatedNoise(freq * x, freq * y, (void*)&TESRegionNoiseFunction_GetBasicNoise3) * amp;
            } else {
                total += smooth3(freq * x, freq * y, smooth) * amp;
            }
            break;
        case 4:
            if (useAltNoise) {
                total += TESRegionNoiseFunction_InterpolatedNoise(freq * x, freq * y, (void*)&TESRegionNoiseFunction_GetBasicNoise4) * amp;
            } else {
                total += smooth4(freq * x, freq * y, smooth) * amp;
            }
            break;
        }
        octaveCount = params->octaves;
    }
    return total / (float)octaveCount;
}
