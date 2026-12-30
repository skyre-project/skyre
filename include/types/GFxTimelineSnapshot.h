// GFxTimelineSnapshot -- Scaleform class (src: SCALEFORM_SDK): the class part of the names of the 2 methods that take it as `this` (140d5af10 140d64eb0);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxTimelineSnapshot {
    void* unk00;                              // 00
    void* lastBlock;                          // 08  // src: GUESS (confidence: medium) (newest memory block, new blocks are linked behind it)
    uint32_t lastBlockUsed;                   // 10  // src: GUESS (confidence: medium) (elements handed out from the newest block, at most 50)
    unsigned char _pad_14[0x4];
    void* freeElements;                       // 18  // src: GUESS (confidence: medium) (chain of returned elements, reused before the block)
    void* unk20;                              // 20
    void* sortedElements;                     // 28  // src: GUESS (confidence: medium) (element pointers ordered by depth, binary search over it)
    int64_t sortedElementCount;               // 30  // src: GUESS (confidence: medium) (size of the sorted array)
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x8];
    void* elementListHead;                    // 48  // src: GUESS (confidence: medium) (new elements are linked in at this end of the list)
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(GFxTimelineSnapshot) == 0x68, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk00) == 0x00, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, lastBlock) == 0x08, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, lastBlockUsed) == 0x10, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, freeElements) == 0x18, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk20) == 0x20, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, sortedElements) == 0x28, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, sortedElementCount) == 0x30, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk38) == 0x38, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, elementListHead) == 0x48, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk50) == 0x50, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk60) == 0x60, "GFxTimelineSnapshot layout");
