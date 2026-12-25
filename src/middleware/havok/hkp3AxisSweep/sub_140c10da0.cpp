// name: hkp3AxisSweep::endOverlapCheckMarker  // src: LE_MAP (hkp3AxisSweep::endOverlapCheckMarker)
// Two boxes no longer overlap: a pair of bodies is reported, a marker takes the body from its list.
#include "havok_axis_sweep.h"

extern "C" void sub_140c10da0(hkp3AxisSweep* self, const havok::AxisSweepNode* nodeA, unsigned short nodeIndexA, const havok::AxisSweepNode* nodeB,
                              clib::hkArrayOf<hkpBroadPhaseHandlePair>* delPairs) {
    if (!havok::IsMarker(*nodeB)) {
        havok::AddPair(*delPairs, *nodeA, *nodeB);
        return;
    }
    auto* marker = (hkp3AxisSweep__hkpBpMarker*)((char*)self + (havok::HandleWord(*nodeB) & ~1));
    clib::hkArrayOf<unsigned short>& overlapping = marker->overlappingObjects;
    int index = -1;
    for (int i = 0; i < overlapping.size; ++i) {
        if (overlapping.items[i] == nodeIndexA) {
            index = i;
            break;
        }
    }
    --overlapping.size;
    if (overlapping.size != index) overlapping.items[index] = overlapping.items[overlapping.size];
}
