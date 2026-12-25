// name: hkpMoppNodeState_UpdateLargestExtent  // src: GUESS (confidence: low) (the largest extent of an integer box over its three axes)
// sub_14112ee00: finds the largest extent of an integer box over its three axes, rounds it up a little, and stores
// how many bits are needed to hold it (at most 24) as the box's bit count.
#include <cstddef>
#include <intrin.h>

namespace {
// the part of the quantization record this function uses; src: SHAPE (unk<offset>)
struct Struct_14112ee00_box {
    unsigned char _pad_0[0x8];
    int bitCount;                       // 08  // src: GUESS (confidence: medium) (bits needed for the largest extent, clamped to 24)
    int minX;                           // 0C  // src: GUESS (confidence: medium) (subtracted from 0x10)
    int maxX;                           // 10  // src: GUESS (confidence: medium)
    int minY;                           // 14  // src: GUESS (confidence: medium)
    int maxY;                           // 18  // src: GUESS (confidence: medium)
    int minZ;                           // 1C  // src: GUESS (confidence: medium)
    int maxZ;                           // 20  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14112ee00_box) == 0x24, "Struct_14112ee00_box layout");
static_assert(offsetof(Struct_14112ee00_box, bitCount) == 0x8, "bitCount offset");
static_assert(offsetof(Struct_14112ee00_box, minX) == 0xC, "minX offset");
static_assert(offsetof(Struct_14112ee00_box, maxZ) == 0x20, "maxZ offset");

// number of significant bits of a value (0 for 0)
static __forceinline int CountBits(unsigned int value) {
    int bits = 0;
    while (value) {
        ++bits;
        value >>= 1;
    }
    return bits;
}
}

extern "C" void sub_14112ee00(Struct_14112ee00_box* box /* src: GUESS (medium) */) {
    int extentX = box->maxX - box->minX;
    int extent = box->maxY - box->minY;
    if (extentX > extent)
        extent = extentX;
    int extentZ = box->maxZ - box->minZ;
    if (extent > extentZ)
        extentZ = extent;
    const int largest = extentZ;

    // round up by a sixteenth of the leading power of two
    const int rounded = largest + (int)_rotl(1u, CountBits((unsigned int)largest) - 4);

    int bits = -1;
    const int roundedBits = CountBits((unsigned int)rounded);
    if (roundedBits > bits)
        bits = roundedBits;
    if (bits > 24)
        bits = 24;
    box->bitCount = bits;
}
