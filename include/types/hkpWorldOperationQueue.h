// hkpWorldOperationQueue -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkWorldOperation__BiggestOperation;
struct hkpBodyOperationEntry;
struct hkpWorld;

struct hkpWorldOperationQueue {
    clib::hkArrayOf<hkWorldOperation__BiggestOperation> pending; // 00
    hkpWorld* world;                          // 10
    clib::hkArrayOf<hkWorldOperation__BiggestOperation> islandMerges; // 18
    clib::hkArrayOf<hkpBodyOperationEntry> pendingBodyOperations; // 28
};

static_assert(sizeof(hkpWorldOperationQueue) == 0x38, "hkpWorldOperationQueue layout");
static_assert(offsetof(hkpWorldOperationQueue, pending) == 0x00, "hkpWorldOperationQueue layout");
static_assert(offsetof(hkpWorldOperationQueue, world) == 0x10, "hkpWorldOperationQueue layout");
static_assert(offsetof(hkpWorldOperationQueue, islandMerges) == 0x18, "hkpWorldOperationQueue layout");
static_assert(offsetof(hkpWorldOperationQueue, pendingBodyOperations) == 0x28, "hkpWorldOperationQueue layout");
