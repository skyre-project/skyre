// BSTStaticMessageQueue -- the queue of 128 suspended stacks of the script machine (BSTCommonStaticMessageQueue<SuspendedStack, 128>):
// the number of entries stands behind the ring. Only this member is proven (1414bb8b0, 1414bd7d0); sizeof is the known prefix.
// src: COMMONLIB (name of the class); members src: SHAPE
#pragma once
#include <stddef.h>
#include <stdint.h>

struct BSTStaticMessageQueue {
    unsigned char _pad_0[0x810];
    uint32_t numEntries;                      // 810  src: COMMONLIB
    unsigned char _pad_814[0x4];
};

static_assert(sizeof(BSTStaticMessageQueue) == 0x818, "BSTStaticMessageQueue layout");
static_assert(offsetof(BSTStaticMessageQueue, numEntries) == 0x810, "BSTStaticMessageQueue layout");
