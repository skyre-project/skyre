// BSPlatform__ContentId -- BSPlatform::ContentId: what identifies a piece of content: its kind, its name and the path of its file.
// src: GUESS (confidence: medium) (copied by the copy constructor of BSPlatform::ContentId, kept in BSTArray<BSPlatform::ContentId>)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSPlatform__ContentId {
    uint32_t contentKind;                     // 00  std::uint32_t  // src: GUESS (confidence: medium) (kind of content found from the path)
    uint32_t hasInnerFolder;                  // 04  std::uint32_t  // src: GUESS (confidence: medium) (one adds the sort folder to the path)
    void* contentName;                        // 08  // src: GUESS (confidence: medium) (own name added at the path end)
    unsigned char _pad_10[0x8];
    void* contentPath;                        // 18  // src: GUESS (confidence: medium) (text built from folder, separator and name)
};

static_assert(sizeof(BSPlatform__ContentId) == 0x20, "BSPlatform__ContentId layout");
static_assert(offsetof(BSPlatform__ContentId, contentKind) == 0x00, "BSPlatform__ContentId layout");
static_assert(offsetof(BSPlatform__ContentId, hasInnerFolder) == 0x04, "BSPlatform__ContentId layout");
static_assert(offsetof(BSPlatform__ContentId, contentName) == 0x08, "BSPlatform__ContentId layout");
static_assert(offsetof(BSPlatform__ContentId, contentPath) == 0x18, "BSPlatform__ContentId layout");
