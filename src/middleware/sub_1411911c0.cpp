// name: GHeapTreeBin::FindBest  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared GHeapTNode * GHeapTreeBin::FindBest(unsigned __int64))
// Finds the smallest block that has at least so many units. Each tree has the blocks of one range of sizes; the bits of the size, from the
// highest on, are the way down in it.
#include "gfx_heap_bins.h"

namespace {
constexpr size_t kSizeShift = 6;  // the trees begin with blocks of 64 units

// There are two trees for each power of two.
__forceinline size_t TreeIndex(size_t units) {
    if (units >> kSizeShift == 0)
        return 0;
    const unsigned power = gheap::UpperBit(units >> kSizeShift);
    return power * 2 + (units >> (power + kSizeShift - 1) & 1);
}

// Brings the first bit that decides in this tree to the top.
__forceinline size_t ShiftForTree(size_t index) {
    return index < gheap::kListSizes - 1 ? 65 - kSizeShift - index / 2 : 0;
}

// The best block so far.
struct Best {
    gheap::FreeBlock* block;
    size_t rest;  // what it has too much

    __forceinline void Try(gheap::FreeBlock* candidate, size_t units) {
        const size_t candidateRest = candidate->largeSize - units;  // of a block that is too small: a very large number
        if (candidateRest < rest) {
            block = candidate;
            rest = candidateRest;
        }
    }
};
}

extern "C" gheap::FreeBlock* sub_1411911c0(const gheap::TreeBin* self, size_t units) {
    Best best = {nullptr, 0 - units};
    const size_t index = TreeIndex(units);

    gheap::FreeBlock* largerBranch = nullptr;  // the last branch on the way that has only larger blocks
    if (gheap::FreeBlock* block = self->roots[index]) {
        for (size_t bits = units << ShiftForTree(index); block; bits <<= 1) {
            best.Try(block, units);
            if (best.rest == 0)
                return best.block;
            gheap::FreeBlock* right = block->children[1];
            block = block->children[bits >> 63];
            if (right && right != block)
                largerBranch = right;
        }
    }
    if (!largerBranch && !best.block) {
        const size_t next = 1ull << ((index + 1) % gheap::kListSizes);
        const size_t largerTrees = self->mask & (next | (0 - next));
        if (largerTrees)
            largerBranch = self->roots[gheap::LowerBit(largerTrees)];
    }
    for (gheap::FreeBlock* block = largerBranch; block; block = block->children[0] ? block->children[0] : block->children[1])
        best.Try(block, units);
    return best.block;
}
