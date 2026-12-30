// name: CombatController::GetTargetOffset  // src: GUESS (confidence: low) (type byte 0x3E Actor selects CalculateLOSLocation; else averages two vfunc samples; subtracts self b)
// sub_140866ca0: computes an offset vector (averaged vfunc 0x398/0x3A0 samples or sub_1406a30c0 result) minus a2's base vector at +0x54, writes to a1.
// sub_1406a30c0 is Actor::CalculateLOSLocation.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"

namespace {
// Struct_140866ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140866ca0_self {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140866ca0_self) == 0x60, "Struct_140866ca0_self layout");
}

extern "C" float* sub_140866ca0(float* offset /* src: GUESS (medium) */, Struct_140866ca0_self* self /* src: GUESS (medium) */, unsigned mode /* src: GUESS (low) */) {
    Actor* target = (Actor*)((((char*)self)[0x1a] == 0x3E) ? (char*)self : 0);  // src: GUESS (medium) (type byte 0x3E check)
    float x, y, z;  // src: GUESS (medium) (offset components before base subtraction)
    if (target) {
        unsigned sampleMode = mode ? mode : 3;  // src: GUESS (low) (default of 3 when mode is zero)
        char buf[12];  // src: GUESS (medium) (vec3 output buffer)
        float* pos = (float*)target->CalculateLOSLocation((unsigned*)buf, sampleMode);  // src: GUESS (medium) (LOS location result)
        x = pos[0];
        y = pos[1];
        z = pos[2];
    } else {
        char posBufA[12];  // src: GUESS (medium) (vec3 buffer for vfunc 0x398)
        char posBufB[8];  // src: GUESS (medium) (buffer for vfunc 0x3A0)
        float* samplePosA = ((TESObjectREFR*)self)->GetBoundMin((float*)posBufA);  // src: GUESS (medium) (first sample)
        float* samplePosB = (float*)((TESObjectREFR*)self)->GetBoundMax(posBufB);  // src: GUESS (medium) (second sample)
        x = (float)((float)(samplePosA[0] + samplePosB[0]) * 0.5f) + self->locationX;
        y = (float)((float)(samplePosA[1] + samplePosB[1]) * 0.5f) + self->locationY;
        z = (float)((float)(samplePosA[2] + samplePosB[2]) * 0.5f) + self->locationZ;
    }
    float dy = y - self->locationY;  // src: GUESS (medium) (delta y from base)
    float dz = z - self->locationZ;  // src: GUESS (medium) (delta z from base)
    offset[0] = x - self->locationX;
    offset[1] = dy;
    offset[2] = dz;
    return offset;  // src: GUESS (low)
}
