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
    const Vec3* a4,
    const Vec3* a5,
    const Vec3* a6,
    float a7) {
    Entry52* dst = *table + start;
    for (unsigned int i = 0; i < count; ++i, ++dst) {
        dst->a = *a4;
        dst->b = *a5;
        dst->da.x = a4->x - a6->x;
        dst->da.y = a4->y - a6->y;
        dst->da.z = a4->z - a6->z;
        dst->db.x = a5->x - a6->x;
        dst->db.y = a5->y - a6->y;
        dst->db.z = a5->z - a6->z;
        dst->w = a7;
    }
}
