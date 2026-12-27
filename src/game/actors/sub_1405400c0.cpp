// name: EvaluateVector3KeyTable  // src: GUESS (confidence: medium) (linear interpolation over half-float keyed Vector3 entries; sibling of scalar keyed-table lookup)
// sub_1405400c0: keyed-table lookup over a small-vector of 12-byte (3 x float) entries followed by half-float keys
// (same scheme as sub_140540360, but linear interpolation of the Vector3 entries). self = vector header
// {ptr|inline-flag, ?, count}, key = xmm1, out = r8 (3 floats). Writes nothing when the table is empty.
#include "global_names.h"  // global names

namespace {
// Struct_1405400c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405400c0_self {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405400c0_self) == 0x10, "Struct_1405400c0_self layout");
}
extern "C" float Float16ToFloat32(unsigned short k);  // 140fde8b0
extern "C" char DAT_14331c458[];  // default Vector3 (12 bytes)
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141829400[];  // epsilon

namespace {
struct Point_1405400c0 {
    float x, y, z;
    __forceinline Point_1405400c0& operator=(const Point_1405400c0& p) {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    __forceinline void Scale(float n) { x *= n; y *= n; z *= n; }
    __forceinline Point_1405400c0 operator*(float n) const {
        Point_1405400c0 result = {x * n, y * n, z * n};
        return result;
    }
    __forceinline void Add(const Point_1405400c0& p) { x += p.x; y += p.y; z += p.z; }
};
// points followed by their half-float times; bit 0 of the pointer: the first time is zero
struct Track_1405400c0 {
    unsigned long long taggedPoints;  // 00
    unsigned count;                   // 08

    __forceinline bool StartsAtZero() const { return (taggedPoints & 1) != 0; }
    __forceinline bool Valid() const { return count > (unsigned)!StartsAtZero(); }
    __forceinline const Point_1405400c0* Points() const { return (const Point_1405400c0*)(taggedPoints & ~1ull); }
    __forceinline const unsigned short* Times() const { return (const unsigned short*)(Points() + count); }
    __forceinline float LastTime() const { return count ? Float16ToFloat32(Times()[count - 1]) : 0.0f; }
    __forceinline float TimeAt(unsigned i) const { return count > 0 ? Float16ToFloat32(Times()[i]) : 0.0f; }
    __forceinline const Point_1405400c0& Point(unsigned i) const {
        return Valid() ? Points()[i] : *(const Point_1405400c0*)NiPoint3_ZERO;
    }
};
__forceinline void Interpolate_1405400c0(Point_1405400c0& result, const Point_1405400c0& left, const Point_1405400c0& right, float t) {
    result = left;
    result.Scale(1.0f - t);
    result.Add(right * t);
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_5400c0.cpp)
extern "C" void sub_1405400c0(Struct_1405400c0_self* self /* src: GUESS (medium) */, float key /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    const Track_1405400c0* track = (const Track_1405400c0*)self;
    Point_1405400c0& result = *(Point_1405400c0*)out;
    if (!track->Valid())
        return;
    const unsigned short* times = track->Times();
    const bool zeroStart = track->StartsAtZero();
    const float low = !zeroStart ? track->TimeAt(0) : 0.0f;
    const float high = track->LastTime();
    key = key > high ? high : (low > key ? low : key);
    bool found = false;
    unsigned index = 0;
    float end = 0;
    while (!found) {
        if (index >= track->count)
            break;
        end = Float16ToFloat32(times[index]);
        found = end >= key;
        ++index;
    }
    if (found) {
        if (--index == 0 && !zeroStart) {
            result = track->Point(0);
        } else {
            float fraction = 1.0f;
            const float start = index ? Float16ToFloat32(times[index - 1]) : 0.0f;
            const float span = end - start;
            if (span > *(float*)kFloat_1p192093em7)
                fraction = (key - start) / span;
            const Point_1405400c0* points = track->Points();
            Interpolate_1405400c0(result, index == 0 ? *(const Point_1405400c0*)NiPoint3_ZERO : points[index - 1], points[index], fraction);
        }
    } else {
        result = track->Point(track->count - 1);
    }
}
