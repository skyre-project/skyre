// name: MatrixToEulerAngles  // src: GUESS (confidence: low) (asin of matrix element at +0x14 with atan2 pairs; writes two angles and a gimbal-lock flag)
// sub_140edde50: asin-based angle pair from a1 (float fields), writes a2/a3/a4, returns char flag

namespace {
// Struct_140edde50_dir: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edde50_dir {
    float entryXX;                        // 00  src: GUESS (medium)
    float entryXY;                        // 04  src: GUESS (medium)
    float entryXZ;                        // 08  src: GUESS (medium)
    float entryYX;                        // 0C  src: GUESS (medium)
    float entryYY;                        // 10  src: GUESS (medium)
    float axisZ;                        // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    float entryZZ;  // 20  src: GUESS (medium)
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
        float angle = FastATan2Approx(-dir->entryXY, dir->entryXX);  // src: GUESS (medium)
        *outAngleB = 0.0f;
        *outAngleA = angle;
        return 0;
    }
    *outAngleA = -FastATan2Approx(dir->entryXZ, dir->entryZZ);
    *outAngleB = -FastATan2Approx(dir->entryYX, dir->entryYY);
    return 1;
L5: {
    float angle = -FastATan2Approx(-dir->entryXY, dir->entryXX);  // src: GUESS (medium)
    *outAngleB = 0.0f;
    *outAngleA = angle;
}
    return 0;
}
