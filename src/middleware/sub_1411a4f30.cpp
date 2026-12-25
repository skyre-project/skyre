// name: GRadixTreeMulti::FindLeEq  // src: GUESS (confidence: high) (finds the node with the largest key that is not above the given one; here the tree of GHeapTreeSeg by address)
// Finds the segment with the highest address that is not behind the given one: the one which the address is in.
#include "gfx_heap_granulator.h"

namespace {
// The best segment so far.
struct Best {
    gheap::TreeSegment* segment;
    size_t distance;

    __forceinline void Try(gheap::TreeSegment* candidate, size_t key) {
        const size_t address = (size_t)candidate->buffer;
        if (address <= key && key - address < distance) {
            segment = candidate;
            distance = key - address;
        }
    }
};
}

extern "C" gheap::TreeSegment* sub_1411a4f30(const gheap::SegmentTree* self, size_t key) {
    Best best = {nullptr, ~(size_t)0};
    gheap::TreeSegment* lowerBranch = nullptr;  // the last branch on the way that has only lower addresses
    size_t bits = key;
    for (gheap::TreeSegment* node = self->root; node; bits <<= 1) {
        best.Try(node, key);
        if (best.distance == 0)
            return best.segment;
        gheap::TreeSegment* left = node->children[0];
        node = node->children[bits >> 63];
        if (left && left != node)
            lowerBranch = left;
    }
    for (gheap::TreeSegment* node = lowerBranch; node; node = node->children[1] ? node->children[1] : node->children[0])
        best.Try(node, key);
    return best.segment;
}
