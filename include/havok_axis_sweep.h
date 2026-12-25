// havok_axis_sweep.h -- the broad phase that sorts the ends of all boxes along the three axes (hkp3AxisSweep).
// Names src: HAVOK_SDK (hkp3AxisSweep and its nested classes) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_object.h"
#include "types/hkp3AxisSweep.h"
#include "types/hkp3AxisSweep__hkpBpAxis.h"
#include "types/hkp3AxisSweep__hkpBpEndPoint.h"
#include "types/hkp3AxisSweep__hkpBpMarker.h"
#include "types/hkp3AxisSweep__hkpBpNode.h"
#include "types/hkpBroadPhaseHandlePair.h"

extern "C" int DAT_1420c6f28[6];  // where a node keeps the index of its ends: lower and upper end for x, y and z

namespace havok {

using AxisSweepNode = hkp3AxisSweep__hkpBpNode;
using AxisSweepEnd = hkp3AxisSweep__hkpBpEndPoint;

// A marker object is not a body: the lowest bit is set and the rest is the offset of the marker in the broad phase.
__forceinline int HandleWord(const AxisSweepNode& node) { return *(const int*)&node.handle; }
__forceinline bool IsMarker(const AxisSweepNode& node) { return HandleWord(node) & 1; }

// Do the boxes overlap in y and z? Both differences of two 16-bit numbers are formed at once.
__forceinline bool OverlapYZ(const AxisSweepNode& a, const AxisSweepNode& b) {
    const int minA = *(const int*)&a.min_y, maxA = *(const int*)&a.max_y;
    const int minB = *(const int*)&b.min_y, maxB = *(const int*)&b.max_y;
    return (((maxA - minB) | (maxB - minA)) & 0x80008000) == 0;
}

__forceinline void AddPair(clib::hkArrayOf<hkpBroadPhaseHandlePair>& pairs, const AxisSweepNode& a, const AxisSweepNode& b) {
    ReserveOneMore<(int)sizeof(hkpBroadPhaseHandlePair)>(pairs);
    hkpBroadPhaseHandlePair& pair = pairs.items[pairs.size++];
    pair.a = a.handle;
    pair.b = b.handle;
}

// Merges sorted new ends into the sorted ends of an axis, which already has the room for them behind its last one. Works from the
// back and tells every node where its end went; stops when the new ones are placed (the first ends of an axis are its limits).
template <int kAxis>
__forceinline void MergeEndPoints(const hkp3AxisSweep__hkpBpAxis* axis, AxisSweepNode* nodes, int newSize, const AxisSweepEnd* added, int numAdded) {
    AxisSweepEnd* ends = axis->endPoints.items;
    const AxisSweepEnd* nextAdded = added + numAdded - 1;
    const AxisSweepEnd* nextOld = ends + (newSize - numAdded - 1);
    for (int i = newSize - 1; nextAdded >= added; --i) {
        const AxisSweepEnd*& next = nextOld->value > nextAdded->value ? nextOld : nextAdded;
        ends[i] = *next;
        const int indexOffset = DAT_1420c6f28[(next->value & 1) + 2 * kAxis];  // odd values are upper ends
        *(unsigned short*)((char*)&nodes[next->nodeIndex] + indexOffset) = (unsigned short)i;
        --next;
    }
}

}  // namespace havok
