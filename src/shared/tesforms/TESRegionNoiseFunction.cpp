// TESRegionNoiseFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionNoiseFunction.h
#include "types/TESRegionNoiseFunction.h"
#include <windows.h>
#include "tes_noise_hash.h"
#include "global_names.h"  // global names
extern "C" char DAT_14180a1c8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" float cosf(float x);
// Bilinear-style blend: samples a 2x2 grid of 64-unit cells via sub_140256010 and lerps with sub_140255f80.
// Opaque_140256160_grid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140256160_grid;
extern "C" float TESRegionNoiseFunction_CosineInterpolate(float a, float b, float t);  // 140255f80
extern "C" float TESRegionNoiseFunction_SmoothedNoise(int x, int y, void* f);  // 140256010
// Opaque_140256450_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140256450_target;
extern "C" __int64 TESRegionNoiseFunction_GetValue(void* params, float x, float y, unsigned char b, char c);  // 140256520
extern "C" float DAT_141b5be28;

// sub_140257170  name: TESRegionNoiseFunction::`scalar deleting destructor'  // src: FO4_PDB (TESRegionNoiseFunction::`scalar deleting destructor', vtable sim 0.73)
// TESRegionNoiseFunction scalar deleting dtor: set vptr; if (flags & 1) delete(this, 16); return this.
TESRegionNoiseFunction* TESRegionNoiseFunction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140257170);
    *(void**)this = TESRegionNoiseFunction_vftable;
    // bit 0 set: free the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140255f80  name: TESRegionNoiseFunction::CosineInterpolate  // src: FO4_PDB (?CosineInterpolate@TESRegionNoiseFunction@@CAMMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 13.7)
// sub_140255f80 -- blend: t<=0 -> a; 0<t<1 -> (1-w)*a + w*b with w=(1-cos(t*pi))*0.5; t>=1 -> b.
// static
float TESRegionNoiseFunction::CosineInterpolate(float from /* src: GUESS (medium) */, float to /* src: GUESS (medium) */, float blend /* src: GUESS (medium) */) {
    SKD_FN(140255f80);
    float result = from;  // src: GUESS (medium)
    if (0.0f < blend) {
        if (blend < 1.0f) {
            float cosT = cosf(blend * 3.1415927f);  // src: GUESS (medium)
            float weight = (1.0f - cosT) * 0.5f;  // src: GUESS (medium)
            result = (1.0f - weight) * from + weight * to;
        } else {
            result = to;
        }
    }
    return result;
}

// sub_140256010  name: TESRegionNoiseFunction::SmoothedNoise  // src: FO4_PDB (?SmoothedNoise@TESRegionNoiseFunction@@CAMHHP6AMHH@Z@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 8.0)
// 3x3 weighted sample sum (corners 1/16, edges 1/8, center 1/4) over a float sampler callback.
// static
float TESRegionNoiseFunction::SmoothedNoise(unsigned int x /* src: GUESS (medium) */, unsigned int y /* src: GUESS (medium) */, float (*sampleFn)(unsigned int, unsigned int) /* src: GUESS (medium) */) {
    SKD_FN(140256010);
    float sampleNW = sampleFn(x - 1, y - 1);  // src: GUESS (medium)
    float acc0 = sampleNW * 0.0625f;  // src: GUESS (medium)
    float sampleNE = sampleFn(x + 1, y - 1);  // src: GUESS (medium)
    float acc1 = (sampleNE * 0.0625f) + acc0;  // src: GUESS (medium)
    float sampleSW = sampleFn(x - 1, y + 1);  // src: GUESS (medium)
    float acc2 = (sampleSW * 0.0625f) + acc1;  // src: GUESS (medium)
    float sampleSE = sampleFn(x + 1, y + 1);  // src: GUESS (medium)
    float cornerSum = (sampleSE * 0.0625f) + acc2;  // src: GUESS (medium)
    float sampleW = sampleFn(x - 1, y);  // src: GUESS (medium)
    float edgeAcc0 = sampleW * 0.125f;  // src: GUESS (medium)
    float sampleE = sampleFn(x + 1, y);  // src: GUESS (medium)
    float edgeAcc1 = (sampleE * 0.125f) + edgeAcc0;  // src: GUESS (medium)
    float sampleN = sampleFn(x, y - 1);  // src: GUESS (medium)
    float edgeSum = (sampleN * 0.125f) + edgeAcc1;  // src: GUESS (medium)
    float sampleS = sampleFn(x, y + 1);  // src: GUESS (medium)
    float sampleCenter = sampleFn(x, y);  // src: GUESS (medium)
    return (float)((float)(sampleCenter * 0.25f)) + (float)((float)((float)(sampleS * 0.125f) + edgeSum) + cornerSum);
}

// sub_140256160  name: TESRegionNoiseFunction::InterpolatedNoise  // src: FO4_PDB (?InterpolatedNoise@TESRegionNoiseFunction@@CAMMMP6AMHH@Z@Z, matched within its source file (tools: small pool), confidence: medium: score 19.4, gap 15.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Bilinear-style blend: samples a 2x2 grid of 64-unit cells via sub_140256010 and lerps with sub_140255f80.
// static
float TESRegionNoiseFunction::InterpolatedNoise(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, void* grid__p) {
    SKD_FN(140256160);
    Opaque_140256160_grid* grid /* src: GUESS (low) */ = (Opaque_140256160_grid*)grid__p;
    int cellX = (int)x / 0x40;  // src: GUESS (medium)
    float fracX = (x - (float)(cellX << 6)) * 0.015625f;  // src: GUESS (medium)
    int cellY = (int)y / 0x40;  // src: GUESS (medium)
    float cornerLL = TESRegionNoiseFunction_SmoothedNoise(cellX, cellY, grid);  // src: GUESS (medium)
    float cornerHL = TESRegionNoiseFunction_SmoothedNoise(cellX + 0x40, cellY, grid);  // src: GUESS (medium)
    float cornerLH = TESRegionNoiseFunction_SmoothedNoise(cellX, cellY + 0x40, grid);  // src: GUESS (medium)
    float cornerHH = TESRegionNoiseFunction_SmoothedNoise(cellX + 0x40, cellY + 0x40, grid);  // src: GUESS (medium)
    float rowHi = TESRegionNoiseFunction_CosineInterpolate(cornerLH, cornerHH, fracX);  // src: GUESS (medium)
    float rowLo = TESRegionNoiseFunction_CosineInterpolate(cornerLL, cornerHL, fracX);  // src: GUESS (medium)
    return TESRegionNoiseFunction_CosineInterpolate(rowLo, rowHi, (y - (float)(cellY << 6)) * 0.015625f);
}

// sub_140256310  name: TESRegionNoiseFunction::GetBasicNoise1  // src: FO4_PDB (?GetBasicNoise1@TESRegionNoiseFunction@@SAMHH@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 6.9)
// A pseudo-random number between 0 and 2 for a grid point.
// static
float TESRegionNoiseFunction::GetBasicNoise1(int x, int y) {
    SKD_FN(140256310);
    return noise_hash::Hash<41, 15731, 789221, 0x5208DD0D>(x, y, 9.31322575e-10f);
}

// sub_140256360  name: TESRegionNoiseFunction::GetBasicNoise2  // src: FO4_PDB (?GetBasicNoise2@TESRegionNoiseFunction@@SAMHH@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 6.9)
// A pseudo-random number between 0 and 2 for a grid point.
// static
float TESRegionNoiseFunction::GetBasicNoise2(int x, int y) {
    SKD_FN(140256360);
    return noise_hash::Hash<43, 0x4223, 0xC045B, 0x51A9098B>(x, y, 9.31328126e-10f);
}

// sub_1402563b0  name: TESRegionNoiseFunction::GetBasicNoise3  // src: FO4_PDB (?GetBasicNoise3@TESRegionNoiseFunction@@SAMHH@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 6.9)
// A pseudo-random number between 0 and 2 for a grid point.
// static
float TESRegionNoiseFunction::GetBasicNoise3(int x, int y) {
    SKD_FN(1402563b0);
    return noise_hash::Hash<61, 0x3B71, 0xC0079, 0x51A8BA13>(x, y, 9.31339339e-10f);
}

// sub_140256400  name: TESRegionNoiseFunction::GetBasicNoise4  // src: FO4_PDB (?GetBasicNoise4@TESRegionNoiseFunction@@SAMHH@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 6.9)
// A pseudo-random number between 0 and 2 for a grid point.
// static
float TESRegionNoiseFunction::GetBasicNoise4(int x, int y) {
    SKD_FN(140256400);
    return noise_hash::Hash<57, 0x3857, 0xBEB9B, 0x51A910B9>(x, y, 9.31346333e-10f);
}

// sub_140256450  name: TESRegionNoiseFunction::GetValue  // src: FO4_PDB (order: between 1402550a0 and 1402564b0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 79, here 84)
// Perspective-normalise a float3 (x*C/z, y*C/z when z!=0) and forward to sub_140256520.
__int64 TESRegionNoiseFunction::GetValue(const float* pos /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */, char mode /* src: GUESS (low) */) {
    SKD_FN(140256450);
    Opaque_140256450_target* target /* src: GUESS (low) */ = (Opaque_140256450_target*)this;
    float x = pos[0];  // src: GUESS (medium)
    float y = pos[1];  // src: GUESS (medium)
    float z = pos[2];  // src: GUESS (medium)
    if (z != 0.0f) {
        // Perspective divide: scale by constant over depth
        float s = kFloat_1_copy10 / z;  // src: GUESS (medium)
        return TESRegionNoiseFunction_GetValue(target, s * x, s * y, flag, mode);
    }
    return TESRegionNoiseFunction_GetValue(target, x, y, flag, mode);
}
