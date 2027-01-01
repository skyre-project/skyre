// ContentUpdater -- ContentUpdater: asks for the list of installed content, then the details of each entry, and installs what is newer.
// src: GUESS (confidence: medium) (name from its members: three callbacks, the query, the entries)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ContentUpdater {
    unsigned char _pad_0[0x8];
    uint8_t queryCallbackStorage[56];         // 08  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for the content list query)
    void* queryCallback;                      // 40  // src: GUESS (confidence: medium) (called with status and entry count when the query ends)
    uint8_t completionCallbackStorage[56];    // 48  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for the whole update)
    void* completionCallback;                 // 80  // src: GUESS (confidence: medium) (called with the final status after the entries are cleared)
    uint8_t entryCallbackStorage[56];         // 88  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for one entry)
    void* entryCallback;                      // C0  // src: GUESS (confidence: medium) (called with status and name after each entry is installed)
    uint64_t queryHandle;                     // C8  std::uint64_t  // src: GUESS (confidence: medium) (handle of the running content query, minus one when none)
    uint32_t highestProgress;                 // D0  std::uint32_t  // src: GUESS (confidence: medium) (largest percentage reported so far, only raised)
    uint32_t detailRequestCount;              // D4  std::uint32_t  // src: GUESS (confidence: medium) (raised per detail request, compared with the entries received)
    uint64_t entries;                         // D8  std::uint64_t  // src: GUESS (confidence: medium) (array of content entries searched by their handle)
    unsigned char _pad_E0[0x8];
    uint32_t entryCount;                      // E8  std::uint32_t  // src: GUESS (confidence: medium) (loop bound for the content entries)
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(ContentUpdater) == 0xF0, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, queryCallbackStorage) == 0x08, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, queryCallback) == 0x40, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, completionCallbackStorage) == 0x48, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, completionCallback) == 0x80, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, entryCallbackStorage) == 0x88, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, entryCallback) == 0xC0, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, queryHandle) == 0xC8, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, highestProgress) == 0xD0, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, detailRequestCount) == 0xD4, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, entries) == 0xD8, "ContentUpdater layout");
static_assert(offsetof(ContentUpdater, entryCount) == 0xE8, "ContentUpdater layout");
