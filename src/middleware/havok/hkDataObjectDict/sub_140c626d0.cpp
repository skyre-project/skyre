// name: VecArrayImplementation::reserve  // src: LE_MAP (?reserve@VecArrayImplementation@@ (matching code), matched by vtable slot 0x3; FO4 agrees)
// sub_140c626d0: makes room for `count` vectors: the float array needs count * floats-per-vector entries; when its
// capacity is smaller it grows to that or to twice the capacity, whichever is larger.
// Virtual (slot 3 of VecArrayImplementation, vtable 141a18028); Havok's data-object layer when it converts versioned
// Havok data; normal play with native 2010.2 packfiles probably does not reach it.
#include <stddef.h>
#include "types/VecArrayImplementation.h"

namespace {
const unsigned int kCapacityMask = 0x3FFFFFFF;  // hkArray capacity bits (the top bits are flags)

// FloatArray: hkArray<hkReal>; src: SHAPE
struct FloatArray {
    float* data;                        // 00
    int size;                           // 08
    unsigned int capacityAndFlags;      // 0C
};
// VecFloats: the vector array's floats, their allocator and the floats per vector; src: SHAPE
struct VecFloats {
    unsigned char arrayImpl[0x10];      // 00  hkDataArrayImpl
    FloatArray floats;                  // 10
    void* allocator;                    // 20  hkMemoryAllocator
    int floatsPerVector;                // 28
};
static_assert(offsetof(VecFloats, floatsPerVector) == 0x28, "VecFloats layout");
static_assert(offsetof(VecArrayImplementation, stride) == 0x28, "VecFloats layout");
}  // namespace

// hkArrayUtil::_reserve(allocator, array, capacity, element size)
extern "C" void hkArrayUtil_reserve(void* allocator, FloatArray* array, int capacity, int elementSize);  // 140aa36f0

extern "C" void sub_140c626d0(VecFloats* vectors, int count) {
    int wanted = vectors->floatsPerVector * count;
    int capacity = vectors->floats.capacityAndFlags & kCapacityMask;
    if (capacity >= wanted)
        return;
    int doubled = capacity * 2;
    hkArrayUtil_reserve(vectors->allocator, &vectors->floats, wanted < doubled ? doubled : wanted, sizeof(float));
}
