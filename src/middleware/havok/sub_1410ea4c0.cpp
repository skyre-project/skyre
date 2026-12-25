// name: hkpCompressedMeshShapeBuilder::getSideOfTriangle  // src: GUESS (confidence: medium) (sub_1410e8580 splits the triangles into two halves with it)
// On which side of a plane across an axis a triangle lies: 0 or 1. A triangle on both sides goes by its middle, or is -1 if it is too large for a chunk.
namespace {
struct Builder {  // hkpCompressedMeshShapeBuilder  src: HAVOK_SDK for the names
    float error;                        // 00
    float overlapRatio;                 // 04
    unsigned char _pad_8[0x80];
    float maxOverlap;  // 88  in the statistics
};
constexpr float kChunkSteps = 65535.0f;  // a chunk stores its corners as steps of the error, in 16 bits
}

extern "C" int sub_1410ea4c0(Builder* self, const float* a, const float* b, const float* c, float place, int axis) {
    const float x = a[axis], y = b[axis], z = c[axis];
    float low = y < x ? y : x;
    low = z < low ? z : low;
    float high = y > x ? y : x;
    high = z > high ? z : high;
    if (low < place && high > place) {
        const float width = high - low;
        if (width > self->error * kChunkSteps * self->overlapRatio)
            return -1;
        if (width > self->maxOverlap)
            self->maxOverlap = width;
    }
    return place > (high + low) * 0.5f;
}
