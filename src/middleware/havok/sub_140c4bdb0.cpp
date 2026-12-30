// name: hkaQuantizedAnimation::sampleFullPose  // src: LE_MAP (?sampleFullPose@hkaQuantizedAnimation@@SAXPBEPAVhkQsTransform@@PAM22PBV2@PBM1122M_NM@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Float-parameterised two-row interpolation setup: computes row index/weight from a12 and tail-calls sub_140c4bef0.

namespace {
// Struct_140c4bdb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4bdb0_a1 {
    unsigned short dataOffset;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x4];
    unsigned short numFrames;               // 06  src: GUESS (medium)
    float duration;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned short stride;  // 1C  src: GUESS (low)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140c4bdb0_a1) == 0x20, "Struct_140c4bdb0_a1 layout");
}
extern "C" __int64 hkaQuantizedAnimation_sampleFullPose_4bef0(void* header, char* frame0, char* frame1, __int64 poseOut, __int64 floatsOut, __int64 transformWeights, __int64 floatWeights, __int64 refPose, __int64 refFloats, __int64 poseA, __int64 poseB, __int64 floatsA, __int64 floatsB, float t, char normalize, int threshold);  // 140c4bef0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c4bdb0(Struct_140c4bdb0_a1* self /* src: GUESS (medium) */, char* bonesOut, __int64 floatsOut, __int64 boneWeightsOut, __int64 floatWeightsOut, __int64 referencePose, __int64 referenceFloats, __int64 bonesScratch0, __int64 bonesScratch1, __int64 floatsScratch0, __int64 floatsScratch1, float value /* src: GUESS (low) */, char useSlerp, int frameSteppingTolerance) {
    unsigned int curIv = self->numFrames - 2;
    float frameTime = (value / self->duration) * (float)(self->numFrames - 1);
    float delta;
    int iv = frameTime;
    if ((unsigned int)iv <= curIv) {
        curIv = iv;
        delta = 0.0f;
        float d = frameTime - (float)iv;
        if (d >= 0.0f)
            delta = (d < 1.0f) ? d : 1.0f;
    } else {
        delta = 1.0f;
    }
    unsigned short w0 = self->dataOffset;
    unsigned short stride = self->stride;
    char* poseFirst = (char*)self + (int)(curIv * stride + w0);
    char* poseSecond = (char*)self + (int)((curIv + 1) * stride + w0);
    return hkaQuantizedAnimation_sampleFullPose_4bef0(self, poseFirst, poseSecond, (__int64)bonesOut, floatsOut, boneWeightsOut, floatWeightsOut, referencePose, referenceFloats, bonesScratch0, bonesScratch1, floatsScratch0, floatsScratch1, delta, useSlerp, frameSteppingTolerance);
}
