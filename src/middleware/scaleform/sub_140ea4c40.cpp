// name: scePad_UpdateOrientation  // src: GUESS (confidence: low) (works the orientation out from the motion sensors of a new input report)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea4c40: update 0x128-gated float transform state from input record a3 into a2 (returns int64).
#include "types/Struct_140ea4c40.h"
#include "types/Struct_140ea3ae0.h"

namespace {
// Struct_140ea4c40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea4c40_a1 {
    unsigned char _pad_0[0x48];
    unsigned char motionFlags;  // 48  src: GUESS (low)
    unsigned char _pad_49[0x7];
    float gyroBiasX;                        // 50  src: GUESS (medium)
    float gyroBiasY;                        // 54  src: GUESS (medium)
    float gyroBiasZ;                        // 58  src: GUESS (medium)
    float gyroScaleX;                        // 5C  src: GUESS (medium)
    float gyroScaleY;                        // 60  src: GUESS (medium)
    float gyroScaleZ;                        // 64  src: GUESS (medium)
    float accelBiasX;                        // 68  src: GUESS (medium)
    float accelBiasY;                        // 6C  src: GUESS (medium)
    float accelBiasZ;                        // 70  src: GUESS (medium)
    float accelScaleX;                        // 74  src: GUESS (medium)
    float accelScaleY;                        // 78  src: GUESS (medium)
    float accelScaleZ;                        // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x4];
    unsigned char gyroBiasState[0x94];          // 84  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long orientationXY;          // 118  src: GUESS (low)
    unsigned int orientationZ;                // 120  src: GUESS (low)
    unsigned int orientationW;                // 124  src: GUESS (low)
    unsigned int sampleCount;                // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_140ea4c40_a1) == 0x130, "Struct_140ea4c40_a1 layout");
}
extern "C" int pad_UpdateGyroBias(void* p, unsigned short a, unsigned short b, unsigned short c, void* out, void* out2);  // 140eac180

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ea4c40(Struct_140ea4c40_a1* object /* src: GUESS (low) */, Struct_140ea3ae0* dataOut /* src: GUESS (medium) */, Struct_140ea4c40* inputReport /* src: GUESS (low) */) {
    unsigned int unk128 = object->sampleCount;
    float newBias[4];
    unsigned char buffer[16];
    if ((object->motionFlags & 1) != 0 && unk128 >= 0xA &&
        pad_UpdateGyroBias(&object->gyroBiasState, inputReport->unk1A, inputReport->unk1C,
                           inputReport->unk1E, newBias, buffer)) {
        object->gyroBiasX = newBias[0];
        object->gyroBiasZ = newBias[2];
        object->gyroBiasY = newBias[1];
    }
    dataOut->unk50 = inputReport->unk16;
    dataOut->unk6C = inputReport->unk18;
    long long result;
    if (unk128 < 0xA) {
        result = 0;
        *(unsigned long long*)&dataOut->unk64 = 0x3F800000ULL;
        *(unsigned long long*)&dataOut->unk54 = 0;
        *(unsigned long long*)&dataOut->unk5C = 0;
        object->orientationXY = 0;
        object->orientationZ = 0;
        object->orientationW = 0x3F800000;
        dataOut->unk70 = 0;
        dataOut->unk78 = 0;
        dataOut->unk7C = 0x3F800000;
    } else {
        float deltaTilt = (float)((float)(short)inputReport->unk24 - object->accelBiasZ) * object->accelScaleZ;
        float deltaRoll = (float)((float)(short)inputReport->unk1A - object->gyroBiasX) * object->gyroScaleX;
        result = (long long)(short)inputReport->unk20;
        float deltaYaw = (float)((float)(short)inputReport->unk1C - object->gyroBiasY) * object->gyroScaleY;
        float deltaPitch = (float)((float)(short)inputReport->unk1E - object->gyroBiasZ) * object->gyroScaleZ;
        float deltaSpin = (float)((float)(int)result - object->accelBiasX) * object->accelScaleX;
        dataOut->unk64 = (float)((float)(short)inputReport->unk22 - object->accelBiasY) * object->accelScaleY;
        dataOut->unk68 = deltaTilt;
        dataOut->unk60 = deltaSpin;
        dataOut->unk54 = deltaRoll;
        dataOut->unk58 = deltaYaw;
        dataOut->unk5C = deltaPitch;
    }
    if (unk128 < 0xA)
        ++object->sampleCount;
    return result;
}
