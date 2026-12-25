// name: hkp3AxisSweep::querySingleAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x12 of hkpBroadPhase; Havok's name for it; CommonLib: QuerySingleAabb)
// Appends a pair (null, object) for every object of the broad phase whose box overlaps the given one. The objects that overlap
// in x are found by walking along that axis, each has a bit; a marker saves walking the first part of the axis.
#include <intrin.h>
#include <stdint.h>
#include "havok_axis_sweep.h"
#include "havok_bit_flags.h"
#include "types/hkpBroadPhaseHandle.h"
#include "global_names.h"  // global names

using havok::AxisSweepEnd;
using havok::AxisSweepNode;

extern "C" __m128 DAT_1420c6f10;  // 65532, the largest coordinate
extern "C" __m128 DAT_1420c6f40;  // 65536: added to a coordinate it moves its whole part to a fixed place in the mantissa

// The first end between two ends of an axis whose value is not less than the given one.
extern "C" const AxisSweepEnd* hkp3AxisSweep_LowerBoundEndpoint(const hkp3AxisSweep__hkpBpAxis* axis, const AxisSweepEnd* first, const AxisSweepEnd* last, uint16_t value);  // 140c10c60

namespace {
constexpr int kBitsPerWord = 32;
constexpr int kSpareWords = 8;
constexpr int kBitsPerGroup = 128;  // the bits are cleared 16 bytes at a time
constexpr int kMantissaShift = 7;  // from a coordinate plus 65536 to its 16 bits
constexpr int kMarkerBits = 16;

struct Coordinates {
    uint32_t x, y, z, w;
};

// A corner of a box in the whole numbers of the broad phase.
__forceinline Coordinates Quantize(const clib::hkVector4f& corner, const clib::hkVector4f& offset, const clib::hkVector4f& scale) {
    const __m128 scaled = _mm_mul_ps(_mm_add_ps((const __m128&)offset, (const __m128&)corner), (const __m128&)scale);
    const __m128 clamped = _mm_max_ps(_mm_min_ps(scaled, hkp3AxisSweep_MaxVal), _mm_setzero_ps());
    Coordinates result;
    _mm_storeu_si128((__m128i*)&result, _mm_srli_epi32(_mm_castps_si128(_mm_add_ps(clamped, g_hkp3AxisSweep_vector)), kMantissaShift));
    return result;
}
// Lower ends have even values, upper ends odd ones.
__forceinline uint16_t LowerEnd(uint32_t coordinate) { return (uint16_t)(coordinate & 0xFFFE); }
__forceinline uint16_t UpperEnd(uint32_t coordinate) { return (uint16_t)(coordinate | 1); }
__forceinline bool IsLowerEnd(const AxisSweepEnd& end) { return (end.value & 1) == 0; }

__forceinline void FlipBit(unsigned int* bits, int index) { bits[index >> 5] ^= 1u << (index & 31); }
__forceinline void ClearBit(unsigned int* bits, int index) { bits[index >> 5] &= ~(1u << (index & 31)); }

__forceinline const AxisSweepEnd* FindEnd(const hkp3AxisSweep__hkpBpAxis& axis, uint16_t value) {
    const AxisSweepEnd* ends = axis.endPoints.items;
    return hkp3AxisSweep_LowerBoundEndpoint(&axis, ends + 1, ends + axis.endPoints.size - 2, value);
}

// The bits of the objects that overlap the last marker before minX. Returns the first end behind the marker.
__forceinline const AxisSweepEnd* StartAtMarker(const hkp3AxisSweep* self, int minX, unsigned int* bits) {
    const AxisSweepEnd* ends = self->axis[0].endPoints.items;
    if (self->numMarkers == 0) return ends + 1;
    const int numPassed = minX >> (kMarkerBits - self->ld2NumMarkers);
    if (numPassed <= 0) return ends + 1;

    const hkp3AxisSweep__hkpBpMarker& marker = self->markers[numPassed - 1];
    FlipBit(bits, marker.nodeIndex);
    const uint16_t* overlapping = marker.overlappingObjects.items;
    for (int i = marker.overlappingObjects.size - 1; i >= 0; --i) FlipBit(bits, *overlapping++);

    // What begins inside of the marker's own box is met again on the way.
    const AxisSweepNode& markerNode = self->nodes.items[marker.nodeIndex];
    const AxisSweepEnd* markerEnd = ends + markerNode.max_x;
    for (const AxisSweepEnd* end = ends + (markerNode.min_x + 1); end < markerEnd; ++end)
        if (IsLowerEnd(*end)) ClearBit(bits, end->nodeIndex);
    return ends + (markerNode.min_x + 1);
}
}  // namespace

extern "C" void sub_140c0c2b0(const hkp3AxisSweep* self, const hkAabb* aabb, clib::hkArrayOf<hkpBroadPhaseHandlePair>* pairs) {
    auto* allocator = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
    const int numNodes = self->nodes.size;
    const int numWords = (numNodes >> 5) + kSpareWords;
    clib::hkArrayOf<unsigned int> overlapsX;
    overlapsX.data = nullptr;
    overlapsX.capacityAndFlags = havok::kArrayDontFree;
    if (numWords) {
        int bytes = numWords * (int)sizeof(unsigned int);
        overlapsX.data = (unsigned int*)allocator->bufAlloc(&bytes);
        if (const int capacity = bytes / (int)sizeof(unsigned int)) overlapsX.capacityAndFlags = capacity;
    }
    unsigned int* const bits = overlapsX.items;
    for (int i = 0; i <= numNodes / kBitsPerGroup; ++i) _mm_store_ps((float*)bits + 4 * i, _mm_setzero_ps());

    const Coordinates min = Quantize(aabb->min, self->offsetLow, self->scale);
    const Coordinates max = Quantize(aabb->max, self->offsetHigh, self->scale);

    // Along x: what is open where the box begins, and then all that begins before it ends.
    const uint16_t minX = LowerEnd(min.x), maxX = UpperEnd(max.x);
    const AxisSweepEnd* end = StartAtMarker(self, minX, bits);
    for (; end->value < minX; ++end) FlipBit(bits, end->nodeIndex);
    for (; end->value < maxX; ++end)
        if (IsLowerEnd(*end)) FlipBit(bits, end->nodeIndex);

    // In y and z the places on the axes are compared.
    AxisSweepNode query;
    const auto& axisY = self->axis[1];
    const auto& axisZ = self->axis[2];
    query.min_y = (uint16_t)(FindEnd(axisY, LowerEnd(min.y)) - axisY.endPoints.items);
    query.max_y = (uint16_t)(FindEnd(axisY, UpperEnd(max.y)) - axisY.endPoints.items - 1);
    query.min_z = (uint16_t)(FindEnd(axisZ, LowerEnd(min.z)) - axisZ.endPoints.items);
    query.max_z = (uint16_t)(FindEnd(axisZ, UpperEnd(max.z)) - axisZ.endPoints.items - 1);

    const int lastWord = self->nodes.size >> 5;
    for (int word = 0; word <= lastWord; ++word) {
        const AxisSweepNode* node = &self->nodes.items[word * kBitsPerWord];
        for (unsigned int rest = bits[word]; rest != 0; rest >>= 1, ++node) {
            if (!(rest & 1) || !havok::OverlapYZ(*node, query) || havok::IsMarker(*node)) continue;
            havok::ReserveOneMore<(int)sizeof(hkpBroadPhaseHandlePair)>(*pairs);
            hkpBroadPhaseHandlePair& pair = pairs->items[pairs->size++];
            pair.a = nullptr;
            pair.b = node->handle;
        }
    }
    if (overlapsX.capacityAndFlags >= 0)
        allocator->bufFree(overlapsX.data, (overlapsX.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(unsigned int));
}
