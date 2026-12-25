// name: GASRefCountCollector::AdvanceFrame  // src: GUESS (confidence: medium) (two counters of the movie are compared with those of the collector, which several movies can share; the library declares such a function)
// Counts the frames of a movie and collects garbage when there are many more roots than after the last time, or after a number of frames.
#include <stddef.h>

namespace {
struct Collector {  // GASRefCountCollector
    char unk00[0x10];                      // 00
    unsigned numRoots;                     // 10
    char unk14[0x54];                      // 14
    unsigned frameCount;                   // 68  since the last collection
    unsigned maxRootCount;                 // 6C
    unsigned peakRootCount;                // 70
    unsigned lastRootCount;                // 74
    unsigned lastCollectedRoots;           // 78
    unsigned lastPeakRootCount;            // 7C
    unsigned totalFrameCount;              // 80
    unsigned lastCollectionFrame;          // 84
    unsigned presetMaxRootCount;           // 88  0 if the number of roots does not matter
    unsigned maxFramesBetweenCollections;  // 8C  0 if the number of frames does not matter

    __forceinline bool HasToCollect() const {
        if (presetMaxRootCount != 0 && numRoots > maxRootCount)
            return true;
        return maxFramesBetweenCollections != 0 && frameCount >= maxFramesBetweenCollections && numRoots > presetMaxRootCount;
    }
};
static_assert(offsetof(Collector, frameCount) == 0x68 && sizeof(Collector) == 0x90, "GASRefCountCollector layout");

struct CollectionStats {  // GRefCountCollector::Stats
    unsigned numRoots;                  // 00
    unsigned numFreedRoots;             // 04
};
}  // namespace

extern "C" void GRefCountCollector_Collect(Collector* self, CollectionStats* stats);  // 140cf3f60: Collect

static __forceinline void CollectAndAdjust(Collector* self, unsigned numRoots) {
    constexpr double kPartOfPeak = 0.7;
    CollectionStats stats = {};
    GRefCountCollector_Collect(self, &stats);

    unsigned limit = self->maxRootCount;
    if (stats.numFreedRoots > self->presetMaxRootCount) {
        self->peakRootCount = numRoots;
        limit = self->presetMaxRootCount;
    }
    self->frameCount = 0;
    self->lastPeakRootCount = self->peakRootCount;
    self->lastCollectedRoots = stats.numFreedRoots;

    const unsigned numLeft = numRoots - stats.numFreedRoots;
    if (limit < numLeft)
        limit = numLeft;
    const unsigned reducedLimit = (unsigned)(limit * kPartOfPeak);
    self->maxRootCount = self->lastPeakRootCount < reducedLimit ? reducedLimit : limit;
    self->lastCollectionFrame = self->totalFrameCount;
}

extern "C" void sub_140d1deb0(Collector* self, unsigned* movieFrameCount, unsigned* movieLastCollectionFrame) {
    if (*movieLastCollectionFrame != self->lastCollectionFrame) {
        *movieLastCollectionFrame = self->lastCollectionFrame;  // another movie has collected in the meantime
        *movieFrameCount = 1;
        return;
    }
    if (*movieFrameCount < self->frameCount) {
        ++*movieFrameCount;  // another movie has counted this frame already
        return;
    }

    ++self->totalFrameCount;
    ++self->frameCount;
    const unsigned numRoots = self->numRoots;
    if (self->peakRootCount < numRoots)
        self->peakRootCount = numRoots;
    if (self->HasToCollect())
        CollectAndAdjust(self, numRoots);
    self->lastRootCount = numRoots;
    *movieFrameCount = self->frameCount;
    *movieLastCollectionFrame = self->lastCollectionFrame;
}
