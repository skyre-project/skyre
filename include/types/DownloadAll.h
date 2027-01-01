// DownloadAll -- DownloadAll: downloads every Creation the player owns and shows the progress in a message box.
// src: EXE (confidence: medium) (the class of DownloadAll::uiCallback, which works on this object)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
struct MessageBoxData;

struct DownloadAll {
    unsigned char _pad_0[0x8];
    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]
    void* finishedCallback;                   // 40  // src: GUESS (confidence: medium) (called with the result when everything is done)
    uint8_t itemCallbackStorage[56];          // 48  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline room for the callable that runs per download)
    void* itemCallback;                       // 80  // src: GUESS (confidence: medium) (called after each finished download)
    MessageBoxData* messageBox;               // 88  (retail code: MessageBoxData)  // src: GUESS (confidence: medium) (message box shown while downloading, cleared at the end)
    uint64_t finishedCount;                   // 90  std::uint64_t  // src: GUESS (confidence: medium) (raised by one for each reported download)
    uint32_t failedCount;                     // 98  std::uint32_t  // src: GUESS (confidence: low) (a value above zero makes the final state an error)
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint8_t unkA8[16];                        // A8  std::uint8_t [0x10]
    uint8_t unkB8[8];                         // B8  std::uint8_t [0x8]
    uint8_t isTextTranslated;                 // C0  std::uint8_t  // src: GUESS (confidence: medium) (collects the results of the text translations, checked before repeating)
    unsigned char _pad_C1[0x7];
};

static_assert(sizeof(DownloadAll) == 0xC8, "DownloadAll layout");
static_assert(offsetof(DownloadAll, unk08) == 0x08, "DownloadAll layout");
static_assert(offsetof(DownloadAll, finishedCallback) == 0x40, "DownloadAll layout");
static_assert(offsetof(DownloadAll, itemCallbackStorage) == 0x48, "DownloadAll layout");
static_assert(offsetof(DownloadAll, itemCallback) == 0x80, "DownloadAll layout");
static_assert(offsetof(DownloadAll, messageBox) == 0x88, "DownloadAll layout");
static_assert(offsetof(DownloadAll, finishedCount) == 0x90, "DownloadAll layout");
static_assert(offsetof(DownloadAll, failedCount) == 0x98, "DownloadAll layout");
static_assert(offsetof(DownloadAll, unkA0) == 0xA0, "DownloadAll layout");
static_assert(offsetof(DownloadAll, unkA8) == 0xA8, "DownloadAll layout");
static_assert(offsetof(DownloadAll, unkB8) == 0xB8, "DownloadAll layout");
static_assert(offsetof(DownloadAll, isTextTranslated) == 0xC0, "DownloadAll layout");
