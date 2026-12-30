// GMutexImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 6 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GMutexImpl {
    uint64_t mutexHandle;                     // 00  // src: GUESS (confidence: medium) (system handle waited on and closed)
    bool unk08;                               // 08
    unsigned char _pad_9[0x3];
    uint32_t lockCount;                       // 0C  // src: GUESS (confidence: medium) (raised after every successful wait, zero means unlocked)
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(GMutexImpl) == 0x20, "GMutexImpl layout");
static_assert(offsetof(GMutexImpl, mutexHandle) == 0x00, "GMutexImpl layout");
static_assert(offsetof(GMutexImpl, unk08) == 0x08, "GMutexImpl layout");
static_assert(offsetof(GMutexImpl, lockCount) == 0x0C, "GMutexImpl layout");
static_assert(offsetof(GMutexImpl, unk10) == 0x10, "GMutexImpl layout");
static_assert(offsetof(GMutexImpl, unk18) == 0x18, "GMutexImpl layout");
