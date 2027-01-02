// name: hkp3AxisSweep::getAllAabbs  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xf of hkpBroadPhase; Havok's name for it; CommonLib: GetAllAabbs)
// The boxes of everything in the broad phase. The helper nodes that divide the axes are not counted.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkAabb.h"
#include "types/hkp3AxisSweep.h"
#include "types/hkp3AxisSweep__hkpBpNode.h"

extern "C" void hkp3AxisSweep_getAabbFromNode(const hkp3AxisSweep* self, const hkp3AxisSweep__hkpBpNode* node, hkAabb* aabb);  // 140c11e80: getAabbFromNode

static __forceinline bool IsMarker(const hkp3AxisSweep__hkpBpNode& node) { return ((unsigned long long)node.handle & 1) != 0; }

extern "C" void sub_140c0d060(const hkp3AxisSweep* self, clib::hkArrayOf<hkAabb>* allAabbs) {
    const int capacity = allAabbs->capacityAndFlags & havok::kArrayCapacityMask;
    const int numAabbs = self->nodes.size - self->numMarkers;
    if (capacity < numAabbs) hkArrayUtil_reserve(havok::ContainerHeap(), allAabbs, numAabbs, sizeof(hkAabb));
    allAabbs->size = self->nodes.size - self->numMarkers;

    int next = 0;
    for (int i = 0; i < self->nodes.size; ++i) {
        const hkp3AxisSweep__hkpBpNode& node = self->nodes.items[i];
        if (!IsMarker(node)) hkp3AxisSweep_getAabbFromNode(self, &node, &allAabbs->items[next++]);
    }
}
