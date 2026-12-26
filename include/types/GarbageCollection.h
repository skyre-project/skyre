// GarbageCollection -- what GarbageCollector keeps to be released later: a lock and nine arrays (its constructor sets them all up).
// The class name comes from CommonLib's GarbageCollector; the names of the members are ours.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GarbageCollection {
    uint32_t lockWord;                        // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t lockCount;                        // 04  // src: GUESS (confidence: high) (recursion count of the owner-thread lock: the last unlock at 1 clears the owner)
    clib::BSTArray<void> queuedObjects;       // 08  // src: GUESS (confidence: medium) (array to which QueueRelease appends objects; each holds a reference)
    clib::BSTArray<void> queuedForms;         // 20  // src: GUESS (confidence: high) (Add appends the form to be released here) // size: src: GUESS (confidence: high) (size of the array Add appends forms to)
    clib::BSTArray<void> queuedRefHandles;    // 38  // src: GUESS (confidence: high) (handle array RemoveEntry searches and compacts)
    clib::BSTArray<void> queuedNodes;         // 50  // src: GUESS (confidence: high) (Add appends the NiAVObject here and takes a reference) // size: src: GUESS (confidence: high) (size of the array the node is appended to)
    clib::BSTArray<void> queuedBipedAnims;    // 68  // src: GUESS (confidence: high) (counted references; the last release runs BipedAnim's destructor and frees 0x2778 bytes)
    clib::BSTArray<void> queuedUniqueObjects; // 80  // src: GUESS (confidence: medium) (objects added once only, with a reference; FlushGarbage drops them) // size: src: GUESS (confidence: medium) (loop count in FlushGarbage, zeroed after the release)
    clib::BSTArray<void> queuedFiles;         // 98  // src: GUESS (confidence: low) (counted references, one released per ReleaseNextEntry; the code reads them as QueuedFile)
    clib::BSTArray<void> unkB0;               // B0  // counted references
    clib::BSTArray<void> queuedNavMeshes;     // C8  // src: GUESS (confidence: medium) (held navmeshes CleanupNavMeshes releases one by one)
};

static_assert(offsetof(GarbageCollection, queuedObjects) == 0x08, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedForms) == 0x20, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedRefHandles) == 0x38, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedNodes) == 0x50, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedBipedAnims) == 0x68, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedUniqueObjects) == 0x80, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedFiles) == 0x98, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, unkB0) == 0xB0, "GarbageCollection layout");
static_assert(offsetof(GarbageCollection, queuedNavMeshes) == 0xC8, "GarbageCollection layout");
static_assert(sizeof(GarbageCollection) == 0xE0, "GarbageCollection layout");
