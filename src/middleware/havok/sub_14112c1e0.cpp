// name: hkpMoppDefaultAssembler::getScaleInfo  // src: LE_MAP (matching code, 0x14112c1e0 matched by vtable slot 0x6 of hkpMoppDefaultAssembler, matcher)
// sub_14112c1e0: writes the MOPP scale info for a bounding box: x, y and z get the minimum corner of the box, and w gets
// 254 divided by the longest side of the box, times 65536.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_14112c1e0_extents: the box this function reads, minimum and maximum per axis; src: SHAPE (a view, class not known)
struct Struct_14112c1e0_extents {
    unsigned char _pad_0[0x10];
    float minX;                         // 10  // src: GUESS (confidence: medium) (box minimum, first axis)
    float maxX;                         // 14  // src: GUESS (confidence: medium) (box maximum, first axis)
    float minY;                         // 18  // src: GUESS (confidence: medium) (box minimum, second axis)
    float maxY;                         // 1C  // src: GUESS (confidence: medium) (box maximum, second axis)
    float minZ;                         // 20  // src: GUESS (confidence: medium) (box minimum, third axis)
    float maxZ;                         // 24  // src: GUESS (confidence: medium) (box maximum, third axis)
};
static_assert(sizeof(Struct_14112c1e0_extents) == 0x28, "Struct_14112c1e0_extents layout");
static_assert(offsetof(Struct_14112c1e0_extents, minX) == 0x10, "Struct_14112c1e0_extents::minX");
static_assert(offsetof(Struct_14112c1e0_extents, maxZ) == 0x24, "Struct_14112c1e0_extents::maxZ");

// Struct_14112c1e0_scaleInfo: the 16 bytes this function writes; src: SHAPE (class not known)
struct alignas(16) Struct_14112c1e0_scaleInfo {
    float minX;                         // 00  // src: GUESS (confidence: medium) (box minimum, first axis)
    float minY;                         // 04  // src: GUESS (confidence: medium) (box minimum, second axis)
    float minZ;                         // 08  // src: GUESS (confidence: medium) (box minimum, third axis)
    float scale;                        // 0C  // src: GUESS (confidence: medium) (254 / longest side * 65536)
};
static_assert(sizeof(Struct_14112c1e0_scaleInfo) == 0x10, "Struct_14112c1e0_scaleInfo layout");
}

extern "C" float DAT_141a79964;  // 254.0f
extern "C" float DAT_141a98c18;  // 65536.0f

namespace {

// The longest of the three box sides, starting from 0; a side is only taken when it is not negative, and a later side
// replaces the running value only when that value is not larger than it.
__forceinline float LongestSide(const Struct_14112c1e0_extents* box) {
    float longest = 0.0f;
    const float sideX = box->maxX - box->minX;
    if (sideX >= 0.0f)
        longest = sideX;
    const float sideY = box->maxY - box->minY;
    if (!(longest > sideY))
        longest = sideY;
    const float sideZ = box->maxZ - box->minZ;
    if (!(longest > sideZ))
        longest = sideZ;
    return longest;
}

}  // namespace

extern "C" void sub_14112c1e0(void* self /* src: GUESS (high) (not read by the code) */,
                              const Struct_14112c1e0_extents* box /* src: GUESS (high) */,
                              Struct_14112c1e0_scaleInfo* scaleInfo /* src: GUESS (high) */) {
    // One 16-byte store of the minimum corner with a zero fourth lane, then the scale in the fourth lane.
    _mm_store_ps((float*)scaleInfo, _mm_set_ps(0.0f, box->minZ, box->minY, box->minX));
    const float longest = LongestSide(box);
    scaleInfo->scale = DAT_141a79964 / longest * DAT_141a98c18;
}
