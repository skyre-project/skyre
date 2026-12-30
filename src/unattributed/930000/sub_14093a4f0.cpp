// name: LineSegment2D_IntersectRay  // src: GUESS (confidence: low) (computes 2D line cross-product intersection, range-checks both axes, writes parametric hit point to )
// sub_14093a4f0: 2D line/segment intersection test; writes solution to a4[0..1], returns hit flag.

namespace {
// Struct_14093a4f0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093a4f0_self_el {
    float cornerX;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_14093a4f0_self_el) == 0x10, "Struct_14093a4f0_self_el layout");
}

namespace {
// Struct_14093a4f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093a4f0_self {
    unsigned char _pad_0[0x68];
    float centerX;                        // 68  src: GUESS (low)
    float centerY;                        // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_14093a4f0_self) == 0x70, "Struct_14093a4f0_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14093a4f0(Struct_14093a4f0_self* self /* src: GUESS (low) */, float* origin /* src: GUESS (low) */, int segCount /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    long long idx = segCount;  // src: GUESS (medium)
    float dy = origin[1] - self->centerY;  // src: GUESS (low)
    float dx = self->centerX - origin[0];  // src: GUESS (low)
    float ax = *(float*)((char*)self + idx * 16 + 0x28);  // src: GUESS (low)
    float ay = *(float*)((char*)self + idx * 16 + 0x2c);  // src: GUESS (low)
    float by = *(float*)((char*)self + idx * 16 + 0x34);  // src: GUESS (low)
    float bx = ((Struct_14093a4f0_self_el*)self)[idx + 3].cornerX;  // src: GUESS (low)
    float cross0 = (ax - bx) * ay + (by - ay) * ax;  // src: GUESS (low)
    float num = dx * self->centerY + dy * self->centerX;  // src: GUESS (low)
    float denom = dx * (by - ay) - (ax - bx) * dy;  // src: GUESS (medium)
    bool hit = false;  // src: GUESS (medium)
    if (denom != 0.0f) {
        float xTerm = num * (ax - bx);  // src: GUESS (low)
        float tY = ((num * (by - ay)) - (cross0 * dy)) * (1.0f / denom);  // src: GUESS (low)
        float tX = ((cross0 * dx) - xTerm) * (1.0f / denom);  // src: GUESS (low)
        out[1] = tY;
        out[0] = tX;
        bool isXInRange = (unsigned int)segCount > 1;  // src: GUESS (low)
        if (!isXInRange) {
            float mn = bx < ax ? bx : ax;  // src: GUESS (low)
            float mx = bx > ax ? bx : ax;  // src: GUESS (low)
            isXInRange = tX >= mn && tX <= mx;
        }
        if (isXInRange) {
            bool isYInRange = (unsigned int)(segCount - 2) > 1;  // src: GUESS (low)
            if (!isYInRange) {
                float mn = by < ay ? by : ay;  // src: GUESS (low)
                float mx = by > ay ? by : ay;  // src: GUESS (low)
                isYInRange = tY >= mn && tY <= mx;
            }
            hit = isYInRange;
        }
    }
    return hit;  // src: GUESS (low)
}
