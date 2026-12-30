// name: scePad_UpdateOrientation  // src: GUESS (confidence: low) (works the orientation out from the motion sensors of a new input report)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea4c40: update 0x128-gated float transform state from input record a3 into a2 (returns int64).
#include "types/Struct_140ea4c40.h"
#include "types/Struct_140ea3ae0.h"

namespace {
// Struct_140ea4c40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea4c40_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    unsigned char _pad_80[0x4];
    unsigned char unk84[0x94];          // 84  src: SHAPE (embedded object: address only)
    unsigned long long unk118;          // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_140ea4c40_a1) == 0x130, "Struct_140ea4c40_a1 layout");
}
extern "C" int pad_UpdateGyroBias(void* p, unsigned short a, unsigned short b, unsigned short c, void* out, void* out2);  // 140eac180

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ea4c40(Struct_140ea4c40_a1* object /* src: GUESS (low) */, Struct_140ea3ae0* dataOut /* src: GUESS (medium) */, Struct_140ea4c40* inputReport /* src: GUESS (low) */) {
    unsigned int unk128 = object->unk128;
    float newBias[4];
    unsigned char buffer[16];
    if ((object->unk48 & 1) != 0 && unk128 >= 0xA &&
        pad_UpdateGyroBias(&object->unk84, inputReport->unk1A, inputReport->unk1C,
                           inputReport->unk1E, newBias, buffer)) {
        object->unk50 = newBias[0];
        object->unk58 = newBias[2];
        object->unk54 = newBias[1];
    }
    dataOut->unk50 = inputReport->unk16;
    dataOut->unk6C = inputReport->unk18;
    long long result;
    if (unk128 < 0xA) {
        result = 0;
        *(unsigned long long*)&dataOut->unk64 = 0x3F800000ULL;
        *(unsigned long long*)&dataOut->unk54 = 0;
        *(unsigned long long*)&dataOut->unk5C = 0;
        object->unk118 = 0;
        object->unk120 = 0;
        object->unk124 = 0x3F800000;
        dataOut->unk70 = 0;
        dataOut->unk78 = 0;
        dataOut->unk7C = 0x3F800000;
    } else {
        float deltaTilt = (float)((float)(short)inputReport->unk24 - object->unk70) * object->unk7C;
        float deltaRoll = (float)((float)(short)inputReport->unk1A - object->unk50) * object->unk5C;
        result = (long long)(short)inputReport->unk20;
        float deltaYaw = (float)((float)(short)inputReport->unk1C - object->unk54) * object->unk60;
        float deltaPitch = (float)((float)(short)inputReport->unk1E - object->unk58) * object->unk64;
        float deltaSpin = (float)((float)(int)result - object->unk68) * object->unk74;
        dataOut->unk64 = (float)((float)(short)inputReport->unk22 - object->unk6C) * object->unk78;
        dataOut->unk68 = deltaTilt;
        dataOut->unk60 = deltaSpin;
        dataOut->unk54 = deltaRoll;
        dataOut->unk58 = deltaYaw;
        dataOut->unk5C = deltaPitch;
    }
    if (unk128 < 0xA)
        ++object->unk128;
    return result;
}
