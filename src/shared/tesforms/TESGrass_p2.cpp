// TESGrass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESGrass.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESGrass.cpp.
#include "types/TESGrass.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float DAT_1418121c8;
#pragma optimize("t", on)

// sub_1402703d0  name: TESGrass::SetDensity  // src: COMMONLIB (vtable slot 0x54: virtual bool SetDensity(std::uint8_t a_density))
// Bounds-checked setter for byte field at +0x58 (max 100)
bool TESGrass::SetDensity(uint8_t val) {
    SKD_FN(1402703d0);
    if (val > 0x64u)
        return false;
    this->data.density = val;
    return true;
}

// sub_140270490  name: TESGrass::SetColorRange  // src: COMMONLIB (vtable slot 0x64: virtual bool SetColorRange(float a_colorRange))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140270490: sets float field at +0x6C if value is in [0.0f, 1.0f]
bool TESGrass::SetColorRange(float range /* src: GUESS (medium) */) {
    SKD_FN(140270490);
    if (range < 0.0f || range > 1.0f)
        return false;
    this->data.colorRange = range;
    return true;
}

// sub_1402708f0  name: TESGrass::GetColorRange  // src: COMMONLIB (vtable slot 0x63)
float TESGrass::GetColorRange() {
    SKD_FN(1402708f0);
    return this->data.colorRange;
}

// sub_140270900  name: TESGrass::GetDensity  // src: COMMONLIB (vtable slot 0x53)
unsigned int TESGrass::GetDensity_140270900() {
    SKD_FN(140270900);
    return (unsigned char)this->data.density;
}

// sub_140270910  name: TESGrass::GetDistanceFromWaterLevel  // src: COMMONLIB (vtable slot 0x5b)
unsigned short TESGrass::GetDistanceFromWaterLevel() {
    SKD_FN(140270910);
    return this->data.distanceFromWaterLevel;
}

// sub_140270930  name: TESGrass::GetHeightRange  // src: COMMONLIB (vtable slot 0x61)
float TESGrass::GetHeightRange() {
    SKD_FN(140270930);
    return this->data.heightRange;
}

// sub_140270940  name: TESGrass::GetMaxSlope  // src: COMMONLIB (vtable slot 0x5a: [[nodiscard]] virtual float GetMaxSlope() const)
// sub_140270940: converts the byte angle at +0x5A to radians.
float TESGrass::GetMaxSlope() {
    SKD_FN(140270940);
    return (float)(const unsigned char)this->data.maxSlopeDegrees * 0.017453292f;
}

// sub_140270960  name: TESGrass::GetMaxSlopeDegrees  // src: COMMONLIB (vtable slot 0x57)
unsigned int TESGrass::GetMaxSlopeDegrees_140270960() {
    SKD_FN(140270960);
    return (unsigned char)this->data.maxSlopeDegrees;
}

// sub_140270970  name: TESGrass::GetMinSlope  // src: COMMONLIB (vtable slot 0x59: [[nodiscard]] virtual float GetMinSlope() const)
// Converts byte angle at +0x59 from degrees to radians.
float TESGrass::GetMinSlope() {
    SKD_FN(140270970);
    return (float)(const uint8_t)this->data.minSlopeDegrees * kFloat_0p01745329;
}

// sub_140270990  name: TESGrass::GetMinSlopeDegrees  // src: COMMONLIB (vtable slot 0x55)
unsigned int TESGrass::GetMinSlopeDegrees_140270990() {
    SKD_FN(140270990);
    return (unsigned char)this->data.minSlopeDegrees;
}

// sub_1402709a0  name: TESGrass::GetPositionRange  // src: COMMONLIB (vtable slot 0x5f)
float TESGrass::GetPositionRange() {
    SKD_FN(1402709a0);
    return this->data.positionRange;
}

// sub_1402709b0  name: TESGrass::GetUnderwaterState  // src: COMMONLIB (vtable slot 0x5d)
unsigned int TESGrass::GetUnderwaterState_1402709b0() {
    SKD_FN(1402709b0);
    return this->data.underwater;
}

// sub_1402709d0  name: TESGrass::GetVertexLighting  // src: COMMONLIB (vtable slot 0x67)
bool TESGrass::GetVertexLighting() {
    SKD_FN(1402709d0);
    return (this->data.flags & 1) != 0;
}

// sub_1402709e0  name: TESGrass::GetWavePeriod  // src: COMMONLIB (vtable slot 0x65)
float TESGrass::GetWavePeriod() {
    SKD_FN(1402709e0);
    return this->data.wavePeriod;
}

// sub_1402709f0  name: TESGrass::SetDistanceFromWaterLevel  // src: COMMONLIB (vtable slot 0x5c)
void TESGrass::SetDistanceFromWaterLevel(unsigned short b) {
    SKD_FN(1402709f0);
    this->data.distanceFromWaterLevel = b;
}

// sub_140270a30  name: TESGrass::SetUnderwaterState  // src: COMMONLIB (vtable slot 0x5e)
void TESGrass::SetUnderwaterState_140270a30(unsigned int b) {
    SKD_FN(140270a30);
    this->data.underwater = b;
}
