// name: hkp3AxisSweep::collide1Axis  // src: HAVOK_SDK (between matched neighbours of the same object 0.893, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const *,int,hkArray<hkpBroadPhaseHandlePair,hkContainerHeapAllocator> &))
// Finds all pairs of nodes whose boxes overlap; the nodes are sorted by the lower end of their x interval.
#include "havok_axis_sweep.h"

extern "C" void sub_140c10610(hkp3AxisSweep* self, const havok::AxisSweepNode* nodes, int numNodes, clib::hkArrayOf<hkpBroadPhaseHandlePair>* pairs) {
    for (int i = 0; i < numNodes - 1; ++i) {
        const havok::AxisSweepNode& node = nodes[i];
        // The last node of the array lies behind all others and ends the search.
        for (const havok::AxisSweepNode* other = &node + 1; other->min_x < node.max_x; ++other)
            if (havok::OverlapYZ(node, *other) && !((unsigned long long)other->handle & 1)) havok::AddPair(*pairs, node, *other);
    }
}
