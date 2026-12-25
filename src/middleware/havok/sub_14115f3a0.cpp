// name: hkKdTreeBuilder::splitTreeBuilding  // src: LE_MAP (?splitTreeBuilding@?$hkKdTreeBuilder@PBUhkKdTreeProjectedEntry@@PIAU1@$0A@@@SAXABUWorkingSet@hkKdTreeBuildInput@@PAVhkKdTreeNode@@HHPAUBuildRecursiveInput@3@QAHABUhkKdTreeProjectedEntry@@@Z: the same seven parameters; its assert names hkKdTreeBuilder.cpp; the only caller is hkCpuKdTreeBuildFastDistributedJob)
// sub_14115f3a0: Splits the primitives of a kd-tree into four subtrees for four build jobs. Histograms of a sample of the
// primitives' projected bounds (64 bins per axis) give, for each axis, a split into two halves and of each half into two; the
// axis whose four parts are the most even wins. The primitives are sorted into the four parts (or, if one would be empty, cut
// into four equal runs), the three top nodes (0, 2 and 3) are written, and each subtree's build input gets its run of
// primitives, its bounds and the swapped buffers.
#include <math.h>
#include <string.h>
#include "havok_error.h"
#include "havok_simd.h"
#include "types/hkKdTreeNode.h"
#include "types/hkKdTreeProjectedEntry.h"

namespace {

struct WorkingSet {  // hkKdTreeBuildInput::WorkingSet  src: HAVOK_SDK
    hkKdTreeProjectedEntry* entriesIn;   // 00
    hkKdTreeProjectedEntry* entriesOut;  // 08
};

struct alignas(16) BuildRecursiveInput {  // hkKdTreeBuildInput::BuildRecursiveInput  src: HAVOK_SDK
    WorkingSet* buffers;                // 00
    int currentNodeIdx;                 // 08
    int maxNodeIdx;                     // 0C
    int startPrimIdx;                   // 10
    int endPrimIdx;                     // 14
    unsigned char pad18[8];             // 18
    hkKdTreeProjectedEntry bounds;      // 20
    void* writer;                       // 40  hkKdTreeBuilderSparseWriter
    unsigned char pad48[8];             // 48
    __m128 allowedEmptySplits;          // 50  hkVector4Comparison
};
static_assert(offsetof(BuildRecursiveInput, bounds) == 0x20 && sizeof(BuildRecursiveInput) == 0x60, "BuildRecursiveInput layout");

struct Node {  // hkKdTreeNode::Node  src: HAVOK_SDK
    int typeLeftAxis;                   // 00  the axis, the distance to the left child in bytes (<< 1, see kChildren) and the node flag
    uint16_t splitMin;                  // 04  the lowest bound of the right child
    uint16_t splitMax;                  // 06  the highest bound of the left child
};
static_assert(sizeof(Node) == sizeof(hkKdTreeNode), "Node layout");

constexpr int kNumBins = 64;
constexpr int kBinShift = 10;  // a 16-bit bound >> 10 is its bin
constexpr int kNumParts = 4;
constexpr unsigned int kNode = 0x80000000;
constexpr unsigned int kChildren0 = 0x10;  // root and node 2: the children are two nodes further on
constexpr unsigned int kChildren3 = 0x18;  // node 3: three nodes further on (6 and 7)
constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX

// One primitive in four (or fewer) is enough for the histograms of big trees.
__forceinline int SampleStep(int numPrimitives) {
    int step = 1;
    if (numPrimitives > 10) step = 2;
    if (numPrimitives > 100) step = 3;
    if (numPrimitives > 1000) step = 4;
    if (numPrimitives > 10000) step = 5;
    return step;
}

// The split of bins [first, end) for which as many primitives start before (left) as end after it (right): `left` and `right`
// count the primitives before bin `first`.
struct Split {
    int bin = 0;
    int left = 0;
    int right = 0;
};
__forceinline Split FindSplit(const int (*starts)[4], const int (*ends)[4], int axis, int first, int end, int left, int right) {
    Split best;
    float bestCost = kRealMax;
    for (int bin = first; bin < end; ++bin) {
        left += starts[bin][axis];
        right -= ends[bin][axis];
        const float cost = fabsf((float)(left - right));
        if (cost < bestCost) {
            bestCost = cost;
            best.left = left;
            best.right = right;
            best.bin = bin;
        }
    }
    return best;
}

struct Part {
    int count;
    uint16_t lowest;  // of the primitives' bounds on the split axis
    uint16_t highest;
};

__forceinline void Grow(Part& part, const hkKdTreeProjectedEntry& entry, int axis) {
    ++part.count;
    part.lowest = part.lowest < entry.min[axis] ? part.lowest : entry.min[axis];
    part.highest = part.highest > entry.max[axis] ? part.highest : entry.max[axis];
}

__forceinline Node MakeNode(int axis, unsigned int children, uint16_t splitMin, uint16_t splitMax) {
    Node node;
    node.typeLeftAxis = (int)((axis & 3) | kNode | children);
    node.splitMin = splitMin;
    node.splitMax = splitMax;
    return node;
}
}  // namespace

extern "C" void sub_14115f3a0(WorkingSet* workingSet /* src: LE_MAP */, hkKdTreeNode* nodes /* src: LE_MAP */,
                              int maxNodeIdx /* src: GUESS (high) */, int numPrimitives /* src: GUESS (high) */,
                              BuildRecursiveInput* inputs /* src: LE_MAP */, int* subtreeSizes /* src: GUESS (medium) */,
                              const hkKdTreeProjectedEntry* bounds /* src: LE_MAP */) {
    // How many primitives start (min) and end (max) in each bin, for a sample.
    int starts[kNumBins][4];
    int ends[kNumBins][4];
    memset(starts, 0, sizeof(starts));
    memset(ends, 0, sizeof(ends));
    hkKdTreeProjectedEntry* const entries = workingSet->entriesIn;
    const int step = SampleStep(numPrimitives);
    if (numPrimitives > 0) {
        const hkKdTreeProjectedEntry* entry = entries;
        int i = 0;
        do {
            i += step;
            for (int axis = 0; axis < 3; ++axis) {
                ++starts[entry->min[axis] >> kBinShift][axis];
                ++ends[entry->max[axis] >> kBinShift][axis];
            }
            entry += step;
        } while (i < numPrimitives);
    }
    const int sampled = numPrimitives / step;

    // For each axis the halves, and each half split again; the most even four parts win.
    float bestCost = kRealMax;
    int bestCounts[kNumParts] = {0, 0, 0, 0};
    int bestAxis = -1, bestMiddle = -1, bestLow = -1, bestHigh = -1;
    for (int axis = 0; axis < 3; ++axis) {
        const Split middle = FindSplit(starts, ends, axis, 1, kNumBins - 2, starts[0][axis], sampled - ends[0][axis]);
        const Split low = FindSplit(starts, ends, axis, 0, middle.bin, 0, middle.left);
        const Split high = FindSplit(starts, ends, axis, middle.bin + 1, kNumBins - 1, 0, middle.right);
        const int counts[kNumParts] = {low.left, low.right, high.left, high.right};
        float cost = 0.0f;
        for (int i = 0; i < kNumParts - 1; ++i) {
            for (int j = i; j < kNumParts; ++j) cost += fabsf((float)(counts[i] - counts[j]));
        }
        if (cost < bestCost) {
            bestCost = cost;
            for (int i = 0; i < kNumParts; ++i) bestCounts[i] = counts[i];
            bestAxis = axis;
            bestLow = low.bin;
            bestMiddle = middle.bin;
            bestHigh = high.bin;
        }
    }

    const int axis = bestAxis;
    const uint16_t rootMin = bounds->min[axis];
    const uint16_t rootMax = bounds->max[axis];
    Part parts[kNumParts];
    const auto resetParts = [&] {
        for (Part& part : parts) {
            part.count = 0;
            part.lowest = rootMax;
            part.highest = rootMin;
        }
    };
    resetParts();
    // A primitive belongs to the part its lower bound falls in.
    const int limits[kNumParts - 1] = {(bestLow + 1) << kBinShift, (bestMiddle + 1) << kBinShift, (bestHigh + 1) << kBinShift};
    const auto partOf = [&](const hkKdTreeProjectedEntry& entry) {
        const int value = entry.min[axis];
        if (value < limits[0]) return 0;
        if (value < limits[1]) return 1;
        if (value < limits[2]) return 2;
        return 3;
    };
    hkKdTreeProjectedEntry* const end = entries + numPrimitives;

    bool isBalanced = false;  // four equal runs instead
    if (bestCounts[0] != 0 && bestCounts[1] != 0 && bestCounts[2] != 0 && bestCounts[3] != 0) {
        for (const hkKdTreeProjectedEntry* entry = entries; entry < end; ++entry) Grow(parts[partOf(*entry)], *entry, axis);
        isBalanced = parts[0].count == 0 || parts[1].count == 0 || parts[2].count == 0 || parts[3].count == 0;
        if (isBalanced) resetParts();
    } else {
        isBalanced = true;
    }

    const int quarter = numPrimitives / kNumParts;
    if (isBalanced) {
        if (maxNodeIdx < quarter * 8 + 8)
            havok::ReportError("Not enough memory allocated for balanced fallback", 0x5010d60c, "KdTree\\Build\\hkKdTreeBuilder.cpp", 0x192);
        hkKdTreeProjectedEntry* const runEnds[kNumParts] = {entries + quarter, entries + 2 * quarter, entries + 3 * quarter, end};
        const hkKdTreeProjectedEntry* entry = entries;
        for (int i = 0; i < kNumParts; ++i) {
            for (; entry < runEnds[i]; ++entry) Grow(parts[i], *entry, axis);
        }
    }

    // The parts one after the other in the other buffer.
    hkKdTreeProjectedEntry* to[kNumParts];
    to[0] = workingSet->entriesOut;
    to[1] = to[0] + parts[0].count;
    to[2] = to[1] + parts[1].count;
    to[3] = to[2] + parts[2].count;
    if (isBalanced) {
        for (const hkKdTreeProjectedEntry* entry = entries; entry < end; ++entry) *to[0]++ = *entry;  // (the runs are in order)
    } else {
        for (const hkKdTreeProjectedEntry* entry = entries; entry < end; ++entry) *to[partOf(*entry)]++ = *entry;
    }

    // The top: the root splits {0, 1} from {2, 3}, node 2 splits 0 from 1, node 3 splits 2 from 3.
    Node* const top = (Node*)nodes;
    top[0] = MakeNode(axis, kChildren0, parts[2].lowest < parts[3].lowest ? parts[2].lowest : parts[3].lowest,
                      parts[1].highest > parts[0].highest ? parts[1].highest : parts[0].highest);
    top[2] = MakeNode(axis, kChildren0, parts[1].lowest, parts[0].highest);
    top[3] = MakeNode(axis, kChildren3, parts[3].lowest, parts[2].highest);

    const WorkingSet swapped = {workingSet->entriesOut, workingSet->entriesIn};
    int first = 0;
    for (int i = 0; i < kNumParts; ++i) {
        BuildRecursiveInput& input = inputs[i];
        *input.buffers = swapped;
        input.startPrimIdx = first;
        first += parts[i].count;
        input.endPrimIdx = first;
        input.currentNodeIdx = 0;
        input.bounds = *bounds;
        input.bounds.min[axis] = parts[i].lowest;
        input.bounds.max[axis] = parts[i].highest;
        input.maxNodeIdx = maxNodeIdx;
        subtreeSizes[i] = 2 * parts[i].count;
    }
}
