// name: MatrixToEulerAngles  // src: GUESS (confidence: low) (asin of matrix element at +0x14 with atan2 pairs; writes two angles and a gimbal-lock flag)
// sub_140edde50: asin-based angle pair from a1 (float fields), writes a2/a3/a4, returns char flag

namespace {
// Struct_140edde50_dir: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edde50_dir {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float axisZ;                        // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140edde50_dir) == 0x28, "Struct_140edde50_dir layout");
}
extern "C" float FastATan2Approx(float x, float y);  // 140ef2d40
extern "C" float asinf_a9900(float x);  // 1415a9900

extern "C" char sub_140edde50(Struct_140edde50_dir* dir /* src: GUESS (low) */, float* outAngleA /* src: GUESS (low) */, float* outPitch /* src: GUESS (low) */, float* outAngleB /* src: GUESS (low) */) {
    float axisZ = dir->axisZ;  // src: GUESS (low)
    float pitch;  // src: GUESS (medium)
    if (axisZ <= -1.0f) {
        pitch = -1.5707964f;
    } else {
        if (axisZ >= 1.0f) {
            *outPitch = 1.5707964f;
            goto L5;
        }
        pitch = asinf_a9900(axisZ);
    }
    *outPitch = pitch;
    if (pitch >= 1.5707964f)
        goto L5;
    if (pitch <= -1.5707964f) {
        // gimbal lock: pitch at +/-90 deg, yaw is folded into the first angle
        float angle = FastATan2Approx(-dir->unk04, dir->unk00);  // src: GUESS (medium)
        *outAngleB = 0.0f;
        *outAngleA = angle;
        return 0;
    }
    *outAngleA = -FastATan2Approx(dir->unk08, dir->unk20);
    *outAngleB = -FastATan2Approx(dir->unk0C, dir->unk10);
    return 1;
L5: {
    float angle = -FastATan2Approx(-dir->unk04, dir->unk00);  // src: GUESS (medium)
    *outAngleB = 0.0f;
    *outAngleA = angle;
}
    return 0;
}
