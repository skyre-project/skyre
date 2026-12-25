// name: hkLifoAllocator::popNonLifoFrees  // src: HAVOK_SDK (between matched neighbours of the same object 0.720; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkLifoAllocator::popNonLifoFrees(void))
// sub_140aa32e0: unwinds arena free-ranges and releases empty blocks
#include <stdint.h>

namespace {
struct RangeEntry {
    char* start;
    char* end;
    int blockIdx;
    int pad;
};

struct ArenaData {
    RangeEntry* ranges;                 // +0x00
    int rangeCount;                     // +0x08
    int rangeCap;                       // +0x0C
    char** blocks;                      // +0x10
    int blockCount;                     // +0x18
    int blockCap;                       // +0x1C
    int activeBlocks;                   // +0x20
};

struct Arena {
    void* pad00;                        // +0x00
    ArenaData* data;                    // +0x08
    int blockSize;                      // +0x10
    int pad14;                          // +0x14
    char* curPtr;                       // +0x18
    char* blockEnd;                     // +0x20
    char* lastRangeEnd;                 // +0x28
    char* spareBlock;                   // +0x30
    void* allocator;                    // +0x38
};
}  // namespace

extern "C" void sub_140aa32e0(Arena* self) {
    char* cur = self->curPtr;
    int idx = self->data->rangeCount - 1;
    for (int64_t i = idx; i >= 0; --i) {
        ArenaData* d = self->data;
        if (d->ranges[i].end != cur)
            break;
        cur = d->ranges[i].start;
        --d->rangeCount;
    }

    while (self->data->blockCount > 1) {
        ArenaData* d = self->data;
        char* lastBlock = d->blocks[d->blockCount - 1];
        if (cur != lastBlock) {
            if ((uint64_t)(cur - lastBlock) <= (uint64_t)(int64_t)self->blockSize)
                break;
        }
        if (self->spareBlock) {
            (*(void (**)(void*, void*, uint32_t))(*(char**)self->allocator + 0x10))(
                self->allocator, self->spareBlock, self->blockSize);
            --self->data->activeBlocks;
        }
        ArenaData* d2 = self->data;
        int newCount = d2->blockCount - 1;
        self->spareBlock = d2->blocks[newCount];
        d2->blockCount = newCount;
    }

    ArenaData* d = self->data;
    self->curPtr = cur;
    if (d->blockCount != 0) {
        self->blockEnd = d->blocks[d->blockCount - 1] + self->blockSize;
    } else {
        self->blockEnd = nullptr;
    }

    if (d->rangeCount != 0) {
        self->lastRangeEnd = d->ranges[d->rangeCount - 1].end;
    } else {
        self->lastRangeEnd = nullptr;
    }
}
