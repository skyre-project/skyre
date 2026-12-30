// name: MoppAssembler::GetSplitLimits  // src: GUESS (confidence: low) (computes the two 0..255 limits of a MOPP split plane; caller passes &rightMin, &leftMax)
// sub_14112ce60: turns the min/max distances of a node's splitting plane into the 8-bit limits of the split, relative to the
// node's integer origin. An axis-aligned plane uses the exact float-to-int path; a slanted plane is scaled by sqrt(axis count).
#include <cstddef>
#include <xmmintrin.h>

namespace {
// the assembler fields used here; src: SHAPE (unk<offset>)
struct Struct_14112ce60_assembler {
    unsigned char _pad_0[0x50];
    float origin[3];                    // 50  // src: GUESS (confidence: medium) (subtracted from the plane distances, 16-byte aligned vector)
    float scale;                        // 5C  // src: GUESS (confidence: medium) (float-to-integer space scale, w of the origin vector)
};
static_assert(sizeof(Struct_14112ce60_assembler) == 0x60, "Struct_14112ce60_assembler layout");
static_assert(offsetof(Struct_14112ce60_assembler, origin) == 0x50, "origin");
static_assert(offsetof(Struct_14112ce60_assembler, scale) == 0x5C, "scale");

// the tree node fields used here; src: SHAPE (unk<offset>)
struct Struct_14112ce60_node {
    unsigned char _pad_0[0x68];
    float* normal;                      // 68  // src: GUESS (confidence: medium) (split plane direction, aligned 4-float vector)
    float minDist;                      // 70  // src: GUESS (confidence: medium)
    float maxDist;                      // 74  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14112ce60_node) == 0x78, "Struct_14112ce60_node layout");
static_assert(offsetof(Struct_14112ce60_node, normal) == 0x68, "normal");
static_assert(offsetof(Struct_14112ce60_node, minDist) == 0x70, "minDist");

// the node info fields used here; src: SHAPE (unk<offset>)
struct Struct_14112ce60_info {
    unsigned char _pad_0[0x24];
    int shift;                          // 24  // src: GUESS (confidence: medium) (resolution shift of this node level)
    int origin[3];                      // 28  // src: GUESS (confidence: medium) (integer origin of the node)
};
static_assert(sizeof(Struct_14112ce60_info) == 0x34, "Struct_14112ce60_info layout");
static_assert(offsetof(Struct_14112ce60_info, shift) == 0x24, "shift");
static_assert(offsetof(Struct_14112ce60_info, origin) == 0x28, "origin");

static __forceinline int ClampToByte(int value) {
    int clamped = value > 0 ? value : 0;
    return clamped < 0xFF ? clamped : 0xFF;
}
}  // namespace

extern "C" float hkMath_TruncateToFloat(float x);  // 140aabc70
extern "C" unsigned int hkMath_hkFloatToInt(float floatIn);  // 140aabd30
extern "C" int hkMath_hkToIntFast(float value);  // 140aabde0

extern "C" void sub_14112ce60(Struct_14112ce60_assembler* self /* src: GUESS (high) */, Struct_14112ce60_node* node /* src: GUESS (high) */,
                              Struct_14112ce60_info* info /* src: GUESS (high) */, int* rightMin /* src: GUESS (medium) */,
                              int* leftMax /* src: GUESS (medium) */) {
    const float* normal = node->normal;
    int axisCount = 0;  // non-zero components of the normal
    int negativeCount = 0;  // negative components of the normal
    int axis = 0;  // the last non-zero component
    for (int i = 0; i < 3; ++i) {
        const float component = normal[i];
        if (component > 0.0f || component < 0.0f) {  // NaN counts as zero, as in retail
            ++axisCount;
            axis = i;
            if (component < 0.0f)
                ++negativeCount;
        }
    }

    const double minDist = node->minDist;
    const double maxDist = node->maxDist;

    if (axisCount == 1) {
        const int low = (int)hkMath_hkFloatToInt(hkMath_TruncateToFloat((float)((minDist - (double)self->origin[axis]) * (double)self->scale)));
        const int high = (int)hkMath_hkFloatToInt(hkMath_TruncateToFloat((float)((maxDist - (double)self->origin[axis]) * (double)self->scale)));
        const int lowCell = (low - info->origin[axis]) >> info->shift;
        const int highCell = ((high - info->origin[axis]) >> info->shift) + 1;
        *leftMax = ClampToByte(lowCell);
        *rightMin = ClampToByte(highCell);
        if (*leftMax < 0)
            *leftMax = 0;
        return;
    }

    const float scale = self->scale;
    const __m128 nodeOrigin = _mm_setr_ps((float)info->origin[0], (float)info->origin[1], (float)info->origin[2], 0.0f);
    __m128 corner = _mm_mul_ps(nodeOrigin, _mm_set1_ps(1.0f / scale));
    corner = _mm_add_ps(corner, _mm_load_ps(self->origin));
    const __m128 products = _mm_mul_ps(corner, _mm_load_ps(normal));
    const __m128 dot = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA),
                                  _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products));
    float planeOffset;
    _mm_store_ss(&planeOffset, dot);

    const double cellScale = 1.0 / (double)(float)(1 << info->shift);
    double low = (minDist - (double)planeOffset) * (double)scale * cellScale;
    double high = (maxDist - (double)planeOffset) * (double)scale * cellScale;

    double stretch = 1.0;
    double weight = 1.0;
    if (axisCount == 2) {
        stretch = (double)1.41421356f;
        weight = 0.5;
    } else if (axisCount == 3) {
        stretch = (double)1.7320508f;
        weight = 1.0 / 3.0;
    }
    low *= stretch;
    high *= stretch;
    if (negativeCount) {
        const double shiftUp = (double)(negativeCount * 0xFF);
        low += shiftUp;
        high += shiftUp;
    }

    const int lowCell = hkMath_hkToIntFast((float)(weight * low));
    const int highCell = hkMath_hkToIntFast((float)(weight * high)) + 1;
    *leftMax = ClampToByte(lowCell);
    *rightMin = ClampToByte(highCell);
}
