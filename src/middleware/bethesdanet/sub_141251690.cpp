// name: MovementSampleTrail::FillSamples  // src: GUESS (confidence: medium) (fill `count` 0x34-byte records starting at index `start` of the table with {a, b, a-c, b-c, w} (three-float vectors a4, a5, offset a6, scalar a7))
// sub_141251690 -- fill `count` 0x34-byte records starting at index `start` of the table with {a, b, a-c, b-c, w}
// (three-float vectors a4, a5, offset a6, scalar a7).

namespace {
struct Vec3 {
    float x, y, z;
};

struct Entry52 {
    Vec3 a;
    Vec3 b;
    Vec3 da;
    Vec3 db;
    float w;
};
}  // namespace

extern "C" void sub_141251690(
    Entry52** table,
    unsigned int start,
    unsigned int count,
    const Vec3* firstPoint /* src: GUESS (medium) */,
    const Vec3* secondPoint /* src: GUESS (medium) */,
    const Vec3* origin /* src: GUESS (medium) */,
    float edgeWidth /* src: GUESS (medium) */) {
    Entry52* dst = *table + start;
    for (unsigned int i = 0; i < count; ++i, ++dst) {
        dst->a = *firstPoint;
        dst->b = *secondPoint;
        dst->da.x = firstPoint->x - origin->x;
        dst->da.y = firstPoint->y - origin->y;
        dst->da.z = firstPoint->z - origin->z;
        dst->db.x = secondPoint->x - origin->x;
        dst->db.y = secondPoint->y - origin->y;
        dst->db.z = secondPoint->z - origin->z;
        dst->w = edgeWidth;
    }
}
