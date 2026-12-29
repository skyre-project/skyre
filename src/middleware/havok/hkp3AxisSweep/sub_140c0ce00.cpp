// name: hkp3AxisSweep::reQuerySingleObject  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x13 of hkpBroadPhase; Havok's name for it; CommonLib: ReQuerySingleObject)
// Appends all pairs of an object with the objects whose boxes overlap its box.
#include "havok_axis_sweep.h"
#include "havok_bit_flags.h"
#include "types/hkpBroadPhaseHandle.h"
#include "global_names.h"  // global names

// Sets the bit of each node whose box overlaps the node's box in x.
extern "C" void hkp3AxisSweep_setBitsBasedOnXInterval(const hkp3AxisSweep* self, int numNodes, int minX, const havok::AxisSweepNode* node, uint16_t nodeIndex, unsigned int* bits);  // 140c11660

extern "C" void sub_140c0ce00(const hkp3AxisSweep* self, hkpBroadPhaseHandle* object, clib::hkArrayOf<hkpBroadPhaseHandlePair>* pairs) {
    constexpr int kBitsPerWord = 32;
    constexpr int kSpareWords = 8;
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

    const havok::AxisSweepNode& node = self->nodes.items[object->id];
    const int minX = self->axis[0].endPoints.items[node.min_x].value;
    hkp3AxisSweep_setBitsBasedOnXInterval(self, numNodes, minX, &node, (uint16_t)object->id, overlapsX.items);

    const int lastWord = self->nodes.size >> 5;
    for (int word = 0; word <= lastWord; ++word) {
        const havok::AxisSweepNode* other = &self->nodes.items[word * kBitsPerWord];
        for (unsigned int bits = overlapsX.items[word]; bits != 0; bits >>= 1, ++other) {
            if (!(bits & 1) || !havok::OverlapYZ(*other, node) || havok::IsMarker(*other)) continue;
            havok::ReserveOneMore<(int)sizeof(hkpBroadPhaseHandlePair)>(*pairs);
            hkpBroadPhaseHandlePair& pair = pairs->items[pairs->size++];
            pair.a = object;
            pair.b = other->handle;
        }
    }
    if (overlapsX.capacityAndFlags >= 0)
        allocator->bufFree(overlapsX.data, (overlapsX.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(unsigned int));
}
