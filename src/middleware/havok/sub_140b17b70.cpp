// name: hkbSenseHandleModifier::modify  // src: LE_MAP (?modify@hkbSenseHandleModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbSenseHandleModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b17b70: guarded state reset, pre-pass, dispatch on [self+0xd4], then finalize.
#include "types/hkbContext.h"
#include "types/hkbSenseHandleModifier.h"

namespace {
// Struct_140b17b70_output: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b17b70_output {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    short boneCount;  // 32  src: GUESS (medium)
};
}
extern "C" void hkbSenseHandleModifier_computeSensorPosWS(hkbSenseHandleModifier* self, void* context, void** output, void* out);  // 140b17c60
extern "C" void hkbSenseHandleModifier_getDistanceRange(char* self, int* f12, int* f11);  // 140b17e50
extern "C" void hkbSenseHandleModifier_updateHandleIn(hkbSenseHandleModifier* self, void* out, float f3, float f4);  // 140b18700
extern "C" void hkbSenseHandleModifier_senseHandle(hkbSenseHandleModifier* self, void* out, float x, float y, void* context);  // 140b17fc0
extern "C" void hkbSenseHandleModifier_senseInCharacterSkeletons(char* self, void* out, float x, float y, void* context);  // 140b18450
extern "C" long long sub_140b18b80(char* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b17b70(hkbSenseHandleModifier* self, hkbContext* context /* src: FO4_PDB */, void** output) {
    char sensorPosWS[24];
    int distMin;
    int distMax;
    long long result;
    int numHandles;
    char sensingMode;

    if ((self->handle.rigidBody || self->handle.character) && self->keepFirstSensedHandle)
        goto LABEL_14;

    self->handle.frame = 0;
    self->handle.animationBoneIndex = 0xFFFF;
    self->handle.rigidBody = 0;
    self->handle.character = 0;

    if (((Struct_140b17b70_output*)(*output))->trackCount <= 2)
        numHandles = 0;
    else
        numHandles = ((Struct_140b17b70_output*)(*output))->boneCount;

    result = (unsigned int)(short)self->sensorAnimationBoneIndex;
    if ((int)result < numHandles) {
        hkbSenseHandleModifier_computeSensorPosWS(self, context, output, sensorPosWS);
        hkbSenseHandleModifier_getDistanceRange((char*)self, &distMax, &distMin);
        sensingMode = self->sensingMode;
        if (sensingMode == 9) {
            hkbSenseHandleModifier_updateHandleIn(self, sensorPosWS, *(float*)&distMax, *(float*)&distMin);  // retail xmm2/xmm3 as in the sibling branches
        } else if (sensingMode < 6) {
            hkbSenseHandleModifier_senseHandle(self, sensorPosWS, *(float*)&distMax, *(float*)&distMin, context);
        } else {
            hkbSenseHandleModifier_senseInCharacterSkeletons((char*)self, sensorPosWS, *(float*)&distMax, *(float*)&distMin, context);
        }
    LABEL_14:
        result = sub_140b18b80((char*)self);
    } else {
        self->foundHandleOut = 0;
    }
    *(int*)&self->timeSinceLastModify = 0;
    return result;
}
